#include "include_asm.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/kernel/gfdFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdStreamOpen);
INCLUDE_ASM(gfdStreamWriteBuffer);
INCLUDE_ASM(gfdStreamReadInt32Array);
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
#ifdef NON_MATCHING
// 42/56 words differ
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

#else
INCLUDE_ASM(gfdStreamRead);
#endif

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
INCLUDE_ASM(gfdStreamSeek);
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
INCLUDE_ASM(gfdStreamWrite);
#endif

INCLUDE_ASM(j_gfdStreamWriteBuffer);
#ifdef NON_MATCHING
// 1/56 words differ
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

#else
INCLUDE_ASM(gfdStreamWriteInt16Array);
#endif

INCLUDE_ASM(gfdStreamReadFloatArray);
INCLUDE_ASM(gfdStreamReadInt16Array);
INCLUDE_ASM(gfdStreamReadChunkHeader);
INCLUDE_ASM(gfdStreamReadUInt32);
INCLUDE_ASM(gfdStreamWriteChunkHeader);
INCLUDE_ASM(gfdStreamWriteUInt32);
INCLUDE_ASM(gfdStreamWriteFloat);
INCLUDE_ASM(gfdStreamWriteInt32);
INCLUDE_ASM(gfdStreamWriteUInt16);
#ifdef NON_MATCHING
// 1/47 words differ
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

#else
INCLUDE_ASM(gfdStreamWriteUInt8);
#endif

INCLUDE_ASM(gfdStreamReadFloat);
INCLUDE_ASM(gfdStreamReadInt32);
INCLUDE_ASM(gfdStreamReadUInt16);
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
INCLUDE_ASM(gfdStreamReadUInt8);
#endif

s32 gfdStreamGetChunkHeaderSize(void)
{
    return 16;
}
