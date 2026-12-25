#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCallParam.h"
#include "app/field/fldSaveData.h"

INCLUDE_ASM(_ZN16appSaveCallParam9SetBufferElm);
INCLUDE_ASM(_ZN16appSaveCallParam7GetSizeEv);
#ifdef NON_MATCHING
// 29/43 words differ
bool appSaveCallParam::Save()
{
    s64 buffer;
    s64 end;

    if (m_Size == 0x30001) {
        buffer = m_pBuffer;
        if (buffer == 0) {
            return false;
        }
        end = fldSaveCallTempParamPack(49, 0x30001, buffer);
        if (end == 0) {
            return false;
        }
    } else {
        if (m_Size != 0x30000) {
            return false;
        }
        buffer = m_pBuffer;
        if (buffer == 0) {
            return false;
        }
        end = fldSaveCallParamPack(49, 0x30000, buffer);
        if (end == 0) {
            return false;
        }
    }
    if ((u64)(end - buffer) <= (u64)GetSize()) {
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 29/84 words differ
bool appSaveCallParam::Save()
{
    s64 buffer;
    s64 end;

    if (m_Size == 0x30000) {
        buffer = m_pBuffer;
        if (buffer == 0) {
            return false;
        }
        end = fldSaveCallParamPack(49, 0x30000, buffer);
        if (end == 0) {
            return false;
        }
    } else {
        if (m_Size != 0x30001) {
            return false;
        }
        buffer = m_pBuffer;
        if (buffer == 0) {
            return false;
        }
        end = fldSaveCallTempParamPack(49, 0x30001, buffer);
        if (end == 0) {
            return false;
        }
    }
    return (u64)(end - buffer) <= (u64)GetSize();
}
#else
INCLUDE_ASM(_ZN16appSaveCallParam4SaveEv);
#endif

#endif

#ifdef NON_MATCHING
// 37/43 words differ
bool appSaveCallParam::Load()
{
    u8 *buffer;
    s64 end;

    if (m_Size == 0x30001) {
        buffer = (u8 *)m_pBuffer;
        if (buffer == nullptr) {
            return false;
        }
        end = fldSaveCallTempParamUnpack(49, 0x30001, (s64)buffer);
        if (end == 0) {
            return false;
        }
    } else {
        if (m_Size != 0x30000) {
            return false;
        }
        buffer = (u8 *)m_pBuffer;
        if (buffer == nullptr) {
            return false;
        }
        end = (s64)fldSaveDataLoadCallParam(49, 0x30000, buffer);
        if (end == 0) {
            return false;
        }
    }
    return (u64)(end - (s64)buffer) <= (u64)GetSize();
}

#else
#ifdef NON_MATCHING
// 30/91 words differ
bool appSaveCallParam::Load()
{
    u8 *buffer;
    u8 *end;

    if (m_Size == 0x30000) {
        buffer = (u8 *)m_pBuffer;
        if (buffer == nullptr) {
            return false;
        }
        end = fldSaveDataLoadCallParam(49, 0x30000, buffer);
        if (end == nullptr) {
            return false;
        }
    } else {
        if (m_Size != 0x30001) {
            return false;
        }
        buffer = (u8 *)m_pBuffer;
        if (buffer == nullptr) {
            return false;
        }
        end = (u8 *)fldSaveCallTempParamUnpack(49, 0x30001, (s64)buffer);
        if (end == nullptr) {
            return false;
        }
    }
    if ((u64)(end - buffer) <= (u64)GetSize()) {
        return true;
    }
    return false;
}
#else
INCLUDE_ASM(_ZN16appSaveCallParam4LoadEv);
#endif

#endif

INCLUDE_ASM(_ZN16appSaveCallParam8ByteSwapEv);
