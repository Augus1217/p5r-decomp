#include "include_asm.h"
#include "app/device/nx/savedata/appSaveWordView.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN15appSaveWordView9SetBufferEPvm);
s64 appSaveWordView::GetSize()
{
    return 4;
}

bool appSaveWordView::IsLoaded()
{
    u32 *data = m_pData;
    if (data != nullptr && m_Size != 0) {
        u32 *end = fldProcOptionPointSave(2, m_Size, data);
        if (end != nullptr && (u64)end - (u64)data <= (u64)GetSize()) {
            return true;
        }
    }
    return false;
}

bool appSaveWordView::IsValid()
{
    u32 *data = m_pData;
    if (data != nullptr && m_Size != 0) {
        u32 *end = fldProcOptionPointLoad(2, m_Size, data);
        if (end != nullptr && (u64)end - (u64)data <= (u64)GetSize()) {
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
