#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataFclSkillCard.h"
#include "app/device/nx/savedata/appSaveFclSkillCard.h"

INCLUDE_ASM(_ZN23appSaveDataFclSkillCard9SetBufferElm);
INCLUDE_ASM(_ZN23appSaveDataFclSkillCard7GetSizeEv);
INCLUDE_ASM(_ZN23appSaveDataFclSkillCard5StoreEv);
INCLUDE_ASM(_ZN23appSaveDataFclSkillCard4LoadEv);
bool appSaveDataFclSkillCard::SwapByteOrder()
{
    if (m_pBuffer == nullptr)
    {
        return false;
    }
    appSaveSwapWordBlock(m_pBuffer);
    return true;
}
