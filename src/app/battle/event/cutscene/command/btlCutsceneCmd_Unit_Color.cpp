#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Color.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/battle/boss/btlBoss_CHALLENGE.h"

#ifdef NON_MATCHING
// 14/23 words differ
btl::event::CutsceneCmd_Unit_Color::CutsceneCmd_Unit_Color()
{
    m_pPrev = 0;
    m_Num = 0;
    m_spTarget = reinterpret_cast<s64>(btlCutsceneUnitListVtblRef + 16);
    m_pListTail = 0;
    m_type = 36;
    m_Mode = 3;
    m_ColorR = 0;
    m_ColorG = 0;
    m_ColorB = 0;
    m_ColorA = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_ColorC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_ColorD1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_Color9ClearListEv);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_ColorD0Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_Color4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_Color3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_Color5ResetEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_CharaListD0Ev);
s64 btl::event::CutsceneCmd_CharaList::NewItem()
{
    btlParticipateListNode *pNode = (btlParticipateListNode *)gfw::MemObject::operator new(24);
    pNode->num = 0;
    return reinterpret_cast<s64>(pNode);
}

void btl::event::CutsceneCmd_CharaList::DeleteItem(void* a0)
{
    if (a0 != nullptr)
    {
        gfw::MemObject::operator delete(a0);
    }
}
