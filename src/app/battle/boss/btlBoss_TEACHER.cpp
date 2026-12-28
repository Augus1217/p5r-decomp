#include "include_asm.h"
#include "app/battle/boss/btlBoss_TEACHER.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/data/datTable.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdNode.h"

INCLUDE_ASM(_ZN3btl4boss7TEACHER11PhaseUpdateEPNS_7PackageE);
void btl::boss::TEACHER::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    datSetFlag(0x30000010, 0);
    datSetFlag(0x30000011, 0);
    datSetFlag(0x30000012, 0);
    datSetFlag(0x30000013, 0);
    datSetFlag(0x30000014, 0);
    datSetFlag(0x30000015, 0);
    datSetFlag(0x30000016, 0);
    datSetFlag(0x30000017, 0);
    datSetFlag(0x30000018, 0);
    datSetFlag(0x300000AF, 0);
    datSetFlag(0x3000000A, 0);
    datSetFlag(0x300001BF, 0);
    datSetFlag(0x300001CD, 0);
    datSetFlag(0x300001CE, 0);
    datSetFlag(0x30000162, 0);
    datSetFlag(0x300001CA, 0);
    datSetFlag(0x30000152, 0);
    datSetFlag(0x30000163, 0);
    datSetCounter(201, 0);
    m_Flags.h0 = 256;
    m_Count = 0;
    m_Sum = 0;
    m_bActive = 1;
    datSetFlag(0x300001B6, 0);
    datSetCounter(303, 0);
    m_BaseId = 0;
    datGetFlag(0x30000101);
    m_IsReady = 0;
    m_IsBusy = 0;
    m_Hp = 0;
    m_State = 0;
    pkg->m_Flags.m_unkEncount |= 4;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER9SortOrderEPvP19btlBossUnitList_tag);

void btl::boss::TEACHER::PhaseBeginning()
{
}

#ifdef NON_MATCHING
// 43/59 words differ
s32 btl::boss::TEACHER::ApplyStage(btl::Package *pkg)
{
    appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)pkg->m_EnvironmentMajor, 111, -1, -1);
    if (pUnit) {
        _VmathVector3 scale;
        gfdNode *pNode = appResrcGetNode(pUnit);
        scale.x = 2.0f;
        scale.y = 2.0f;
        scale.z = 2.0f;
        gfdNodeSetScale(pNode, &scale);
    }
    s32 id = m_BaseId + 101;
    do {
        pUnit = appResrcSearchCustom(13, -1, (u16)pkg->m_EnvironmentMajor, ++id, -1, -1);
        if (pUnit) {
            _VmathVector3 scale;
            gfdNode *pNode = appResrcGetNode(pUnit);
            scale.x = 2.0f;
            scale.y = 2.0f;
            scale.z = 2.0f;
            gfdNodeSetScale(pNode, &scale);
        }
    } while (id < m_BaseId + 105);
    m_State = 1;
}

#else
INCLUDE_ASM(_ZN3btl4boss7TEACHER10ApplyStageEPNS_7PackageE);
#endif

#ifdef NON_MATCHING
// 28/330 words differ
void btl::boss::TEACHER::Update(btlBossTeacherStateCtx *pCtx)
{
    if (m_State == 1) {
        u32 offset = 4 * (m_BaseId < 1);
        u32 last = offset | 0x69;
        if (offset + 102 <= last) {
            u32 id = offset + 101;
            do {
                appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)pCtx->resId, ++id, -1, -1);
                if (pUnit) {
                    appResrcSetVisible(pUnit, 0);
                }
            } while (id < last);
        }
        m_State = 2;
    }
}

#else
#ifdef NON_MATCHING
// 2/44 words differ
void btl::boss::TEACHER::Update(btlBossTeacherStateCtx *pCtx)
{
    if (m_State == 1)
    {
        u32 offset = 4 * (m_BaseId < 1);
        u32 last = offset | 0x69;
        if (offset + 102 <= last)
        {
            u32 id = offset + 101;
            do
            {
                appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)pCtx->resId, ++id, -1, -1);
                if (pUnit)
                {
                    appResrcSetVisible(pUnit, 0);
                }
            } while (id < last);
        }
        m_State = 2;
    }
}

#else
#ifdef NON_MATCHING
// 61/330 words differ
void btl::boss::TEACHER::Update(btlBossTeacherStateCtx *pCtx)
{
    if (m_State == 1)
    {
        u32 base = m_BaseId < 1;
        u32 last = (base << 2) | 105;
        u32 id = (base << 2) + 101;
        if (id + 1 <= last)
        {
            do
            {
                appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)pCtx->resId, ++id, -1, -1);
                if (pUnit)
                {
                    appResrcSetVisible(pUnit, 0);
                }
            } while (id < last);
        }
        m_State = 2;
    }
}

#else
INCLUDE_ASM(_ZN3btl4boss7TEACHER6UpdateEP26btlBossTeacherStateCtx_tag);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionPrepareElP26btlBossTeacherEventCtx_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHER16CheckExistTrophyEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionStandbyEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionAIStartEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER18SetSkillLastAffectEPNS_7PackageEPNS_6ActionEPK20datSkillEfficacy_tag);
bool btl::boss::TEACHER::ApplyStage()
{
    return true;
}

bool btl::boss::TEACHER::ActionStandby()
{
    return true;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER18IsOccurrenceHoldUpEPNS_7PackageEN3gfw12SmartPointerINS_2AIEEE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER12HoldUpResultEP27btlBossTeacherSelectCtx_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHER12ResetPackageEPNS_7PackageE);
bool btl::boss::TEACHER::ActionReinforcement()
{
    if (datGetFlag(0x30000101) && m_IsReady == 0)
    {
        return true;
    }
    return false;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionEndTurnEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionEndTurnEPNS_7PackageEPNS_6ActionE);
void btl::boss::TEACHER::TryActionEndTurn(btl::Package *pkg, btl::Action *pAction)
{
    TEACHER::ActionEndTurn(pkg, pAction);
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER14ActionDispatchEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER15SkillLookTargetEPNS_7PackageEPNS_6ActionEt);
s32 btl::boss::TEACHER::IsLookingTargetOnCommandview(btl::Package *pkg, gfw::SmartPointer<btl::Action> pAction)
{
    return 0;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER17UnitUpdateControlEPNS_7PackageEN3gfw12SmartPointerINS_4UnitEEEf);
INCLUDE_ASM(_ZN3btl4boss7TEACHER38IsSwitchToChantSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss7TEACHER31IsChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss7TEACHER29ChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss7TEACHER18GetSkillShotTimingEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);

bool btl::boss::TEACHER::GetBossFlag()
{
    return true;
}

bool btl::boss::TEACHER::GetPhase()
{
    return false;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER15CalculateCameraEPNS_7PackageEPNS_16CameraControllerEf);
#ifdef NON_MATCHING
// 9/44 words differ
void btl::boss::TEACHER::GetCameraCollision(btl::Cylinder *pCylinder, btl::Package *pkg, const btl::Unit *pUnit)
{
    if (!datIsEnemy(pUnit->m_pWork)) {
        return;
    }
    if (datGetID(pUnit->m_pWork) != 201 && datGetID(pUnit->m_pWork) != 465) {
        return;
    }
    gfdVec3 center = pUnit->GetCollisionCenter();
    pCylinder->m_Radius = pUnit->GetCollisionRadius();
    pCylinder->m_Height = 400.0f;
    gfdVec3 bottom = pUnit->GetCollisionBottomCenter();
    pCylinder->m_Center.m_Pnt.z = center.z;
    pCylinder->m_Center.m_Pnt.x = center.x;
    pCylinder->m_Center.m_Pnt.y = bottom.y + pCylinder->m_Height * 0.5f;
}

#else
#ifdef NON_MATCHING
// 9/44 words differ
void btl::boss::TEACHER::GetCameraCollision(btl::Cylinder *pCylinder, btl::Package *pkg, const btl::Unit *pUnit)
{
    if (!datIsEnemy(pUnit->m_pWork))
    {
        return;
    }
    if (datGetID(pUnit->m_pWork) != 201 && datGetID(pUnit->m_pWork) != 465)
    {
        return;
    }
    gfdVec3 center = pUnit->GetCollisionCenter();
    pCylinder->m_Radius = pUnit->GetCollisionRadius();
    pCylinder->m_Height = 400.0f;
    gfdVec3 bottom = pUnit->GetCollisionBottomCenter();
    pCylinder->m_Center.m_Pnt.z = center.z;
    pCylinder->m_Center.m_Pnt.x = center.x;
    pCylinder->m_Center.m_Pnt.y = bottom.y + pCylinder->m_Height * 0.5f;
}

#else
INCLUDE_ASM(_ZN3btl4boss7TEACHER18GetCameraCollisionEPNS_8CylinderEPNS_7PackageEPKNS_4UnitE);
#endif

#endif

s32 btl::boss::TEACHER::Start(btlBossTeacherCalcCtx *pCtx)
{
    if (!datIsEnemy(pCtx->pUnit)) {
        return 0;
    }
    if (datGetID(pCtx->pUnit) != 201 && datGetID(pCtx->pUnit) != 465) {
        return 0;
    }
    if (!datGetFlag(0x30000016)) {
        return 0;
    }
    datEnemyCylinder *pTable = datEnemyGetVisualTable(204);
    s32 height = *(s32 *)&pTable->normalCylinderVirtualHeight;
    s32 radius = *(s32 *)&pTable->normalCylinderVirtualRadius;
    s64 centerXY = *(s64 *)&pTable->normalCylinderCenterX;
    s32 centerZ = *(s32 *)&pTable->normalCylinderCenterZ;
    pCtx->cylCenterX = centerXY;
    pCtx->cylCenterZ = centerZ;
    pCtx->cylHeight = height;
    pCtx->cylRadius = radius;
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER13GetEnemyScaleEP24btlBossTeacherPosCtx_tagP25btlBossTeacherPosUnit_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHER17GetHelperPositionEP24btlBossTeacherRotCtx_tagP25btlBossTeacherRotUnit_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHER19AffectSkillEfficacyEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEPK20datSkillEfficacy_tagj);
INCLUDE_ASM(_ZN3btl4boss7TEACHER23PlayInfoSupport_CommandEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER14CreateCutsceneEP26btlBossTeacherResetCtx_tag);
bool btl::boss::TEACHER::ReadState(u32 *pState, s64 a1, u16 id)
{
    if ((id == 453 || id == 454 || id == 377) && pState != nullptr) {
        *pState = 0;
        return true;
    }
    return false;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER8SetStateEl);
s32 btl::boss::TEACHER::GetEnemyId(btlBossTeacherReleaseCtx *pReleaseCtx)
{
    if (pReleaseCtx->state == 839) {
        return 465;
    }
    return 201;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER14IsSequenceDoneEP27btlBossTeacherFinishCtx_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHERD1Ev);
INCLUDE_ASM(_ZN3btl4boss7TEACHERD0Ev);
INCLUDE_ASM(btlResidentDataLoadEnemy0497Actors);
