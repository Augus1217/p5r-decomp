#include "include_asm.h"
#include "app/battle/script/btlScript.h"

INCLUDE_ASM(_ZN3btl13ScriptCommand7AddListEN3gfw12SmartPointerINS_5event8CutsceneEEE);
INCLUDE_ASM(_ZN3btl13ScriptCommand10RemoveListEi);
btl::ScriptCommand::stCutScene *btl::ScriptCommand::GetList(s32 handle)
{
    gfw::ListItem<> *pItem = reinterpret_cast<gfw::ListItem<> *>(&m_objList.m_pHead);
    while (true) {
        pItem = pItem->m_pNext;
        if (pItem == nullptr) {
            break;
        }
        stCutScene *pScene = reinterpret_cast<stCutScene *>(&pItem->m_pHead);
        if (*reinterpret_cast<s32 *>(pScene->m_unk40) == handle) {
            return pScene;
        }
    }
    return nullptr;
}

INCLUDE_ASM(_ZN3btl13ScriptCommand18CreateCutSceneListERKN3gfw11PointerListINS1_12SmartPointerINS_6ActionEEEEEPS6_i);
INCLUDE_ASM(btlResultUpdateUnits);
INCLUDE_ASM(_ZN15btlCutsceneListD0Ev);
INCLUDE_ASM(_ZN15btlCutsceneList7NewNodeElll);
INCLUDE_ASM(_ZN15btlCutsceneList8FreeNodeEPv);
INCLUDE_ASM(gfw__SmartPointer_btl__event__Cutscene___dtor_2);
