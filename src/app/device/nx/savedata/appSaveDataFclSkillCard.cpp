#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataFclSkillCard.h"
#include "app/device/nx/savedata/appSaveFclSkillCard.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN23appSaveDataFclSkillCard9SetBufferElm);
INCLUDE_ASM(_ZN23appSaveDataFclSkillCard7GetSizeEv);
bool appSaveDataFclSkillCard::Store()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = (u8 *)datGlobalFclSkillCardStore(45, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveDataFclSkillCard::Load()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = (u8 *)datGlobalFclSkillCardLoad(45, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveDataFclSkillCard::SwapByteOrder()
{
    if (m_pBuffer == nullptr)
    {
        return false;
    }
    appSaveSwapWordBlock(m_pBuffer);
    return true;
}
