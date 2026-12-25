#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataSkillCard.h"
#include "app/device/nx/savedata/appSaveFclSkillCard.h"

INCLUDE_ASM(_ZN20appSaveDataSkillCard9SetBufferEPvm);
INCLUDE_ASM(_ZN20appSaveDataSkillCard7GetSizeEv);
INCLUDE_ASM(_ZN20appSaveDataSkillCard5StoreEv);
INCLUDE_ASM(_ZN20appSaveDataSkillCard4LoadEv);
u32 *appSaveDataSkillCard::SwapBytes()
{
    u32 *data = reinterpret_cast<u32 *>(m_pBuffer);
    if (data != nullptr)
    {
        appSaveSwapWordBlock(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}
