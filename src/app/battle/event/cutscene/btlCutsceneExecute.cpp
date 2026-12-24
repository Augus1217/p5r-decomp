#include "include_asm.h"
#include "app/battle/event/cutscene/btlCutsceneExecute.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/btlCutsceneData.h"
#include "app/battle/ai/btlAICommand.h"

INCLUDE_ASM(_ZN3btl5event15CutsceneExecuteC1Ev);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute8DestructEv);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecuteD1Ev);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecuteD0Ev);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute6CreateEPNS0_12CutsceneDataE);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute22SetInvokeAndTargetListEPKN3gfw11PointerListINS2_12SmartPointerINS_6ActionEEEEES9_);
void btl::event::CutsceneExecute::Start()
{
    if (m_fElapsedTime != 0.0f)
    {
        UpdateStandstill(m_pPackage->m_pPackage, false);
    }
    m_fElapsedTime = 0.0f;
    m_IsPlaying = 0;
}

INCLUDE_ASM(_ZN3btl5event15CutsceneExecute16UpdateStandstillEPNS_7PackageEb);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute4LoadEv);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute7IsReadyEv);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZNK3btl5event15CutsceneExecute16ComputeTotalTimeEv);
INCLUDE_ASM(_ZN3btl5event18CutsceneCmdPackage13CallbackEntryEv);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute5IsEndEv);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute18CheckStandstillCmdEPKNS0_16CutsceneCmd_BaseE);
INCLUDE_ASM(_ZN3gfw11PointerListIPN3btl5event16CutsceneCmd_BaseEED1Ev);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute8ShutdownEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute15ShutdownPackageEv);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute17NonActorInvisibleEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute22NonActorInvisibleResetEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute5ResetEPNS_7PackageEc);
INCLUDE_ASM(btlEventCmdDataSetup);
INCLUDE_ASM(_ZN36btlToolCameraEditorComponentHelpListD1Ev);
INCLUDE_ASM(_ZN36btlToolCameraEditorComponentHelpListD0Ev);
void *btlToolCameraEditorComponentHelpList::NewItem(s64 a0, s64 a1, s64 a2)
{
    btlPointerListItem *pItem = (btlPointerListItem *)gfw::MemObject::operator new(48);

    pItem->pItem = (s64)(btlSmartPointerUnitVtbl + 16);
    pItem->pPrev = 0;
    pItem->pNext = 0;
    pItem->pLink = 0;
    return pItem;
}

INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5tools15CamEditHelpDataEEEE10DeleteItemEPNS_8ListItemIS5_EE);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmdCallbackEEEED1Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmdCallbackEEEED0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmdCallbackEEEE7NewItemEv);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmdCallbackEEEE10DeleteItemEPNS_8ListItemIS5_EE);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event19CutsceneCmdCallbackEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event19CutsceneCmdCallbackEED0Ev);
INCLUDE_ASM(btlEventCmdListClear);
INCLUDE_ASM(_ZN3gfw11PointerListIPN3btl5event16CutsceneCmd_BaseEED0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListIPN3btl5event16CutsceneCmd_BaseEE7NewItemEv);
INCLUDE_ASM(_ZN3gfw11PointerListIPN3btl5event16CutsceneCmd_BaseEE10DeleteItemEPNS_8ListItemIS4_EE);
