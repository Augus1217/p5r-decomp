#include "include_asm.h"
#include "app/device/nx/savedata/appSaveWordView.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN15appSaveWordView9SetBufferEPvm);
INCLUDE_ASM(_ZN15appSaveWordView7GetSizeEv);
bool appSaveWordView::IsLoaded()
{
    s64 data = (s64)m_pData;
    if (data != 0 && m_Size != 0) {
        s64 end = fldProcOptionPointSave(2, (u32)m_Size, data);
        if (end != 0 && (u64)(end - data) <= (u64)GetSize()) {
            return true;
        }
    }
    return false;
}

bool appSaveWordView::IsValid()
{
    s64 data = (s64)m_pData;
    if (data != 0 && m_Size != 0) {
        s64 end = fldProcOptionPointLoad(2, (u32)m_Size, data);
        if (end != 0 && (u64)(end - data) <= (u64)GetSize()) {
            return true;
        }
    }
    return false;
}

bool appSaveWordView::ByteSwap()
{
    if (m_pData == nullptr) {
        return false;
    }
    *m_pData = __builtin_bswap32(*m_pData);
    return true;
}
