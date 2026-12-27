#include "include_asm.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/kernel/gfdFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdStreamOpen);
s32 gfdStreamWriteBuffer(gfdStream *pStream, void *pBuffer, u32 length)
{
    s32 count = length;
    void *pTemp;
    s64 pos;
    u32 size;

    pTemp = gfdMemAllocCore(length);
    __SCECGC___ZN11ProfileData18NeedsQuadAlignmentEP8LdStructP3Dag(pTemp, pBuffer, count);
    if (!(pStream->accessType & 2)) {
        count = -1;
    } else if (count) {
        switch ((u16)pStream->type) {
        case 1:
        case 2:
            count = gfdFileWrite(pStream->device.q[0], pTemp, count);
            break;
        case 3:
            size = pStream->device.w[1];
            pos = pStream->device.w[0];
            if (size > (u32)pos) {
                if ((u32)pos + count > size) {
                    count = size - pos;
                }
                pStream->device.w[0] = count + pos;
                if (count >= 1) {
                    gfdDevMemCopy(pStream->device.q[1] + pos, pTemp, (u32)count);
                }
            } else {
                count = -1;
            }
            break;
        default:
            count = 0;
            break;
        }
    }
    gfdMemFree(pTemp);
    return count;
}

s32 gfdStreamReadInt32Array(gfdStream *pStream, s32 *ptr, u32 length)
{
    s32 count;
    s64 pos;
    u32 size;

    if (!(pStream->accessType & 1)) {
        count = -1;
    } else if (!length) {
        count = 0;
    } else {
        switch ((u16)pStream->type) {
        case 1:
        case 2:
            count = gfdFileRead(pStream->device.q[0], (s64)ptr, length);
            break;
        case 3:
            size = pStream->device.w[1];
            pos = pStream->device.w[0];
            if (size > (u32)pos) {
                if ((u32)pos + length <= size) {
                    count = length;
                } else {
                    count = size - pos;
                }
                pStream->device.w[0] = count + pos;
                if (count >= 1) {
                    gfdDevMemCopy(ptr, pStream->device.q[1] + pos, (u32)count);
                }
            } else {
                count = -1;
            }
            break;
        default:
            count = 0;
            break;
        }
    }
    __SCECGC___ZN11ProfileData18NeedsQuadAlignmentEP8LdStructP3Dag(ptr, ptr, (u32)count);
    return count;
}

s32 gfdStreamSkip(gfdStream *pStream, u32 offset)
{
    s32 start;
    s32 result;
    u32 pos;
    u32 size;

    if (!offset) {
        return 0;
    }
    switch ((u16)pStream->type) {
    case 1:
    case 2:
        start = gfdFileSeek(pStream->device.q[0], 0, 0);
        return gfdFileSeek(pStream->device.q[0], offset, 0) - start;
    case 3:
        pos = pStream->device.w[0];
        size = pStream->device.w[1];
        if (size > pos) {
            if (pos + offset <= size) {
                result = offset;
            } else {
                result = size - pos;
            }
            pStream->device.w[0] = result + pos;
            return result;
        }
        return -1;
    default:
        return -1;
    }
}

INCLUDE_ASM(gfdStreamClose);
s32 gfdStreamRead(gfdStream *pStream, void *pBuffer, u32 length)
{
    s64 pos;
    s32 count;
    u32 size;

    if (!(pStream->accessType & 1)) {
        return -1;
    }
    if (!length) {
        return 0;
    }
    switch ((u16)pStream->type) {
    case 1:
    case 2:
        return gfdFileRead(pStream->device.q[0], pBuffer, length);
    case 3:
        pos = pStream->device.w[0];
        size = pStream->device.w[1];
        if (size <= (u32)pos) {
            return -1;
        }
        if ((u32)pos + length <= size) {
            count = length;
        } else {
            count = size - pos;
        }
        pStream->device.w[0] = count + pos;
        if (count >= 1) {
            gfdDevMemCopy(pBuffer, pStream->device.q[1] + pos, count);
        }
        return count;
    default:
        return 0;
    }
}


#ifdef NON_MATCHING
// 32/34 words differ
u32 gfdStreamSeek(gfdStream *pStream, s32 offset, u32 seekType)
{
    s32 type = (u16)pStream->type;
    u32 pos;
    u32 size;
    u32 newPos;

    if ((u32)(type - 1) < 2) {
        return gfdFileSeek(pStream->device.q[0], offset, seekType == 0 ? 0 : (seekType == 1 ? 1 : 2));
    }
    if (type != 3) {
        return 0;
    }
    pos = pStream->device.w[0];
    size = pStream->device.w[1];
    if (offset >= 1) {
        newPos = pos + offset;
        if (newPos < size) {
            pStream->device.w[0] = newPos;
            return newPos;
        }
    } else {
        if (offset >= 0) {
            return pos;
        }
        if (pos < (u32)-offset) {
            pStream->device.w[0] = 0;
            return 0;
        }
        size = pos + offset;
    }
    pStream->device.w[0] = size;
    return size;
}

#else
#ifdef NON_MATCHING
// 25/40 words differ
u32 gfdStreamSeek(gfdStream *pStream, s32 offset, u32 seekType)
{
    u32 pos;
    u32 size;

    switch ((u16)pStream->type) {
    case 1:
    case 2:
        return gfdFileSeek((gfdFileStream *)pStream->device.q[0], offset,
                           seekType == 0 ? 0 : (seekType == 1 ? 1 : 2));
    case 3:
        if (offset > 0) {
            pos = pStream->device.w[0];
            size = pStream->device.w[1];
            pos += offset;
            if (pos < size) {
                pStream->device.w[0] = pos;
                return pos;
            }
        } else if (offset < 0) {
            pos = pStream->device.w[0];
            if (pos < (u32)-offset) {
                pStream->device.w[0] = 0;
                return 0;
            }
            size = pos + offset;
        } else {
            return pStream->device.w[0];
        }
        pStream->device.w[0] = size;
        return size;
    default:
        return 0;
    }
}

#else
#ifdef NON_MATCHING
// 24/40 words differ
u32 gfdStreamSeek(gfdStream *pStream, s32 offset, u32 seekType)
{
    u32 pos;
    u32 size;

    switch ((u16)pStream->type) {
    case 1:
    case 2: {
        s32 origin = 0;
        if (seekType != 0) {
            origin = (seekType == 1) ? 1 : 2;
        }
        return gfdFileSeek((gfdFileStream *)pStream->device.q[0], offset, origin);
    }
    case 3:
        break;
    default:
        return 0;
    }
    if (offset > 0) {
        size = pStream->device.w[1];
        pos = pStream->device.w[0] + offset;
        if (pos < size) {
            pStream->device.w[0] = pos;
            return pos;
        }
        pStream->device.w[0] = size;
        return size;
    }
    if (offset >= 0) {
        return pStream->device.w[0];
    }
    pos = pStream->device.w[0];
    if (pos < -offset) {
        pStream->device.w[0] = 0;
        return 0;
    }
    pos += offset;
    pStream->device.w[0] = pos;
    return pos;
}

#else
#ifdef NON_MATCHING
// 26/40 words differ
u32 gfdStreamSeek(gfdStream *pStream, s32 offset, u32 seekType)
{
    u32 pos;
    u32 size;
    u32 newPos;
    s32 origin;

    switch ((u16)pStream->type) {
    case 1:
    case 2:
        if (seekType == 1) {
            origin = 1;
        } else {
            origin = 2;
        }
        if (!seekType) {
            origin = 0;
        }
        return gfdFileSeek(pStream->device.q[0], offset, origin);
    case 3:
        if (offset < 1) {
            if (offset >= 0) {
                return pStream->device.w[0];
            }
            pos = pStream->device.w[0];
            if (pos < (u32)-offset) {
                pStream->device.w[0] = 0;
                return 0;
            }
            size = pos + offset;
        } else {
            size = pStream->device.w[1];
            newPos = pStream->device.w[0] + offset;
            if (newPos < size) {
                pStream->device.w[0] = newPos;
                return newPos;
            }
        }
        pStream->device.w[0] = size;
        return size;
    default:
        return 0;
    }
}

#else
#ifdef NON_MATCHING
// 21/40 words differ
u32 gfdStreamSeek(gfdStream *pStream, s32 offset, u32 seekType)
{
    u32 pos;
    u32 size;

    switch ((u16)pStream->type) {
    case 1:
    case 2:
        return gfdFileSeek((gfdFileStream *)pStream->device.q[0], offset, seekType == 0 ? 0 : (seekType == 1 ? 1 : 2));
    case 3:
        if (offset > 0) {
            pos = pStream->device.w[0] + offset;
            size = pStream->device.w[1];
            if (pos < size) {
                pStream->device.w[0] = pos;
                return pos;
            }
        } else if (offset < 0) {
            pos = pStream->device.w[0];
            if (pos < (u32)-offset) {
                pStream->device.w[0] = 0;
                return 0;
            }
            size = pos + offset;
        } else {
            return pStream->device.w[0];
        }
        pStream->device.w[0] = size;
        return size;
    default:
        return 0;
    }
}
#else
INCLUDE_ASM(gfdStreamSeek);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 11/18 words differ
s32 gfdStreamGetSize(gfdStream *pStream)
{
    s32 type = (u16)pStream->type;

    if ((u32)(type - 1) < 2) {
        return gfdFileGetSize(pStream->device.q[0]);
    }
    if (type == 3) {
        return pStream->device.w[1];
    }
    return 0;
}

#else
s32 gfdStreamGetSize(gfdStream *pStream)
{
    switch ((u16)pStream->type) {
    case 1:
    case 2:
        return gfdFileGetSize((gfdFileStream *)pStream->device.q[0]);
    case 3:
        return pStream->device.w[1];
    default:
        return 0;
    }
}

#endif

#ifdef NON_MATCHING
// 40/54 words differ
s32 gfdStreamWrite(gfdStream *pStream, void *pBuffer, u32 length)
{
    s64 pos;
    s32 count;
    u32 size;

    if (!(pStream->accessType & 2)) {
        return -1;
    }
    if (!length) {
        return 0;
    }
    switch ((u16)pStream->type) {
    case 1:
    case 2:
        return gfdFileWrite(pStream->device.q[0], pBuffer, length);
    case 3:
        pos = pStream->device.w[0];
        size = pStream->device.w[1];
        if (size <= (u32)pos) {
            return -1;
        }
        if ((u32)pos + length <= size) {
            count = length;
        } else {
            count = size - pos;
        }
        pStream->device.w[0] = count + pos;
        if (count >= 1) {
            gfdDevMemCopy(pStream->device.q[1] + pos, pBuffer, count);
        }
        return count;
    default:
        return 0;
    }
}

#else
s32 gfdStreamWrite(gfdStream *pStream, void *pBuffer, u32 length)
{
    s32 count;
    s64 pos;
    u32 size;

    if (!(pStream->accessType & 2)) {
        return -1;
    }
    if (!length) {
        return 0;
    }
    switch ((u16)pStream->type) {
    case 1:
    case 2:
        return gfdFileWrite(pStream->device.q[0], pBuffer, length);
    case 3:
        size = pStream->device.w[1];
        pos = pStream->device.w[0];
        if (size <= (u32)pos) {
            return -1;
        }
        if ((u32)pos + length <= size) {
            count = length;
        } else {
            count = size - pos;
        }
        pStream->device.w[0] = count + pos;
        if (count >= 1) {
            gfdDevMemCopy(pStream->device.q[1] + pos, pBuffer, (u32)count);
        }
        return count;
    default:
        return 0;
    }
}

#endif

s32 j_gfdStreamWriteBuffer(gfdStream *pStream, void *pBuffer, u32 length)
{
    return gfdStreamWriteBuffer(pStream, pBuffer, length);
}

s32 gfdStreamWriteInt16Array(gfdStream *pStream, s16 *ptr, u32 length)
{
    s32 count = length;
    gfdInt16Dst *pTemp;
    s64 pos;
    u32 size;

    pTemp = (gfdInt16Dst *)gfdMemAllocCore(length);
    gfdStreamCopyInt16Swapped(pTemp, (gfdInt16Src *)ptr, count);
    if (!(pStream->accessType & 2)) {
        count = -1;
    } else if (count) {
        switch ((u16)pStream->type) {
        case 1:
        case 2:
            count = gfdFileWrite(pStream->device.q[0], (s64)pTemp, count);
            break;
        case 3:
            size = pStream->device.w[1];
            pos = pStream->device.w[0];
            if (size > (u32)pos) {
                if ((s32)pos + count > size) {
                    count = size - pos;
                }
                pStream->device.w[0] = count + pos;
                if (count >= 1) {
                    gfdDevMemCopy(pStream->device.q[1] + pos, pTemp, (u32)count);
                }
            } else {
                count = -1;
            }
            break;
        default:
            count = 0;
            break;
        }
    }
    gfdMemFree(pTemp);
    return count;
}


s32 gfdStreamReadFloatArray(gfdStream *pStream, f32 *ptr, u32 length)
{
    s32 count;
    s64 pos;
    u32 size;

    if (!(pStream->accessType & 1)) {
        count = -1;
    } else if (!length) {
        count = 0;
    } else {
        switch ((u16)pStream->type) {
        case 1:
        case 2:
            count = gfdFileRead(pStream->device.q[0], (s64)ptr, length);
            break;
        case 3:
            size = pStream->device.w[1];
            pos = pStream->device.w[0];
            if (size > (u32)pos) {
                if ((u32)pos + length <= size) {
                    count = length;
                } else {
                    count = size - pos;
                }
                pStream->device.w[0] = count + pos;
                if (count >= 1) {
                    gfdDevMemCopy(ptr, pStream->device.q[1] + pos, (u32)count);
                }
            } else {
                count = -1;
            }
            break;
        default:
            count = 0;
            break;
        }
    }
    __SCECGC___ZN11ProfileData18NeedsQuadAlignmentEP8LdStructP3Dag((gfdStream *)ptr, (gfdStream *)ptr, (u32)count);
    return count;
}

s32 gfdStreamReadInt16Array(gfdStream *pStream, s16 *ptr, u32 length)
{
    s32 count;
    s64 pos;
    u32 size;

    if (!(pStream->accessType & 1)) {
        count = -1;
    } else if (!length) {
        count = 0;
    } else {
        switch ((u16)pStream->type) {
        case 1:
        case 2:
            count = gfdFileRead(pStream->device.q[0], (s64)ptr, length);
            break;
        case 3:
            size = pStream->device.w[1];
            pos = pStream->device.w[0];
            if (size > (u32)pos) {
                if ((u32)pos + length <= size) {
                    count = length;
                } else {
                    count = size - pos;
                }
                pStream->device.w[0] = count + pos;
                if (count >= 1) {
                    gfdDevMemCopy(ptr, pStream->device.q[1] + pos, (u32)count);
                }
            } else {
                count = -1;
            }
            break;
        default:
            count = 0;
            break;
        }
    }
    gfdStreamCopyInt16Swapped((gfdInt16Dst *)ptr, (gfdInt16Src *)ptr, count);
    return count;
}

INCLUDE_ASM(gfdStreamReadChunkHeader);
u32 gfdStreamReadUInt32(gfdStream *pStream)
{
    u32 value;
    s64 pos;
    u32 size;
    s32 count;

    if (pStream->accessType & 1) {
        switch ((u16)pStream->type) {
        case 1:
        case 2:
            gfdFileRead(pStream->device.q[0], (s64)&value, 4);
            break;
        case 3:
            size = pStream->device.w[1];
            pos = pStream->device.w[0];
            if (size > (u32)pos) {
                if ((u32)pos + 4 <= size) {
                    count = 4;
                } else {
                    count = size - pos;
                }
                pStream->device.w[0] = count + pos;
                if (count >= 1) {
                    gfdDevMemCopy(&value, pStream->device.q[1] + pos, (u32)count);
                }
            }
            break;
        }
    }
    return __builtin_bswap32(value);
}

INCLUDE_ASM(gfdStreamWriteChunkHeader);
s32 gfdStreamWriteUInt32(gfdStream *pStream, u32 val)
{
    u32 value = __builtin_bswap32(val);
    s64 pos;
    u32 size;
    s32 count;

    if (!(pStream->accessType & 2)) {
        return -1;
    }
    switch ((u16)pStream->type) {
    case 1:
    case 2:
        return gfdFileWrite(pStream->device.q[0], (s64)&value, 4);
    case 3:
        size = pStream->device.w[1];
        pos = pStream->device.w[0];
        if (size <= (u32)pos) {
            return -1;
        }
        if ((u32)pos + 4 <= size) {
            count = 4;
        } else {
            count = size - pos;
        }
        pStream->device.w[0] = count + pos;
        if (count >= 1) {
            gfdDevMemCopy(pStream->device.q[1] + pos, &value, (u32)count);
        }
        return count;
    default:
        return 0;
    }
}

s32 gfdStreamWriteFloat(gfdStream *pStream, f32 val)
{
    u32 value = __builtin_bswap32(*(u32 *)&val);
    s64 pos;
    u32 size;
    s32 count;

    if (!(pStream->accessType & 2)) {
        return -1;
    }
    switch ((u16)pStream->type) {
    case 1:
    case 2:
        return gfdFileWrite(pStream->device.q[0], (s64)&value, 4);
    case 3:
        size = pStream->device.w[1];
        pos = pStream->device.w[0];
        if (size <= (u32)pos) {
            return -1;
        }
        if ((u32)pos + 4 <= size) {
            count = 4;
        } else {
            count = size - pos;
        }
        pStream->device.w[0] = count + pos;
        if (count >= 1) {
            gfdDevMemCopy(pStream->device.q[1] + pos, &value, (u32)count);
        }
        return count;
    default:
        return 0;
    }
}

s32 gfdStreamWriteInt32(gfdStream *pStream, s32 val)
{
    u32 value = __builtin_bswap32(val);
    s64 pos;
    u32 size;
    s32 count;

    if (!(pStream->accessType & 2)) {
        return -1;
    }
    switch ((u16)pStream->type) {
    case 1:
    case 2:
        return gfdFileWrite(pStream->device.q[0], (s64)&value, 4);
    case 3:
        size = pStream->device.w[1];
        pos = pStream->device.w[0];
        if (size <= (u32)pos) {
            return -1;
        }
        if ((u32)pos + 4 <= size) {
            count = 4;
        } else {
            count = size - pos;
        }
        pStream->device.w[0] = count + pos;
        if (count >= 1) {
            gfdDevMemCopy(pStream->device.q[1] + pos, &value, (u32)count);
        }
        return count;
    default:
        return 0;
    }
}

s32 gfdStreamWriteUInt16(gfdStream *pStream, u16 val)
{
    u16 value = __builtin_bswap16(val);
    s64 pos;
    u32 size;
    s32 count;

    if (!(pStream->accessType & 2)) {
        return -1;
    }
    switch ((u16)pStream->type) {
    case 1:
    case 2:
        return gfdFileWrite(pStream->device.q[0], (s64)&value, 2);
    case 3:
        size = pStream->device.w[1];
        pos = pStream->device.w[0];
        if (size <= (u32)pos) {
            return -1;
        }
        if ((u32)pos + 2 <= size) {
            count = 2;
        } else {
            count = size - pos;
        }
        pStream->device.w[0] = count + pos;
        if (count >= 1) {
            gfdDevMemCopy(pStream->device.q[1] + pos, &value, (u32)count);
        }
        return count;
    default:
        return 0;
    }
}

s32 gfdStreamWriteUInt8(gfdStream *pStream, u8 val)
{
    u8 value[4];
    s64 pos;

    value[0] = val;
    if (!(pStream->accessType & 2)) {
        return -1;
    }
    switch ((u16)pStream->type) {
    case 1:
    case 2:
        return gfdFileWrite(pStream->device.q[0], (s64)value, 1);
    case 3:
        pos = pStream->device.w[0];
        if (pStream->device.w[1] <= (u32)pos) {
            return -1;
        }
        pStream->device.w[0] = pos + 1;
        gfdDevMemCopy(pStream->device.q[1] + pos, value, 1);
        return 1;
    default:
        return 0;
    }
}


f32 gfdStreamReadFloat(gfdStream *pStream)
{
    u32 value;
    s64 pos;
    u32 size;
    s32 count;

    if (pStream->accessType & 1) {
        switch ((u16)pStream->type) {
        case 1:
        case 2:
            gfdFileRead(pStream->device.q[0], (s64)&value, 4);
            break;
        case 3:
            size = pStream->device.w[1];
            pos = pStream->device.w[0];
            if (size > (u32)pos) {
                if ((u32)pos + 4 <= size) {
                    count = 4;
                } else {
                    count = size - pos;
                }
                pStream->device.w[0] = count + pos;
                if (count >= 1) {
                    gfdDevMemCopy(&value, pStream->device.q[1] + pos, (u32)count);
                }
            }
            break;
        }
    }
    value = __builtin_bswap32(value);
    return *(f32 *)&value;
}

s32 gfdStreamReadInt32(gfdStream *pStream)
{
    u32 value;
    s64 pos;
    u32 size;
    s32 count;

    if (pStream->accessType & 1) {
        switch ((u16)pStream->type) {
        case 1:
        case 2:
            gfdFileRead(pStream->device.q[0], (s64)&value, 4);
            break;
        case 3:
            size = pStream->device.w[1];
            pos = pStream->device.w[0];
            if (size > (u32)pos) {
                if ((u32)pos + 4 <= size) {
                    count = 4;
                } else {
                    count = size - pos;
                }
                pStream->device.w[0] = count + pos;
                if (count >= 1) {
                    gfdDevMemCopy(&value, pStream->device.q[1] + pos, (u32)count);
                }
            }
            break;
        }
    }
    return __builtin_bswap32(value);
}

u16 gfdStreamReadUInt16(gfdStream *pStream)
{
    u16 value;
    s64 pos;
    u32 size;
    s32 count;

    if (pStream->accessType & 1) {
        switch ((u16)pStream->type) {
        case 1:
        case 2:
            gfdFileRead(pStream->device.q[0], (s64)&value, 2);
            break;
        case 3:
            size = pStream->device.w[1];
            pos = pStream->device.w[0];
            if (size > (u32)pos) {
                if ((u32)pos + 2 <= size) {
                    count = 2;
                } else {
                    count = size - pos;
                }
                pStream->device.w[0] = count + pos;
                if (count >= 1) {
                    gfdDevMemCopy(&value, pStream->device.q[1] + pos, (u32)count);
                }
            }
            break;
        }
    }
    return __builtin_bswap16(value);
}

#ifdef NON_MATCHING
// 22/34 words differ
s32 gfdStreamReadUInt8(gfdStream *pStream)
{
    u8 value[4];
    s64 pos;
    s32 type;

    if (pStream->accessType & 1) {
        type = (u16)pStream->type;
        if ((u32)(type - 1) >= 2) {
            if (type == 3) {
                pos = pStream->device.w[0];
                if (pStream->device.w[1] > (u32)pos) {
                    pStream->device.w[0] = pos + 1;
                    gfdDevMemCopy(value, pStream->device.q[1] + pos, 1);
                }
            }
        } else {
            gfdFileRead(pStream->device.q[0], (s64)value, 1);
        }
    }
    return value[0];
}

#else
s32 gfdStreamReadUInt8(gfdStream *pStream)
{
    u8 value;
    s64 pos;

    if (!(pStream->accessType & 1)) {
        return value;
    }
    switch ((u16)pStream->type) {
    case 1:
    case 2:
        gfdFileRead(pStream->device.q[0], &value, 1);
        break;
    case 3:
        pos = pStream->device.w[0];
        if (pStream->device.w[1] <= (u32)pos) {
            return value;
        }
        pStream->device.w[0] = pos + 1;
        gfdDevMemCopy(&value, pStream->device.q[1] + pos, 1);
        break;
    }
    return value;
}

#endif

s32 gfdStreamGetChunkHeaderSize(void)
{
    return 16;
}
