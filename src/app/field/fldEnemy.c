#include "include_asm.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldUnit.h"
#include "app/field/fldEmy_2.h"
#include "app/field/fldMainEnemy.h"
#include "app/field/fldFSM.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldNpc.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEnemyExt.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldCurve.h"
#include "app/field/fldMisc.h"
#include "app/graphics/fade/fade.h"
#include "app/field/fldHit.h"

INCLUDE_ASM(fldEnemyVoiceStart);
INCLUDE_ASM(fldGreetingTaskUpdate);
INCLUDE_ASM(fldEnemyVoiceDestroy);
INCLUDE_ASM(fldEPLSetResource);
INCLUDE_ASM(fldEmyBaseGreetStop);
INCLUDE_ASM(fldEmyBaseGreetActive);
INCLUDE_ASM(fldEmyBaseGreetEnd);
INCLUDE_ASM(fldSupportMsgStop);
INCLUDE_ASM(fldEnemyInfoInit);
INCLUDE_ASM(fldEnemyFindKamenEyeNode);
INCLUDE_ASM(fldEnemyInfoRelease);
void fldEnemyResrcSetup(appResrcUnit **resrc, appResrcUnit *node, appResrcUnit *mesh)
{
    fldEnemyResrc *pResrc = (fldEnemyResrc *)resrc;

    gfdDevMemSetZero(resrc, 80);
    pResrc->pNode = node;
    pResrc->pMesh = mesh;
    if (node != NULL)
    {
        appResrcAttachNode(0, node);
        appResrcAttachMeshDefault(0, pResrc->pNode, 0);
    }
}

appResrcUnit *fldEnemyResrcRelease(fldEnemyResrc *pResrc)
{
    if (pResrc->pNode != NULL)
    {
        appResrcDetachNode(pResrc->pNode);
        appResrcDetachMesh(pResrc->pNode);
    }
    pResrc->pNode = NULL;
    pResrc->pMesh = NULL;
}

INCLUDE_ASM(fldEnemyMoveUpdate);
bool fldEnemyCheckEnable(fldEnemyEnableUnit *pUnit)
{
    return (pUnit->flags >> 1) & 1;
}

INCLUDE_ASM(fldEnemyUpdateAlertState);
INCLUDE_ASM(fldEnemyAnimUpdate);
INCLUDE_ASM(fldEnemyUpdateDetect);
INCLUDE_ASM(fldEnemySetAdditionalAnimWeight);
INCLUDE_ASM(searchEnemyTargetFromPos);
void fldEnemySetMoveEnable(fldEmyInfo_t *pEmyInfo, char flag)
{
    fldEnemyObj *pObj = (fldEnemyObj *)pEmyInfo;

    if (fldUnitCheckValidAndFlagged((fldPartySlot *)pEmyInfo))
    {
        pObj->flags = (pObj->flags & 0xFFFE) | ((flag & 1) == 0);
    }
}

INCLUDE_ASM(fldEnemySetWaitAll);
#ifdef NON_MATCHING
// 31/44 words differ
void fldEnemySetInOutState(fldEnemyObject *pEnemy, char bIn)
{
    if (bIn & 1) {
        if (!(pEnemy->flags & 0x40)) {
            if ((fldFsmGetState(&pEnemy->fsm) & 0xFFFE) == 8) {
                fldFSMSetState(&pEnemy->fsm, 7);
            }
        } else {
            if (fadeUpdateStep() == 4) {
                fldEmyBaseSetSummonFlag((fldEmyBaseSummon *)pEnemy->pSummon);
            }
            fldFSMSetState(&pEnemy->fsm, 9);
        }
    } else {
        if (fadeUpdateStep() == 4) {
            fldFSMSetState(&pEnemy->fsm, 8);
        } else {
            fldFSMSetState(&pEnemy->fsm, 10);
        }
    }
}
#else
INCLUDE_ASM(fldEnemySetInOutState);
#endif

s32 fldEnemyCheckSummon(fldEnemyEnableUnit * a0)
{
    return (a0->flags >> 6) & 1;
}

INCLUDE_ASM(fldEnemyResetState);
#ifdef NON_MATCHING
// 5/6 words differ
void fldEnemySetInOut(fldEnemyObj *pEnemy, char bIn)
{
    s16 bit;

    if (bIn & 1)
    {
        bit = 64;
    }
    else
    {
        bit = 0;
    }
    pEnemy->flags = (pEnemy->flags & 0xFFBF) | bit;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
void fldEnemySetInOut(fldEnemyObj *pEnemy, char bIn)
{
    if (bIn & 1) {
        pEnemy->flags |= 0x40;
    } else {
        pEnemy->flags &= ~0x40;
    }
}

#else
INCLUDE_ASM(fldEnemySetInOut);
#endif

#endif

void fldEnemySetOrnament(fldEnemyObj *pEnemy, bool bOrnament)
{
    u32 flags = (u16)pEnemy->flags & 0xFDFF;
    u32 bit = 0;

    if (bOrnament & 1) {
        bit = 512;
    }
    pEnemy->flags = flags | bit;
}

bool fldEnemyCheckKillFlag(fldEnemyFlagUnit *pUnit)
{
    return (pUnit->flags >> 1) & 1;
}

INCLUDE_ASM(fldEnemyHideNearSymbol);
INCLUDE_ASM(fldEnemyCheckSight);
INCLUDE_ASM(fldEnemyResetStateAll);
s32 fldEnemyCheckNoticeFlag(fldEnemyNoticeBase *pBase)
{
    return (pBase->pNotice->flags >> 1) & 1;
}

INCLUDE_ASM(fldEnemySetStateByFade);
INCLUDE_ASM(fldEnemyUpdateAll);
INCLUDE_ASM(fldEnemyUpdate);
INCLUDE_ASM(fldEnemyCheckNearSymbol);
INCLUDE_ASM(fldEnemyCheckFindRange);
s32 fldEnemyCheckCondition(fldEnemyCheckEntry *pEntry)
{
    if (pEntry->flags & 1)
    {
        return 1;
    }
    return ((s32(*)(fldEnemyCheckEntry *))fldEnemyCheckFuncTable[(u16)pEntry->pCheckParam->funcIndex])(pEntry);
}

INCLUDE_ASM(fldEnemyCheckPosVisible);
INCLUDE_ASM(fldEnemySetNoticeState);
INCLUDE_ASM(fldEnemyCheckViewArea);
f32 fldEnemyGetInitPathRatio(fldEnmyPath_t *pEnmyPath)
{
    f32 ratio = fldCurveGetCtrlPntRatio((fldCurve_t *)pEnmyPath->pPath, (u16)((fldCurve_t *)pEnmyPath->pPath)->init_idx);

    if (ratio > 0.0f) {
        ratio += fldCalcRateLinear(10.0f, 0.0f, fldCurveGetPathLength((fldCurve_t *)pEnmyPath->pPath, 0.0f, 1.0f));
    }
    return fminf(ratio, 1.0f);
}

#ifdef NON_MATCHING
// 2/4 words differ
char fldEnemyCheckLayoutEnable(fldEmyLayout_t *pEmyLayout)
{
    if (pEmyLayout->type & 1)
    {
        return 0;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
char fldEnemyCheckLayoutEnable(fldEmyLayout_t *pEmyLayout)
{
    if (pEmyLayout->type & 1) {
        return false;
    }
    return true;
}

#else
INCLUDE_ASM(fldEnemyCheckLayoutEnable);
#endif

#endif

#ifdef NON_MATCHING
// 4/5 words differ
void fldEnemySetLayoutEnable(fldEmyLayout_t *pEmyLayout, char flag)
{
    pEmyLayout->type = (pEmyLayout->type & ~1) | (~flag & 1);
}

#else
#ifdef NON_MATCHING
// 4/5 words differ
void fldEnemySetLayoutEnable(fldEmyLayout_t *pEmyLayout, char flag)
{
    pEmyLayout->type = (pEmyLayout->type & ~1) | (~flag & 1);
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void fldEnemySetLayoutEnable(fldEmyLayout_t *pEmyLayout, char flag)
{
    s16 type = pEmyLayout->type & ~1;

    pEmyLayout->type = type | !(flag & 1);
}

#else
INCLUDE_ASM(fldEnemySetLayoutEnable);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/3 words differ
s32 fldEnemyCheckTypeBit(fldEmyLayout_t *pLayout)
{
    return (pLayout->type & 2) != 0;
}

#else
s32 fldEnemyCheckTypeBit(fldEmyLayout_t *pLayout)
{
    return (*(u8 *)&pLayout->type >> 1) & 1;
}

#endif

INCLUDE_ASM(fldEnemySetTypeBit);
s32 fldEnemyGetEvtEncountNo(fldEnemyEncountEvt *pEnemy)
{
    return (pEnemy->encountFlags >> 2) & 1;
}

INCLUDE_ASM(fldEnemySetEvtEncountNo);
s32 fldEnemyGetEncountNo(fldEnemyNoEncount *pEnemy)
{
    return (pEnemy->encountFlags >> 3) & 1;
}

INCLUDE_ASM(fldEnemySetEncountNo);
bool fldEnemyCheckSummonFlag(fldEnemyViewFlags *pFlags)
{
    return (pFlags->flags >> 4) & 1;
}

INCLUDE_ASM(fldEnemySetTypeFlag);
bool fldEnemyCheckDungeonFlag(fldEmyLayout_t *pLayout)
{
    return ((u8)pLayout->type >> 5) & 1;
}

#ifdef NON_MATCHING
// 6/6 words differ
void fldEnemySetStateFlag(fldEnemyStateFlags *pFlags, char bSet)
{
    s16 bit;

    if (bSet & 1)
    {
        bit = 32;
    }
    else
    {
        bit = 0;
    }
    pFlags->flags = (pFlags->flags & ~32) | bit;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void fldEnemySetStateFlag(fldEnemyStateFlags *pFlags, char bSet)
{
    s32 bit = 0;

    if (bSet & 1) {
        bit = 0x20;
    }
    pFlags->flags = (pFlags->flags & ~0x20) | bit;
}

#else
INCLUDE_ASM(fldEnemySetStateFlag);
#endif

#endif

bool fldEnemyCheckLinkFlag(fldEnemyLinkFlags *pFlags)
{
    return (pFlags->flags >> 6) & 1;
}

INCLUDE_ASM(fldEnemySetProhibitFlag);
bool fldEnemyCheckActive(fldEnemyActiveFlags *pFlags)
{
    return (pFlags->flags & 1) == 0;
}

f32 fldEnemyGetBodyRadius(fldEnemyBody * pBody)
{
    return pBody->scale;
}

f32 fldEnemyGetScale(void)
{
    return 100.0f;
}

f32 fldEnemyGetCollisRadius(fldEmyInfo_t *pEmyInfo)
{
    return 80.0f;
}

f32 fldEnemyGetCollisHeight(void)
{
    return 170.0f;
}

void fldEnemySetColor(fldUnit_t *pUnit, u32 *pColor)
{
    fldUnitSetColor(pUnit, __builtin_bswap32(*pColor));
}

INCLUDE_ASM(fldEnemyCheckLockOnEnable);
INCLUDE_ASM(fldEnemyCheckWalk);
bool fldEnemyCheckStateChase(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 3)
    {
        return true;
    }
    return false;
}

bool fldEnemyCheckStateSearch(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 5)
    {
        return true;
    }
    return false;
}

INCLUDE_ASM(fldEnemyCheckVision);
bool fldEnemyCheckStateIdle(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 0)
    {
        return true;
    }
    return false;
}

bool fldEnemyCheckStateActive(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 1)
    {
        return true;
    }
    return false;
}

bool fldEnemyCheckLinkState(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 2)
    {
        return true;
    }
    return false;
}

bool fldEnemyCheckStateHold(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 4)
    {
        return true;
    }
    return false;
}

void fldEnemySetPause(fldEnemyWalk *a_pEnemy, bool a_Pause)
{
    fldEmyBaseSetPause((fldEmyBaseFlags *)a_pEnemy->pEmyBase, a_Pause);
}

INCLUDE_ASM(fldEnemyUpdateWait);
#ifdef NON_MATCHING
// 3/4 words differ
void fldEnemySetHoldFlag(fldEnemyObj *pEnemy, char bHold)
{
    bool on;
    u16 bit;

    on = bHold & 1;
    bit = on ? 0x8000 : 0;
    pEnemy->flags = (pEnemy->flags & 0x7FFF) | bit;
}

#else
#ifdef NON_MATCHING
// 3/4 words differ
void fldEnemySetHoldFlag(fldEnemyObj *pEnemy, char bHold)
{
    u16 flags = pEnemy->flags;
    u16 hold = 0;

    if (bHold & 1)
    {
        hold = 0x8000;
    }
    pEnemy->flags = hold | (flags & 0x7FFF);
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void fldEnemySetHoldFlag(fldEnemyObj *pEnemy, char bHold)
{
    if (bHold & 1) {
        pEnemy->flags |= 0x8000;
    } else {
        pEnemy->flags &= 0x7FFF;
    }
}
#else
INCLUDE_ASM(fldEnemySetHoldFlag);
#endif

#endif

#endif

bool fldEnemyCheckHoldFlag(fldEnemyObj *pEnemy)
{
    return pEnemy->flags < 0;
}

#ifdef NON_MATCHING
// 6/6 words differ
void fldEnemySetGlance(fldEnemyObj *pEnemy, char bGlance)
{
    bool on;
    u16 bit;

    on = bGlance & 1;
    bit = on ? 0x4000 : 0;
    pEnemy->flags = (pEnemy->flags & ~0x4000) | bit;
}

#else
#ifdef NON_MATCHING
// 5/6 words differ
void fldEnemySetGlance(fldEnemyObj *pEnemy, char bGlance)
{
    u16 flags = pEnemy->flags & 0xBFFF;
    u16 glance = 0;

    if (bGlance & 1)
    {
        glance = 0x4000;
    }
    pEnemy->flags = flags | glance;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void fldEnemySetGlance(fldEnemyObj *pEnemy, char bGlance)
{
    if (bGlance & 1) {
        pEnemy->flags |= 0x4000;
    } else {
        pEnemy->flags &= 0xBFFF;
    }
}
#else
INCLUDE_ASM(fldEnemySetGlance);
#endif

#endif

#endif

void fldEnemyDispatchTable(fldEnemyStateOwner *pOwner, char flag)
{
    s64 (*pFunc)(void *, char);

    if ((fldUnitCheckValidAndFlagged((fldPartySlot *)pOwner)) == 0)
    {
        return;
    }
    pFunc = fldEnemyFuncTable[*(u16 *)(pOwner->pState + 8)];
    pFunc(pOwner, flag & 1);
}

INCLUDE_ASM(fldEnemyTryRelease);
INCLUDE_ASM(fldEnemySetValue);
#ifdef NON_MATCHING
// 23/26 words differ
void fldEnemyDispatchData(fldEnemyCtrl *pCtrl, long double dt)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)pCtrl))
    {
        u64 ctrlKind = pCtrl->pCtrlParam->ctrlKind;

        if ((ctrlKind & 0xFFFFFFFB) == 0)
        {
            ((void(*)(fldEnemyCtrl *, long double))fldEnemyDataTable[ctrlKind])(pCtrl, dt);
        }
    }
}

#else
INCLUDE_ASM(fldEnemyDispatchData);
#endif

INCLUDE_ASM(fldEnemySetSummon);
INCLUDE_ASM(fldEnemyResetEncount);
void fldEnemySetSummonLife(fldEnemyObject *pEnemy, f32 life)
{
    if ((pEnemy->flags & 2) != 0)
    {
        fldEmyBaseSetSummonLife((fldEmyBaseSummonLife *)pEnemy->pSummon, life);
    }
}

void fldEnemyUpdateEvent(fldEnemy *pEnemy)
{
    if (pEnemy->stateFlags & 2)
    {
        fldEnemyResetEvent((fldEnemySummonEvent *)pEnemy->pSummonEvent);
    }
    *(u16 *)(pEnemy->pStateBits + 4) |= 0x20;
}

void fldEnemyReleaseResrc(fldEnemyResrcHolder *pHolder)
{
    if (fldUnitCheckValid((u64 *)&pHolder->pResrc))
    {
        fldLocalClearBrightAdditionalAnim((appResrcUnit *)pHolder->pResrc);
        if (pHolder->pItemArray != 0)
        {
            fldEmyResrcRelease((appResrcUnit *)pHolder->pResrc, (gfdItemArray *)pHolder->pItemArray);
            gfdItemArrayRelease((gfdItemArray *)pHolder->pItemArray);
            pHolder->pItemArray = 0;
        }
    }
}

#ifdef NON_MATCHING
// 5/6 words differ
void fldEnemySetMoveFlag(fldEnemyObj *pEnemy, char bMove)
{
    s32 flags = pEnemy->flags & 0xFF7F;

    if (bMove & 1)
    {
        flags |= 128;
    }
    pEnemy->flags = flags;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
void fldEnemySetMoveFlag(fldEnemyObj *pEnemy, char bMove)
{
    u16 flags = pEnemy->flags & ~0x80;

    if (bMove & 1) {
        flags |= 0x80;
    }
    pEnemy->flags = flags;
}

#else
INCLUDE_ASM(fldEnemySetMoveFlag);
#endif

#endif

INCLUDE_ASM(fldEnemyGetRecordField);
INCLUDE_ASM(fldEnemyStartAppear);
INCLUDE_ASM(fldEnemySummonUpdate);
INCLUDE_ASM(fldEnemyStartLeave);
INCLUDE_ASM(fldEnemyUpdateLeave);
INCLUDE_ASM(fldEnemySummon);
INCLUDE_ASM(fldEnemyIsAnyActive);
INCLUDE_ASM(fldEnemyLeaveSummon);
INCLUDE_ASM(fldEnemyClearSummon);
INCLUDE_ASM(fldEnemyReleaseSummonAll);
INCLUDE_ASM(fldLocalReleaseEnemies);
INCLUDE_ASM(fldEnemySummonClipped);
INCLUDE_ASM(fldEnemySummonNearPos);
INCLUDE_ASM(fldEnemySummonAtPos);
INCLUDE_ASM(fldEnemyReleaseSummonByState);
#ifdef NON_MATCHING
// 13/13 words differ
s32 fldMainCheckEndState(fldMainCheckWaitTask *pTask)
{
    fldMainCheckWaitState *pState;

    pState = pTask->pState;
    if (pState && pState->state == 3)
    {
        return fldMainCheckWaitEnd(pTask);
    }
    else
    {
        return 1;
    }
}

#else
#ifdef NON_MATCHING
// 14/36 words differ
s32 fldMainCheckEndState(fldMainCheckWaitTask *pTask)
{
    fldMainCheckWaitState *pState = pTask->pState;

    if (pState != NULL && pState->state == 3) {
        return fldMainCheckWaitEnd(pTask);
    }
    return 1;
}
#else
INCLUDE_ASM(fldMainCheckEndState);
#endif

#endif

INCLUDE_ASM(fldEmyBaseSummonUpdateFsm);
