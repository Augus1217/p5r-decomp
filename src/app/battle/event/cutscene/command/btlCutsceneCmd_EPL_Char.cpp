#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Char.h"

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_EPL_Char11DestroyBaseEv);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_EPL_CharD0Ev);
INCLUDE_ASM(btlCutsceneEplUpdate);
#ifdef NON_MATCHING
// 14/101 words differ
s32 btlCutsceneEplGetUnitCenter(btlCutsceneEpl *pEpl, btl::event::CutsceneCmdPackage *pPackage, gfw::Node *pNode)
{
    btl::event::CutsceneCmd_Base *pCmd = reinterpret_cast<btl::event::CutsceneCmd_Base *>(pEpl);
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list;
    list.m_Count = 0;
    list.m_pTail = nullptr;
    list.m_pHead = nullptr;
    btl::event::CutsceneCmd_Base::GetProcessUnitFromArea(pPackage, pCmd->m_spArea, &list);
    return btl::event::CutsceneCmd_Base::MakeCylinder(list, reinterpret_cast<btl::Cylinder *>(pNode), 1);
}
#else
INCLUDE_ASM(btlCutsceneEplGetUnitCenter);
#endif
