#include "include_asm.h"
#include "app/device/nx/savedata/appSkillCardSave.h"
#include "app/device/nx/savedata/appSaveFclSkillCard.h"

INCLUDE_ASM(_ZN16appSkillCardSave9SetBufferElm);
INCLUDE_ASM(_ZN16appSkillCardSave7GetSizeEv);
INCLUDE_ASM(_ZN16appSkillCardSave5StoreEv);
INCLUDE_ASM(_ZN16appSkillCardSave4LoadEv);
u32 *appSkillCardSave::GetBuffer()
{
    u32 *pData = m_pData;
    if (pData != nullptr)
    {
        appSaveSwapWordBlock(pData);
        return reinterpret_cast<u32 *>(1);
    }
    return pData;
}
