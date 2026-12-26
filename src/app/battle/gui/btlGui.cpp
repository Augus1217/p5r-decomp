#include "include_asm.h"
#include "app/battle/gui/btlGui.h"
#include "app/utility/utlList.h"
#include "app/battle/gui/btlGuiSystem.h"
#include "app/battle/gui/btlGuiTalk.h"
#include "app/device/pakFile.h"
#include "app/battle/gui/btlGuiCommandPanel.h"
#include "app/battle/gui/btlGuiResult.h"
#include "app/battle/gui/btlGuiRouletteBet.h"
#include "app/battle/gui/btlGuiGunSelect.h"

INCLUDE_ASM(_ZN3btl3GuiC1EPNS_7PackageE);
INCLUDE_ASM(_ZN3btl3GuiD1Ev);
INCLUDE_ASM(_ZN3btl3Gui18DeleteCommandPanelEv);
INCLUDE_ASM(_ZN3btl3GuiD0Ev);
INCLUDE_ASM(_ZN3btl3Gui10CreateAmmoEv);
INCLUDE_ASM(_ZN3btl3Gui6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZNK3btl12ResidentData7IsReadyEv);
INCLUDE_ASM(_ZN3btl3Gui13LoadResourcesEv);
#ifdef NON_MATCHING
// 10/17 words differ
s64 btl::Gui::FreePanelTopMeshes()
{
    PAK_FILE *pFile = (PAK_FILE *)m_pPanelTopMesh[0];
    if (pFile) {
        freePakFile(pFile);
        m_pPanelTopMesh[0] = nullptr;
    }
    pFile = (PAK_FILE *)m_pPanelTopMesh[1];
    if (pFile) {
        freePakFile(pFile);
        m_pPanelTopMesh[1] = nullptr;
    }
    return (s64)pFile;
}
#else
INCLUDE_ASM(_ZN3btl3Gui18FreePanelTopMeshesEv);
#endif

INCLUDE_ASM(_ZN3btl3Gui17CreateDamagePanelEPK20datSkillEfficacy_tagN3gfw12SmartPointerINS_4UnitEEEt);
INCLUDE_ASM(_ZN3btl3Gui18CreateDamageMergedEllllP20btlGuiUnitHandle_tagS2_l);
INCLUDE_ASM(_ZN3btl3Gui12CreateDamageEllllP20btlGuiUnitHandle_tagS2_l);
INCLUDE_ASM(_ZN3btl3Gui12RequestDodgeEtN3gfw12SmartPointerINS_4UnitEEE);
INCLUDE_ASM(_ZN3btl3Gui15RequestCriticalEtN3gfw12SmartPointerINS_4UnitEEE);
INCLUDE_ASM(_ZN3btl3Gui12RequestBlockEtN3gfw12SmartPointerINS_4UnitEEE);
INCLUDE_ASM(_ZN3btl3Gui17CreateDamageRepelElP22btlGuiUnitPtrRepel_tagl);
INCLUDE_ASM(_ZN3btl3Gui18CreateDamageAbsorbElP23btlGuiUnitPtrAbsorb_tagl);
INCLUDE_ASM(_ZN3btl3Gui16CreateDamageMissEllP21btlGuiUnitPtrMiss_tagl);
INCLUDE_ASM(_ZN3btl3Gui19RequestAttackResultEP22btlGuiAttackResult_tagP20btlGuiUnitHandle_tagllS4_);
INCLUDE_ASM(_ZN3btl3Gui19CreateDamageStackedEl);
INCLUDE_ASM(_ZN3btl3Gui24RequestAttackResultEntryEP22btlGuiAttackResult_tagP20btlGuiUnitHandle_tagtS4_);
INCLUDE_ASM(_ZN3btl3Gui19CreateDamageSpecialElllP20btlGuiUnitHandle_tagS2_);
INCLUDE_ASM(_ZN3btl3Gui26CreateBadStatusDamagePanelEPK20datSkillEfficacy_tagN3gfw12SmartPointerINS_4UnitEEEt);
INCLUDE_ASM(_ZN3btl3Gui22RequestBadStatusDamageEttiN3gfw12SmartPointerINS_4UnitEEE);
INCLUDE_ASM(_ZN3btl3Gui18CreateCommandPanelEN3gfw12SmartPointerINS_6ActionEEENS_5Order4TurnE);
INCLUDE_ASM(_ZN3btl3Gui19IsCommandPanelReadyEv);
INCLUDE_ASM(_ZN3btl3Gui20CreateSkillNamePanelENS_2AI7CommandEjjf);
INCLUDE_ASM(_ZN3btl3Gui15SetSpriteEnableEib);
INCLUDE_ASM(_ZN3btl3Gui21CreateCharaGaugePanelEv);
INCLUDE_ASM(_ZN3btl3Gui23AddCharaGaugePanelCharaEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl3Gui26RemoveCharaGaugePanelCharaEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl3Gui26ChangeCharaGaugePanelCharaEN3gfw12SmartPointerINS_6ActionEEES4_);
INCLUDE_ASM(_ZN3btl3Gui21DeleteCharaGaugePanelEv);
INCLUDE_ASM(_ZN3btl3Gui18CreateMessagePanelEPKcf);
INCLUDE_ASM(_ZN3btl3Gui16SetGuiDrawEnableEjc);
char btl::Gui::IsGuiDraw(u32 guidraw)
{
    return (m_GuiDraw & guidraw) != 0;
}

INCLUDE_ASM(_ZN3btl3Gui20GetCommandPanelLayerEv);
INCLUDE_ASM(_ZN3btl3Gui12GetGuiSystemEi);
INCLUDE_ASM(_ZN3btl3Gui23IsCommandPanelLoadStateEv);
INCLUDE_ASM(_ZN3btl3Gui19CreateHoldUpCommandEv);
#ifdef NON_MATCHING
// 10/29 words differ
void btl::Gui::DeleteHoldUpCommand()
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)m_GuiSystemList);
    if (pNode) {
        btl::guiSystem *pSystem;
        while (1) {
            pSystem = (btl::guiSystem *)utlListNodeGetData(pNode);
            if (pSystem->IsEqual(1) & 1) {
                break;
            }
            pNode = utlListNodeGetNext(pNode);
            if (!pNode) {
                return;
            }
        }
        if (pSystem) {
            pSystem->Render(nullptr);
        }
    }
}
#else
INCLUDE_ASM(_ZN3btl3Gui19DeleteHoldUpCommandEv);
#endif

INCLUDE_ASM(_ZN3btl3Gui15GetHoldUpResultEv);
#ifdef NON_MATCHING
// 16/27 words differ
void btl::Gui::ResetHoldUpKillButton()
{
    utlListNodeWork_s *pNode;
    btl::guiSystem *pSystem;

    pNode = utlListGetNodeHead((utlListWork_s *)m_GuiSystemList);
    if (pNode) {
        while (1) {
            pSystem = (btl::guiSystem *)utlListNodeGetData(pNode);
            if (pSystem->IsEqual(1)) {
                break;
            }
            pNode = utlListNodeGetNext(pNode);
            if (!pNode) {
                return;
            }
        }
        if (pSystem) {
            ((btl::guiTalk *)pSystem)->Reset();
        }
    }
}

#else
INCLUDE_ASM(_ZN3btl3Gui21ResetHoldUpKillButtonEv);
#endif

INCLUDE_ASM(_ZN3btl3Gui13AddHoldUpItemEj);
INCLUDE_ASM(_ZN3btl3Gui19SetHoldUpSelectMaskEj);
INCLUDE_ASM(_ZN3btl3Gui13SetAmmoActionEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl3Gui11RequestTalkEP20btlGuiUnitHandle_tag);
INCLUDE_ASM(_ZN3btl3Gui12SetAmmoCountEj);
INCLUDE_ASM(_ZN3btl3Gui13SetAmmoTargetEP20btlGuiUnitHandle_tag);
INCLUDE_ASM(_ZN3btl3Gui10UpdateAmmoEv);
INCLUDE_ASM(_ZN3btl3Gui11SetAmmoRateEf);
INCLUDE_ASM(_ZN3btl3Gui16CreateCharaOrderEN3gfw12SmartPointerINS_6ActionEEEPKNS1_11PointerListIS4_EE);
#ifdef NON_MATCHING
// 10/29 words differ
void btl::Gui::DeleteCharaOrder()
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)m_GuiSystemList);
    if (pNode) {
        btl::guiSystem *pSystem;
        while (1) {
            pSystem = (btl::guiSystem *)utlListNodeGetData(pNode);
            if (pSystem->IsEqual(4) & 1) {
                break;
            }
            pNode = utlListNodeGetNext(pNode);
            if (!pNode) {
                return;
            }
        }
        if (pSystem) {
            pSystem->Render(nullptr);
        }
    }
}
#else
INCLUDE_ASM(_ZN3btl3Gui16DeleteCharaOrderEv);
#endif

INCLUDE_ASM(_ZN3btl3Gui20CheckCharaOrderIsEndEv);
INCLUDE_ASM(_ZN3btl3Gui19GetCharaOrderActionEv);
INCLUDE_ASM(_ZN3btl3Gui23IsCharaOrderRightChoiceEv);
INCLUDE_ASM(_ZN3btl3Gui31CheckCharaOrderIsCreateBankBossEv);
INCLUDE_ASM(_ZN3btl3Gui10CreateRushEv);
INCLUDE_ASM(_ZN3btl3Gui10DeleteRushEv);
INCLUDE_ASM(_ZN3btl3Gui6IsRushEv);
INCLUDE_ASM(_ZN3btl3Gui15CreateCooperateEN3gfw12SmartPointerINS_6ActionEEEj);
#ifdef NON_MATCHING
// 25/30 words differ
s64 btl::Gui::RenderPursuit()
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)m_GuiSystemList);
    if (pNode) {
        btl::guiSystem *pSystem;
        while (1) {
            pSystem = (btl::guiSystem *)utlListNodeGetData(pNode);
            if (pSystem->IsEqual(6) & 1) {
                break;
            }
            pNode = utlListNodeGetNext(pNode);
            if (!pNode) {
                return 0;
            }
        }
        if (pSystem) {
            pSystem->Render(nullptr);
        }
    }
}
#else
INCLUDE_ASM(_ZN3btl3Gui13RenderPursuitEv);
#endif

INCLUDE_ASM(_ZN3btl3Gui16IsPursuitDecidedEv);
INCLUDE_ASM(_ZN3btl3Gui16GetPursuitResultEv);
#ifdef NON_MATCHING
// 6/100 words differ
char btl::Gui::CreateRouletteBet(gfw::SmartPointer<btl::Action> spAction)
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)m_GuiSystemList);
    if (pNode) {
        while (1) {
            btl::guiSystem *pSystem = (btl::guiSystem *)utlListNodeGetData(pNode);
            if (pSystem->IsEqual(7) & 1) {
                return 0;
            }
            pNode = utlListNodeGetNext(pNode);
            if (!pNode) {
                break;
            }
        }
    }
    btl::guiRouletteBet *pBet = new btl::guiRouletteBet(spAction);
    return utlListAddNode((utlListWork_s *)m_GuiSystemList, pBet, (void *)btlGuiGuiSystemListTag) != nullptr;
}
#else
INCLUDE_ASM(_ZN3btl3Gui17CreateRouletteBetEN3gfw12SmartPointerINS_6ActionEEE);
#endif

INCLUDE_ASM(_ZN3btl3Gui16StartRouletteBetEv);
#ifdef NON_MATCHING
// 10/29 words differ
void btl::Gui::DeleteRouletteBet()
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)m_GuiSystemList);
    if (pNode) {
        btl::guiSystem *pSystem;
        while (1) {
            pSystem = (btl::guiSystem *)utlListNodeGetData(pNode);
            if (pSystem->IsEqual(7) & 1) {
                break;
            }
            pNode = utlListNodeGetNext(pNode);
            if (!pNode) {
                return;
            }
        }
        if (pSystem) {
            pSystem->Render(nullptr);
        }
    }
}
#else
INCLUDE_ASM(_ZN3btl3Gui17DeleteRouletteBetEv);
#endif

INCLUDE_ASM(_ZN3btl3Gui21CheckRouletteBetIsEndEv);
INCLUDE_ASM(_ZN3btl3Gui17GetRouletteBetNumEv);
#ifdef NON_MATCHING
// 7/100 words differ
char btl::Gui::CreateGunSelect(gfw::SmartPointer<btl::Action> spAction)
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)m_GuiSystemList);
    if (pNode) {
        while (1) {
            btl::guiSystem *pSystem = (btl::guiSystem *)utlListNodeGetData(pNode);
            if (pSystem->IsEqual(8) & 1) {
                return 0;
            }
            pNode = utlListNodeGetNext(pNode);
            if (!pNode) {
                break;
            }
        }
    }
    btl::guiGunSelect *pGun = new btl::guiGunSelect(spAction);
    return utlListAddNode((utlListWork_s *)m_GuiSystemList, pGun, (void *)btlGuiGuiSystemListTag) != nullptr;
}
#else
INCLUDE_ASM(_ZN3btl3Gui15CreateGunSelectEN3gfw12SmartPointerINS_6ActionEEE);
#endif

INCLUDE_ASM(_ZN3btl3Gui18GetGunSelectTargetEv);
INCLUDE_ASM(_ZN3btl3Gui19CloseOrRenderResultEb);
INCLUDE_ASM(_ZN3btl3Gui12HasGuiSystemEv);
INCLUDE_ASM(_ZN3btl3Gui15HasActiveSpriteEv);
INCLUDE_ASM(_ZN3btl3Gui12AddGuiSystemEv);
INCLUDE_ASM(_ZN3btl3Gui15RenderGuiSystemEv);
INCLUDE_ASM(_ZN3btl3Gui15AddEnemyTalkGuiEj);
INCLUDE_ASM(_ZN3btl3Gui18SetHoldUpDrawStateEj);
INCLUDE_ASM(_ZN3btl3Gui15DeleteGunSelectEv);
INCLUDE_ASM(_ZN3btl3Gui13GetSelectedNoEv);
INCLUDE_ASM(btlGuiGetNoisyNameMask);
INCLUDE_ASM(_ZN3btl3Gui24LoadGeneralAttackTextureEPKN3gfw11PointerListINS1_12SmartPointerINS_6ActionEEEEE);
INCLUDE_ASM(_ZN3btl3Gui38CheckGeneralAttackTextureLoadCompletedEv);
INCLUDE_ASM(_ZN3btl3Gui24FreeGeneralAttackTextureEv);
INCLUDE_ASM(_ZN3btl3Gui13CreateHPGaugeEP11datUnit_tag);
INCLUDE_ASM(_ZN3btl3Gui13DeleteHPGaugeEPv);
INCLUDE_ASM(_ZN3btl3Gui13IsHPGaugePlayEPv);
INCLUDE_ASM(_ZN3btl3Gui21SetDamagePanelVisibleEc);
s64 btl::Gui::SetSaveSkillCursor(s32 cursor)
{
    m_SaveSkillCursor = cursor;
    return (s64)this;
}

INCLUDE_ASM(_ZN3btl3Gui18GetSaveSkillCursorEv);
s32 btl::Gui::IsCutInReady()
{
    return (u8)(u64)m_pCutInTex[3];
}

INCLUDE_ASM(_ZN3btl3Gui6UpdateEPNS_7PackageElf);
INCLUDE_ASM(btlPackageSyncRenderCamera);
INCLUDE_ASM(_ZN3btl3Gui6RenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl3Gui13InitGunSelectEv);
INCLUDE_ASM(_ZN3btl3Gui13CallGunSelectEPNS_7PackageEjl);
INCLUDE_ASM(_ZN3btl3Gui8CallAmmoEPNS_7PackageEjl);
INCLUDE_ASM(_ZN3btl3Gui16SetGunSelectTimeEf);
INCLUDE_ASM(_ZN3btl3Gui21CreateChallengeResultEv);
INCLUDE_ASM(btlSoundPlayerSetBgmAsync);
#ifdef NON_MATCHING
// 14/35 words differ
utlListNodeWork_s *btlGuiFreeMatching(btlGuiListOwner *pOwner)
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)pOwner->pGuiList);
    if (pNode) {
        btl::guiSystem *pSystem;
        while (1) {
            pSystem = (btl::guiSystem *)utlListNodeGetData(pNode);
            if (pSystem->IsEqual(11) & 1) {
                break;
            }
            pNode = utlListNodeGetNext(pNode);
            if (!pNode) {
                return nullptr;
            }
        }
        if (pSystem) {
            return (utlListNodeWork_s *)btlGuiListClear((btlGuiList *)pSystem);
        }
    }
    return nullptr;
}
#else
INCLUDE_ASM(btlGuiFreeMatching);
#endif

INCLUDE_ASM(btlGuiSystemCallType11);
INCLUDE_ASM(btlGuiSystemEnableType11);
INCLUDE_ASM(_ZN3btl3Gui22SetChallengeResultFlagEb);
INCLUDE_ASM(btlGuiIsIdle);
INCLUDE_ASM(_ZN3btl3Gui19InitChallengeResultEv);
INCLUDE_ASM(_ZN3btl3Gui25IsChallengeResultFinishedEv);
#ifdef NON_MATCHING
// 4/31 words differ
s64 btl::Gui::UpdateChallengeResult()
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)m_GuiSystemList);
    if (pNode) {
        btl::guiSystem *pSystem;
        while (1) {
            pSystem = (btl::guiSystem *)utlListNodeGetData(pNode);
            if (pSystem->IsEqual(11) & 1) {
                break;
            }
            pNode = utlListNodeGetNext(pNode);
            if (!pNode) {
                return 0;
            }
        }
        if (pSystem) {
            return btlRemoveSceneNode((btlGuiChallengeResult *)pSystem);
        }
    }
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl3Gui21UpdateChallengeResultEv);
#endif

INCLUDE_ASM(btlGetCommandPanelColor);
btl::CommandPanel *btl::Gui::GetCommandPanel()
{
    if (m_pCommandPanel) {
        return m_pCommandPanel->DetachAuthenticEffect();
    }
    return m_pCommandPanel;
}
