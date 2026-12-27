#include "include_asm.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"
#include "app/battle/battle.h"
#include "app/battle/btlStruct.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/gfd.h"
#include "app/data/datGlobal.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/gui/btlGuiTargetSelect.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(_ZN3btl16AuthenticCommandC1EPNS_7PackageEPN3gfw12SmartPointerE);
INCLUDE_ASM(_ZN3btl16AuthenticCommandD1Ev);
INCLUDE_ASM(_ZN3btl16AuthenticCommandD0Ev);
INCLUDE_ASM(_ZN3btl16AuthenticCommand10InitializeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand18IsCommandAvailableEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17GetFuncStackEntryEv);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14ExecuteCommandENS_2AI7CommandEj);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16IsPanelAvailableEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand9SetTargetEPNS_7PackageEj);
INCLUDE_ASM(_ZN3btl16AuthenticCommand20CreateHeroChangeListEPNS_7PackageEPN3gfw11PointerListINS3_12SmartPointerINS_6ActionEEEEE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15CreateSkillListEv);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17CreatePersonaListEt);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14CreateItemListEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand12PushPrevFuncEv);
INCLUDE_ASM(_ZN3btl16AuthenticCommand11PopPrevFuncEv);
INCLUDE_ASM(_ZN3btl16AuthenticCommand19IsTopPanelAvailableEPNS_7PackageE);
INCLUDE_ASM(btlGuiAuthenticCommandCheckPlayerStatus);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16IsTargetTakeOverEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand18IsCtrlTopAvailableEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand8IsChangeEPNS_7PackageE);
bool btl::AuthenticCommand::CanChangeOrder(btl::Package *pPackage)
{
    return pPackage->m_EncountType != 643 && (u32)pPackage->m_PlayerList.m_Count > 1;
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand16UpdateOrderInputEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand6IsItemEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand8IsExcessEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17IsTargetEffectiveEPNS_7PackageElPN3gfw11PointerListEjc);
INCLUDE_ASM(_ZN3btl16AuthenticCommand22CheckItemTargetsUsableEPvjb);
INCLUDE_ASM(_ZN3btl16AuthenticCommand22CheckItemTargetsExcessEPvjb);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17IsTargetListEmptyEPNS_7PackageEi);
INCLUDE_ASM(btlGuiAuthenticCommandIsEnabled);
INCLUDE_ASM(btlGuiAuthenticCommandCountPersonaStock);
INCLUDE_ASM(_ZN3btl16AuthenticCommand10GunPanelONEPNS_7PackageE);
bool btl::AuthenticCommand::IsTargetSelectAvailable(btl::Package *pPackage)
{
    s32 type = pPackage->m_EncountType;

    if (datGetFlag(0x300000C2)) {
        return false;
    }
    switch (type) {
    case 644:
    case 645:
    case 745:
    case 785:
    case 858:
        return false;
    }
    return (pPackage->m_Flags.m_unkDebug & 0x800) == 0;
}

bool btl::AuthenticCommand::IsCommandMenuAvailable(btl::Package *pPackage)
{
    s32 type = pPackage->m_EncountType;

    switch (type) {
    case 823:
    case 832:
    case 871:
        return false;
    }
    return type != 641;
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand10IsNoTargetEPNS_7PackageE);
bool btl::AuthenticCommand::IsSkillMenuAvailable(btl::Package *pPackage)
{
    s32 type = pPackage->m_EncountType;

    if (type == 823) {
        return false;
    }
    if (datGetFlag(0x40000005)) {
        return false;
    }
    switch (type) {
    case 785:
    case 858:
        return false;
    }
    return (pPackage->m_Flags.m_unkDebug & 0x800) == 0;
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand13SetInfomationEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand24CheckWeakSkillFromActionEP38btlGuiAuthenticCommandActionTarget_tagP38btlGuiAuthenticCommandActionSource_tagPtS5_Pb);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16CheckSkillUsableEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl16AuthenticCommand18CheckSkillAffinityEP35btlGuiAuthenticCommandActionRef_tagt);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14CheckWeakSkillEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl16AuthenticCommand21IsWeakSkillFromActionEP38btlGuiAuthenticCommandActionTarget_tagt);
INCLUDE_ASM(_ZN3btl16AuthenticCommand6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16ReverseAnimationEPNS_7PackageEf);
INCLUDE_ASM(btlGuiAuthenticCommandApplyIconLayout);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15CallbackTopMeshEP11gfdMesh_tagPv);

void btl::AuthenticCommand::CallbackGunMesh(gfdMesh_tag*, void*)
{
}

INCLUDE_ASM(btlGuiAuthenticCommandApplyMenuLayout);

void btl::AuthenticCommand::Reset()
{
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand6RenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15RenderCtrlPanelEPNS_7PackageEP37btlGuiAuthenticCommandRenderParam_taglll);
void btl::AuthenticCommand::ClosePanel(btl::Package *package)
{
    if (m_PanelFlags[1] != 0) {
        PanelOFF(package);
        m_PanelFlags[1] = 0;
    }
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand8PanelOFFEPNS_7PackageE);
void btl::AuthenticCommand::GetEulerFromMatrix(f32 const *pMatrix, f32 *pAngles, btlGuiAuthenticCommandVector *pVector)
{
    f32 yaw;
    f32 pitch;
    f32 roll;

    if (pMatrix[2] < 1.0f) {
        if (pMatrix[2] > -1.0f) {
            yaw = -j_atan2f_got(-pMatrix[6], pMatrix[10]);
            pitch = -j_asinf_got(pMatrix[2]);
            roll = -j_atan2f_got(-pMatrix[1], pMatrix[0]);
        } else {
            yaw = j_atan2f_got(pMatrix[4], pMatrix[5]);
            pitch = 1.57079637f;
            roll = 0.0f;
        }
    } else {
        yaw = -j_atan2f_got(pMatrix[4], pMatrix[5]);
        pitch = -1.57079637f;
        roll = 0.0f;
    }
    pAngles[0] = yaw;
    pAngles[1] = pitch;
    pAngles[2] = roll;
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand7PanelONEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand11GunPanelOFFEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15TopPanelVisibleEPNS_7PackageE);
void btl::AuthenticCommand::SetScale(f32 *pScale, f32 scale)
{
    pScale[0] = scale;
    pScale[1] = scale;
    pScale[2] = scale;
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand14InitTargetListEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15UpdateGunSelectEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14StartGunSelectEPNS_7PackageE);
INCLUDE_ASM(btlGuiAuthenticCommandUpdateCameraNodes);
INCLUDE_ASM(btlGuiAuthenticCommandPlaceNodeOnCamera);
#ifdef NON_MATCHING
// 3/37 words differ
u64 *btl::AuthenticCommand::RenderDefaultNode(btl::Package *pPackage)
{
    btlGuiAuthenticCommandNodeLayout layout;

    layout.spacing = 178.4f;
    layout.posX = 15.1f;
    layout.posY = 58.2f;
    layout.halfW = 0.0f;
    layout.scale = 0.0f;
    layout.halfH = 0.16f;
    btlGuiAuthenticCommandPlaceNodeOnCamera((s64)this, (s64)pPackage, m_pCameraNode, &layout);
    return nullptr;
}
#else
INCLUDE_ASM(_ZN3btl16AuthenticCommand17RenderDefaultNodeEPNS_7PackageE);
#endif

#ifdef NON_MATCHING
// 8/74 words differ
u64 *btl::AuthenticCommand::RenderSavedNode()
{
    btlGuiAuthenticCommandNodeLayout layout;

    gfdDevMemCopy(&layout, &m_Buf, 24);
    btlGuiAuthenticCommandPlaceNodeOnCamera((s64)this, 0, m_pViewNode, &layout);
    return nullptr;
}
#else
INCLUDE_ASM(_ZN3btl16AuthenticCommand15RenderSavedNodeEv);
#endif

INCLUDE_ASM(_ZN3btl16AuthenticCommand15RenderStateNodeEl);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15RenderPartyListEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16RenderUnitWindowEPNS_7PackageEP11datUnit_tagPfccc);
INCLUDE_ASM(btlGuiAuthenticCommandUpdateSparks);
INCLUDE_ASM(btlGuiAuthenticCommandInitSparkLines);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15RenderSkillHelpEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15RenderSkillListEPNS_7PackageEm);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15DrawCommandItemEPNS_7PackageEjjc);
INCLUDE_ASM(btlGuiAuthenticCommandRestartMeshAnim);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15UpdateHeroPanelEj);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16UpdateOtherPanelEj);
void btl::AuthenticCommand::ResetCtrlTop()
{
    m_State = 0;
    m_bDone = 0;
}

INCLUDE_ASM(btlGuiAuthenticCommandUpdateIdleVoice);
INCLUDE_ASM(btlGuiAuthenticCommandAddRectOffset);
INCLUDE_ASM(btlGuiAuthenticCommandSaveRectOffset);
INCLUDE_ASM(btlGuiAuthenticCommandRestoreRectOffset);
INCLUDE_ASM(btlGuiAuthenticCommandCallPackageFunc);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14HideIntroNodesEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15DrawSkillCursorEfefehhhcsss);
INCLUDE_ASM(btlGuiAuthenticCommandDrawRotatedRect);
INCLUDE_ASM(btlGuiAuthenticCommandSetSpriteAtNode);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16RenderSkillFrameEPNS_7PackageEPfb);
bool btl::AuthenticCommand::IsIntroDone()
{
    gfdGetBaseFPS();
    return m_FadeAlpha >= 0.1f;
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand22UpdateCommandMaterialsEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand18UpdateSynchroActorEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15DrawCommandLineEli);
INCLUDE_ASM(_ZN3btl16AuthenticCommand22DrawCurrentCommandLineEli);
INCLUDE_ASM(btlGuiAuthenticCommandDrawOutlinedQuad);
INCLUDE_ASM(btlGuiAuthenticCommandSortItemsBuffered);
INCLUDE_ASM(btlGuiAuthenticCommandMergeSortItems);
INCLUDE_ASM(btlGuiAuthenticCommandMergeItemsInPlace);

void btlGuiAuthenticCommandNop(s64)
{
}

void btlAuthenticCommandOnCreate(btlAuthenticCommand *)
{
}

void btlAuthenticCommandOnDestroy(btlAuthenticCommand *)
{
}

void btlAuthenticCommandOnEnter(btlAuthenticCommand *)
{
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand16InitState_AttackEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16MainState_AttackEPNS_7PackageEf);

void btlAuthenticCommandOnLeave(btlAuthenticCommand *)
{
}

void btlAuthenticCommandOnReset(btlAuthenticCommand *)
{
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand13InitState_GunEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand13MainState_GunEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15RenderState_GunEPNS_7PackageE);
INCLUDE_ASM(btlAuthenticCommandInvertMatrix);
INCLUDE_ASM(btlAuthenticCommandMultiplyMatrix);
INCLUDE_ASM(btlAuthenticCommandInitBlend);
INCLUDE_ASM(_ZN3btl16AuthenticCommand7InitGunEP36btlGuiAuthenticCommandPanelParam_tag);
INCLUDE_ASM(_ZN3btl16AuthenticCommand22MainState_PersonaStateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14CheckSkillFlagEv);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15MainState_SkillEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17RenderState_SkillEPNS_7PackageE);
INCLUDE_ASM(btlAuthenticCommandUpdateMeshVisible);
INCLUDE_ASM(_ZN3btl16AuthenticCommand18UpdateCommandStateEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16MainState_TargetEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14UpdateGunPanelEPNS_7PackageE);
INCLUDE_ASM(criAtomPlayer_AttachDsp);
INCLUDE_ASM(_ZN3btl16AuthenticCommand11CreatePanelEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15MainState_OrderEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15MainState_OrderEPNS_7PackageE);
INCLUDE_ASM(btlGuiAuthenticCommandRestoreOrderRects);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15RenderOrderListEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14MainState_ItemEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand19RenderSkillListHelpEPNS_7PackageE);
INCLUDE_ASM(btlAuthenticCommandHideMeshIfFlag);
INCLUDE_ASM(btlAuthenticCommandHelpClosePanel);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17MainState_AnalyzeEPNS_7PackageEf);

void btlAuthenticCommandTakeOverOnDestroy(btlAuthenticCommandTakeOver_t *)
{
}

s64 btlAuthenticCommandTakeOverSetPackageFlag(btlAuthenticCommandTakeOver_t *pTakeOver, btl::Package *pPackage)
{
    return pPackage->SetMissionListVisible(true);
}

INCLUDE_ASM(btlAuthenticCommandTakeOverInitState);
INCLUDE_ASM(_ZN3btl16AuthenticCommand18InitState_TakeOverEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand18MainState_TakeOverEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14RenderDamageUpEPNS_7PackageE);
INCLUDE_ASM(btlAuthenticCommandVoiceDetachDsp);
INCLUDE_ASM(btlAuthenticCommandActionPush);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17UpdateTargetInputEPNS_7PackageE);

void btlAuthenticCommandActionOnEnter(btlAuthenticCommandAction *)
{
}

void btlAuthenticCommandActionOnLeave(btlAuthenticCommandAction *)
{
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand17InitState_CtrlTopEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16UpdateGunCommandEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14RenderGunPanelEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand19RenderState_CtrlTopEPNS_7PackageE);
INCLUDE_ASM(btlGuiAuthenticCommandUpdateCutscene);
INCLUDE_ASM(_ZN3btl16AuthenticCommand19UpdatePersonaStatusEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand13UpdateConfirmEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17UpdateSkillSelectEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand12InitTopPanelEPNS_7PackageE);
INCLUDE_ASM(btlGuiAuthenticCommandInitTacticsMesh);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14RenderTopPanelEPNS_7PackageE);
gfdTask *btlAuthenticCommandReleaseMesManager(btlAuthenticCommand *pCommand)
{
    gfdTask *result = btlFindTask((u64)pCommand);
    gfdTask_tag_50_t *pWork = result->pWork;

    if (pWork != nullptr) {
        result = ((gfdTask *(*)(gfdTask_tag_50_t *))pWork->pVtbl->pGet)(pWork);
        if (result != nullptr) {
            while (result != s_btlGuiAuthenticCommandListHead) {
                result = *(gfdTask **)result;
                if (result == nullptr) {
                    return result;
                }
            }
            return (gfdTask *)itfMesManagerGuiRelease((btlInputCtrl *)pWork);
        }
    }
    return result;
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand16InitState_ChangeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16MainState_ChangeEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand20MainState_HeroChangeEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand18UpdateCommandInputEPNS_7PackageE);
gfdTask *btlAuthenticCommandDestroyMesManager(btlAuthenticCommand *pCommand)
{
    gfdTask *result = btlFindTask((u64)pCommand);
    gfdTask_tag_50_t *pWork = result->pWork;

    if (pWork != nullptr) {
        result = ((gfdTask *(*)(gfdTask_tag_50_t *))pWork->pVtbl->pGet)(pWork);
        if (result != nullptr) {
            while (result != s_btlGuiAuthenticCommandListHead) {
                result = *(gfdTask **)result;
                if (result == nullptr) {
                    return result;
                }
            }
            return (gfdTask *)itfMesManagerGuiRelease((btlInputCtrl *)pWork);
        }
    }
    return result;
}

INCLUDE_ASM(btlGuiAuthenticCommandInitResetMesh);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15UpdateHoldInputEP35btlGuiAuthenticCommandUpdateArg_tagf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand25RenderState_ConfirmChangeEPNS_7PackageE);
INCLUDE_ASM(btlGuiAuthenticCommandShowNodes);
INCLUDE_ASM(_ZN3btl16AuthenticCommand20InitState_HeroChangeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17RenderCommandListEPNS_7PackageE);
gfdTask *btlGuiAuthenticCommandCheckMesTask(s64 a1)
{
    gfdTask *result = btlFindTask(a1);
    gfdTask_tag_50_t *pWork = result->pWork;

    if (pWork != nullptr) {
        result = ((gfdTask *(*)(gfdTask_tag_50_t *))pWork->pVtbl->pGet)(pWork);
        if (result != nullptr) {
            while (result != s_btlGuiAuthenticCommandListHead) {
                result = *(gfdTask **)result;
                if (result == nullptr) {
                    return result;
                }
            }
            return (gfdTask *)itfMesManagerGuiRelease((btlInputCtrl *)pWork);
        }
    }
    return result;
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand14InitState_LoadEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand14MainState_LoadEPNS_7PackageEf);

void btlNoopFuncA(s64)
{
}

void btlNoopFuncB(s64)
{
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand14InitState_NaviEPNS_7PackageE);
INCLUDE_ASM(btlAuthenticCommandSelectTarget);
INCLUDE_ASM(btlAuthenticCommandResetVoice);
INCLUDE_ASM(_ZN3btl16AuthenticCommand22InitStatePersonaStatusEPNS_7PackageE);

void btlNoopFuncC(s64)
{
}

s64 btlSetPackageFlagOn(s64 a1, s64 pPackage)
{
    return ((btl::Package *)pPackage)->SetMissionListVisible(true);
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand17InitState_TacticsEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand22MainStatePersonaStatusEPNS_7PackageEf);
INCLUDE_ASM(btlAuthenticCommandRenderTactics);
INCLUDE_ASM(btlGuiSetCommandDrawEnable);
INCLUDE_ASM(btlGuiUpdateCommandMesh);
INCLUDE_ASM(_ZN3btl16AuthenticCommand20MainState_SelectRushEPNS_7PackageEf);
INCLUDE_ASM(btlGuiRushPromptRender);

void btlGuiUpdateCommandPanel(btl::AuthenticCommand *)
{
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand21InitStateTargetSelectEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand21MainStateTargetSelectEPNS_7PackageEf);
