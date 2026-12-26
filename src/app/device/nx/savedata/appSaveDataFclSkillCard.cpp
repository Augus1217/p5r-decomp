#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataFclSkillCard.h"
#include "app/device/nx/savedata/appSaveFclSkillCard.h"

INCLUDE_ASM(_ZN23appSaveDataFclSkillCard9SetBufferElm);
INCLUDE_ASM(_ZN23appSaveDataFclSkillCard7GetSizeEv);
INCLUDE_ASM(_ZN23appSaveDataFclSkillCard5StoreEv);
INCLUDE_ASM(_ZN23appSaveDataFclSkillCard4LoadEv);
u32 *appSaveDataFclSkillCard::SwapByteOrder()
{
    u32 *data = (u32 *)m_pBuffer;
    if (data != nullptr)
    {
        appSaveSwapWordBlock(data);
        return (u32 *)1;
    }
    return data;
}
