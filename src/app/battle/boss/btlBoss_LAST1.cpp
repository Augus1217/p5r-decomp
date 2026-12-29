#include "include_asm.h"
#include "app/battle/boss/btlBoss_LAST1.h"
#include "lib/nn/gfx/detail.h"
#include "app/system/shared/shdBitExt.h"
#include "app/data/datUnit.h"
#include "app/data/datTable.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/gfw/src/core/gfwScene.h"

#ifdef NON_MATCHING
// 30/92 words differ
s32 btl::boss::LAST1::Load(btl::Package *pPackage)
{
    btlResidentDataBossParam *pParam = reinterpret_cast<btlResidentDataBossParam *>(pPackage);

    btlBossPlayEventSe(reinterpret_cast<s64>(this), pParam);
    if (pParam->bossId == 785)
    {
        gfw::SmartPointer<gfw::Actor> spActor(gfw::Actor::Create(31, 199, -1, -1, -1, 0, 0));
        gfw::SmartPointer<gfw::Actor> *pDest = reinterpret_cast<gfw::SmartPointer<gfw::Actor> *>(m_unk78);
        *pDest = spActor;
    }
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl4boss5LAST14LoadEPNS_7PackageE);
#endif

INCLUDE_ASM(_ZN3btl4boss5LAST17IsReadyEv);
INCLUDE_ASM(_ZN3btl4boss5LAST110InitializeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss5LAST123CreateFormationFilenameEPNS_7PackageE);
INCLUDE_ASM(btlCheckEnemyDown);
INCLUDE_ASM(_ZN3btl4boss5LAST113ActionPrepareEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss5LAST113ActionAIStartEPNS_7PackageEPNS_16CameraControllerE);
INCLUDE_ASM(_ZN3btl4boss5LAST16UpdateEP24btlPackageHeadUpdate_tagP24btlBossActionContext_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST113ActionPrepareEP23btlPackageHeadCheck_tagP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST17IsReadyEPNS_7PackageEPNS_16CameraControllerE);
INCLUDE_ASM(_ZN3btl4boss5LAST112ActionFinishEPNS_7PackageEPNS_5OrderE);
INCLUDE_ASM(_ZN3btl4boss5LAST113ActionEndTurnEPNS_7PackageEP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST116TryActionEndTurnEv);
INCLUDE_ASM(_ZN3btl4boss5LAST111PhaseUpdateEP23btlPackageHeadBegin_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST131IsChangeSkillExtensionAnimationElP24btlActionRefIsChange_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST138IsSwitchToChantSkillExtensionAnimationElP21btlAISelectAnchor_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST129ChangeSkillExtensionAnimationEP27btlPackageHeadSkillAnim_tagP22btlActionRefChange_tagPv);
INCLUDE_ASM(_ZN3btl4boss5LAST118GetSkillShotTimingEPNS_7PackageEP32btlBossLast1ShotTimingAction_tagt);
INCLUDE_ASM(_ZN3btl4boss5LAST115GetCameraBoundsEP22btlBossLast0Bounds_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST113GetEnemyScaleEP28btlBossLast0TargetSphere_tagP27btlBossLast0TargetQuery_tag);
#ifdef NON_MATCHING
// 2/33 words differ
bool btl::boss::LAST1::Start(btlBossLast1CollisionCylinder *pCylinder)
{
    if (datIsEnemy(pCylinder->pUnit))
    {
        s32 idx = datGetID(pCylinder->pUnit) - 240;
        if ((u32)idx <= 3)
        {
            if (datEnemyGetVisualTable(datGetID(pCylinder->pUnit)))
            {
                pCylinder->centerX = 0;
                pCylinder->centerY = BTL_BOSS_LAST1_CYLINDER_CENTER_Y[idx];
                pCylinder->centerZ = 0;
                pCylinder->radiusHeight = 0x4448000044898000LL;
                return true;
            }
            return false;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 25/35 words differ
bool btl::boss::LAST1::Start(btlBossLast1CollisionCylinder *pCylinder)
{
    if (datIsEnemy((datUnit *)pCylinder->pUnit))
    {
        s32 idx = datGetID((datUnit *)pCylinder->pUnit) - 240;
        if ((u32)idx <= 3)
        {
            if (datEnemyGetVisualTable(datGetID((datUnit *)pCylinder->pUnit)))
            {
                pCylinder->centerX = 0;
                pCylinder->centerY = BTL_BOSS_LAST1_CYLINDER_CENTER_Y[idx];
                pCylinder->centerZ = 0;
                pCylinder->radiusHeight = 0x4448000044898000LL;
                return true;
            }
            return false;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 25/35 words differ
bool btl::boss::LAST1::Start(btlBossLast1CollisionCylinder *pCylinder)
{
    if (datIsEnemy(pCylinder->pUnit))
    {
        s32 idx = datGetID(pCylinder->pUnit) - 240;
        if ((u32)idx <= 3)
        {
            if (datEnemyGetVisualTable(datGetID(pCylinder->pUnit)))
            {
                pCylinder->centerX = 0;
                pCylinder->centerY = BTL_BOSS_LAST1_CYLINDER_CENTER_Y[idx];
                pCylinder->centerZ = 0;
                pCylinder->radiusHeight = 0x4448000044898000LL;
                return true;
            }
            return false;
        }
    }
    return false;
}

#else
INCLUDE_ASM(_ZN3btl4boss5LAST15StartEP33btlBossLast1CollisionCylinder_tag);
#endif

#endif

#endif

bool btl::boss::LAST1::GetBossFlag()
{
    return true;
}

INCLUDE_ASM(_ZN3btl4boss5LAST115CalculateCameraEPNS_7PackageEPNS_16CameraControllerEf);
INCLUDE_ASM(_ZN3btl4boss5LAST117UnitUpdateControlEP34btlBossLast1UnitControlPackage_tagP33btlBossLast1UnitControlHandle_tagf);
INCLUDE_ASM(_ZN3btl4boss5LAST114UpdateLocationEP29btlBossLast1LocationPoint_taglP31btlBossLast1LocationPackage_tagP28btlBossLast1LocationUnit_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST13HitElP35btlBossLast1AttackMovableAction_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST116IsPlayerUnitPairEP21btlBossActionData_tagS3_);
bool btl::boss::LAST1::IsPlayerAssistAllowed()
{
    return false;
}

INCLUDE_ASM(_ZN3btl4boss5LAST112GetBlendTimeEP25btlBossLast1BlendUnit_tagPf);
bool btl::boss::LAST1::IsAutoTargetAllowed()
{
    return false;
}

bool btl::boss::LAST1::IsRecoveryDown(btlBossLast1RecoveryPackage *pPackage)
{
    return pPackage->battleId == 785;
}

INCLUDE_ASM(_ZN3btl4boss5LAST113GetDeadActionEP27btlBossLast1DeadPackage_tagP26btlBossLast1DeadAction_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST122PlayInfoSupportCommandEP25btlPackageInfoSupport_tagP33btlBossLast1InfoSupportAction_tag);
bool btl::boss::LAST1::IsCutinAllowed()
{
    return false;
}

bool btl::boss::LAST1::IsFlagUnset(btlActor_tag*)
{
    return false;
}

INCLUDE_ASM(_ZN3btl4boss5LAST116GetFormationDataEP29btlBossLast1FormationData_taglst);
INCLUDE_ASM(_ZN3btl4boss5LAST113GetProgressIdEP31btlBossLast1ProgressPackage_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST114CreateCutsceneEP31btlBossLast1CutscenePackage_tag);
#ifdef NON_MATCHING
// 7/30 words differ
bool btl::boss::LAST1::CreateSkillBEDEffectAndSEFilename(char *pBEDFname, char *pAcbFname, btl::Package *pPackage, void *a5, u16 skillID)
{
    if (skillID != 181)
    {
        return false;
    }
    u32 r = j_sprintf_got(pBEDFname, "battle/skill/%04d_788.BED", 181);
    if (!(shdBitCHK(r) & 1))
    {
        j_sprintf_got(pAcbFname, "sound/skillse/%04d.acb", 181);
    }
    else
    {
        j_sprintf_got(pAcbFname, "sound_ja/skillse/%04d.acb", 181);
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 7/30 words differ
bool btl::boss::LAST1::CreateSkillBEDEffectAndSEFilename(char *pBEDFname, char *pAcbFname, btl::Package *pPackage, void *a5, u16 skillID)
{
    if (skillID != 181)
    {
        return false;
    }
    u32 r = j_sprintf_got(pBEDFname, "battle/skill/%04d_788.BED", 181);
    const char *fmt = "sound/skillse/%04d.acb";
    if (shdBitCHK(r) & 1)
    {
        fmt = "sound_ja/skillse/%04d.acb";
    }
    j_sprintf_got(pAcbFname, fmt, 181);
    return true;
}

#else
#ifdef NON_MATCHING
// 7/30 words differ
bool btl::boss::LAST1::CreateSkillBEDEffectAndSEFilename(char *pBEDFname, char *pAcbFname, btl::Package *pPackage, void *a5, u16 skillID)
{
    if (skillID != 181)
    {
        return false;
    }
    u32 result = j_sprintf_got(pBEDFname, "battle/skill/%04d_788.BED", 181);
    const char *pFormat = (shdBitCHK(result) & 1) == 0 ? "sound/skillse/%04d.acb" : "sound_ja/skillse/%04d.acb";
    j_sprintf_got(pAcbFname, pFormat, 181);
    return true;
}

#else
#ifdef NON_MATCHING
// 7/30 words differ
bool btl::boss::LAST1::CreateSkillBEDEffectAndSEFilename(char *pBEDFname, char *pAcbFname, btl::Package *pPackage, void *pWork, u16 skillID)
{
    if (skillID != 181)
    {
        return false;
    }
    s32 len = j_sprintf_got(pBEDFname, "battle/skill/%04d_788.BED", 181);
    j_sprintf_got(pAcbFname, (shdBitCHK(len) & 1) ? "sound_ja/skillse/%04d.acb" : "sound/skillse/%04d.acb", 181);
    return true;
}

#else
INCLUDE_ASM(_ZN3btl4boss5LAST133CreateSkillBEDEffectAndSEFilenameEPcS2_PNS_7PackageEPvt);
#endif

#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl4boss5LAST117GetHelperPositionEP16btlCameraEye_tagP26btlBossPyramidVf80Args_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST115IsAttackMovableEP28btlBoss_PyramidVf112Args_tagP32btlBoss_PyramidVf112UnitArgs_tag);
INCLUDE_ASM(_ZN3btl4boss5LAST119AffectSkillEfficacyEP28btlBoss_PyramidVf116Args_tagP32btlBoss_PyramidVf116UnitArgs_tagj);
INCLUDE_ASM(_ZN3btl4boss5LAST112CheckPackageEPNS_7PackageEl);
INCLUDE_ASM(_ZN3btl4boss5LAST18IsResultEPfPNS_7PackageEP22btlBossResultQuery_tagi);
INCLUDE_ASM(_ZN3btl4boss5LAST110GetEnemyIdEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss5LAST1D1Ev);
INCLUDE_ASM(_ZN3btl4boss5LAST1D0Ev);
