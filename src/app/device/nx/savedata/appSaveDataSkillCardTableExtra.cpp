#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataSkillCardTableExtra.h"
#include "app/device/nx/savedata/appSaveFclSkillCard.h"

INCLUDE_ASM(_ZN30appSaveDataSkillCardTableExtra9SetBufferElm);
INCLUDE_ASM(_ZN30appSaveDataSkillCardTableExtra7GetSizeEv);
INCLUDE_ASM(_ZN30appSaveDataSkillCardTableExtra5StoreEv);
INCLUDE_ASM(_ZN30appSaveDataSkillCardTableExtra4LoadEv);
u32 *appSaveDataSkillCardTableExtra::Release()
{
    u32 *data = (u32 *)m_pBuffer;
    if (data != nullptr)
    {
        appSaveSwapWordBlock(data);
        return (u32 *)1;
    }
    return data;
}
