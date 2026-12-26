#include "include_asm.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldUnit.h"
#include "app/field/fldLocal_3.h"
#include "app/shared/shdPersona.h"
#include "app/field/enemy/fldEnemyEncount.h"
#include "app/field/fldNpc.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/field/fldLocal.h"
#include "app/field/fldMisc.h"
#include "app/field/fldSupport.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldCommon.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldMainEnemy.h"
#include "app/field/fldFSM.h"
#include "app/field/fldEmy_2.h"
#include "app/field/fldSound.h"
#include "app/field/fldEnemyEmy.h"

INCLUDE_ASM(fldEnemyCheckEncount);
INCLUDE_ASM(fldEnemyGetEncountTarget);
INCLUDE_ASM(fldEnemyEncountStart);
gfdTask *fldEnemyEncountCommandStart(gfdTask *id, void *pEmyInfo)
{
    gfdTask_tag_48_t *pData = id->workData;

    pData[1].field_7cc0 |= 2;
    pData->rectX = -2;
    return fldEmyEncountCommandStart(id, (fldEmyInfo_t *)pEmyInfo);
}

INCLUDE_ASM(fldEnemyClearEncountDisable);
INCLUDE_ASM(fldEnemyClearEncountCheck);
#ifdef NON_MATCHING
// 1/5 words differ
s32 fldLocalCheckSkipFlag(gfdTask *a1)
{
    return (a1->workData[1].field_7cc0 >> 3) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldLocalCheckSkipFlag(gfdTask *a1)
{
    gfdTask_tag_48_t *pData = a1->workData;

    return (pData[1].field_7cc0 & 8) != 0;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldLocalCheckSkipFlag(gfdTask *pTask)
{
    return ((u8)pTask->workData[1].field_7cc0 >> 3) & 1;
}
#else
INCLUDE_ASM(fldLocalCheckSkipFlag);
#endif

#endif

#endif

INCLUDE_ASM(fldLocalSetSkipFlag);
#ifdef NON_MATCHING
// 7/15 words differ
s32 fldEnemyCheckLostFlag(fldEnemyLostStatus *a0)
{
    return (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1) && ((a0->flags >> 4) & 1);
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckLostFlag(fldEnemyLostStatus *a0)
{
    s32 result = 0;

    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1)
    {
        result = (a0->flags >> 4) & 1;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckLostFlag(fldEnemyLostStatus *a0)
{
    return (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1) ? ((a0->flags >> 4) & 1) : 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckLostFlag(fldEnemyLostStatus *a0)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1)
    {
        return (a0->flags >> 4) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckLostFlag(fldEnemyLostStatus *pEnemy)
{
    if (!(fldUnitCheckValidAndFlagged((fldPartySlot *)pEnemy) & 1))
    {
        return 0;
    }
    return (pEnemy->flags >> 4) & 1;
}
#else
INCLUDE_ASM(fldEnemyCheckLostFlag);
#endif

#endif

#endif

#endif

#endif

bool fldEnemyCheckAwareState(fldEnemyAwareState *a0)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1)
    {
        if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1)
        {
            if ((~a0->awareFlags & 0x90) == 0)
            {
                return true;
            }
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckLockFlag(fldPCEnemyUnit *a0)
{
    s32 result;

    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1)
    {
        result = (a0->flags >> 6) & 1;
    }
    else
    {
        result = 0;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckLockFlag(fldPCEnemyUnit *a0)
{
    return (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1) ? ((a0->flags >> 6) & 1) : 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckLockFlag(fldPCEnemyUnit *a0)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1)
    {
        return (a0->flags >> 6) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckLockFlag(fldPCEnemyUnit *pEnemy)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)pEnemy) & 1)
    {
        return (pEnemy->flags >> 6) & 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldEnemyCheckLockFlag);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckMoveHold(fldEnemyMoveEntry *a0)
{
    return (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1) ? (a0->flags & 1) : 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckMoveHold(fldEnemyMoveEntry *a0)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1)
    {
        return a0->flags & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckMoveHold(fldEnemyMoveEntry *a0)
{
    return (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1) ? (a0->flags & 1) : 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckMoveHold(fldEnemyMoveEntry *a0)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1)
    {
        return a0->flags & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckMoveHold(fldEnemyMoveEntry *pEnemy)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)pEnemy) & 1)
    {
        return pEnemy->flags & 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldEnemyCheckMoveHold);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckFindHold(fldEnemyEntryInfo *a0)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1)
    {
        return (a0->flags >> 1) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckFindHold(fldEnemyEntryInfo *a0)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1)
    {
        return (a0->flags >> 1) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckFindHold(fldEnemyEntryInfo *a0)
{
    if ((fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1) == 0)
    {
        return 0;
    }
    return (a0->flags >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckFindHold(fldEnemyEntryInfo *a0)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1)
    {
        return (a0->flags >> 1) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckFindHold(fldEnemyEntryInfo *pEnemy)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)pEnemy) & 1)
    {
        return (pEnemy->flags >> 1) & 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldEnemyCheckFindHold);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldEnemyCheckFindTarget);
#ifdef NON_MATCHING
// 60/80 words differ
bool fldEnemyCheckInFindCone(s16 *a0, fldEnemyInActor *a1, _VmathVector3 *a2, f32 a3)
{
    fldEnemyCheckParam *pParam = (fldEnemyCheckParam *)a1->pParam;
    _VmathVector3 face;
    _VmathVector3 dir;

    if (pParam->unk4[0] & 2)
    {
        return false;
    }
    if (!(a1->flags & 1) &&
        !(((s32(*)(fldEnemyInActor *))fldEnemyCheckFuncTable[(u16)pParam->funcIndex])(a1) & 1) &&
        ((fldLocalCheckAlertZero((fldLocalMapArea *)a0) & 1) ||
         ((fldLocalCheckDungeonArea((fldLocalMapArea *)a0) & 1) && (fldLocalCheckGameFlag() & 1))))
    {
        return false;
    }
    if (fldEnemyCheckPlayerIgnored((fldMainWork_t *)a0, (fldEnemyUnit *)a1))
    {
        return false;
    }
    if ((fldLocalCheckDngSubRoute((fldMainWork_t *)a0) & 1) && !(a1->flags & 1) &&
        !(((s32(*)(fldEnemyInActor *))fldEnemyCheckFuncTable[(u16)((fldEnemyCheckParam *)a1->pParam)->funcIndex])(a1) & 1))
    {
        return false;
    }
    fldUnitGetOrientation((fldUnit_t *)a1, &face);
    fldVec3SubXZPlane(&dir, a2, (_VmathVector3 *)fldUnitGetRotation((fldUnit_t *)a1));
    fldVec3Normalize(&dir, &dir);
    return !(dir.x * face.x + dir.y * face.y + dir.z * face.z < a3);
}

#else
INCLUDE_ASM(fldEnemyCheckInFindCone);
#endif

INCLUDE_ASM(fldAnyUnitFlagSet);
INCLUDE_ASM(fldAnyUnitFlagPairSet);
INCLUDE_ASM(fldEnemyCheckPCAttackActionArea);
INCLUDE_ASM(fldEnemyCollectNear);
INCLUDE_ASM(fldEnemyEncountSet);
INCLUDE_ASM(fldLocalEnemyCullingCallback);
INCLUDE_ASM(fldEnemyCheckActionEnable);
INCLUDE_ASM(fldEnemyStartAlertEffect);
INCLUDE_ASM(fldSurpriseStartEffect);
INCLUDE_ASM(fldLocalClearSearchFlags);
INCLUDE_ASM(fldEnemyRollNoticeFlag);
INCLUDE_ASM(fldLocalCheckAnyEnemyFlag);
#ifdef NON_MATCHING
// 7/15 words differ
s32 fldEnemyCheckSearchFlag(fldEnemyStatus *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (a0->flags >> 2) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckSearchFlag(fldEnemyStatus *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (a0->flags >> 2) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckSearchFlag(fldEnemyStatus *a0)
{
    bool enabled = fldLocalCheckEnemyEnabled() & 1;

    if (enabled)
    {
        return (a0->flags >> 2) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckSearchFlag(fldEnemyStatus *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (a0->flags >> 2) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckSearchFlag(fldEnemyStatus *pEnemy)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (pEnemy->flags >> 2) & 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldEnemyCheckSearchFlag);
#endif

#endif

#endif

#endif

#endif

void fldEnemyResetFlags(fldEnemyFlags *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        s16 flags = a0->flags & 0xFFEB;
        a0->pOwner = 0;
        a0->flags = flags;
    }
}

INCLUDE_ASM(fldLocalUpdateAlert);
INCLUDE_ASM(fldLocalAlertEffUpdateColor);
#ifdef NON_MATCHING
// 36/60 words differ
s32 fldEmyMiscCheckSurprise(gfdTask *a1, fldEmyMiscActor *a2)
{
    gfdTask_tag_48_t *workData;
    u32 limit;
    s32 noneId;
    s16 chance;

    if (a2->flags & 0x10)
    {
        return 0;
    }
    workData = a1->workData;
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)workData) & 1))
    {
        return 0;
    }
    limit = (fldLocalCheckAlertMax() & 1) ? 99 : 100;
    if ((u32)fldLocalGetAlertValue_1() >= limit)
    {
        return 0;
    }
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)workData) & 1))
    {
        return 0;
    }
    if (fldLocalCheckAnyEnemyFlag((fldEnemyTable *)workData) & 1)
    {
        return 0;
    }
    if (fldEnemyCheckPathValid((gfdTask *)workData->field_108))
    {
        return 0;
    }
    a2->flags |= 0x10;
    noneId = (s16)fldEmyMiscGetNoneId();
    if (noneId < 1)
    {
        return 0;
    }
    chance = noneId + (u8)workData[2].entryIconId;
    if ((u8)fldMiscGetRandom(100) >= chance)
    {
        return 0;
    }
    a2->flags |= 8;
    return 1;
}

#else
#ifdef NON_MATCHING
// 36/60 words differ
s32 fldEmyMiscCheckSurprise(gfdTask *a1, fldEmyMiscActor *a2)
{
    gfdTask_tag_48_t *pWork;
    u32 limit;
    s32 noneId;
    s16 chance;

    if (a2->flags & 0x10)
    {
        return 0;
    }
    pWork = a1->workData;
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)pWork) & 1))
    {
        return 0;
    }
    limit = (fldLocalCheckAlertMax() & 1) ? 99 : 100;
    if ((u32)fldLocalGetAlertValue_1() >= limit)
    {
        return 0;
    }
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)pWork) & 1))
    {
        return 0;
    }
    if (fldLocalCheckAnyEnemyFlag((fldEnemyTable *)pWork) & 1)
    {
        return 0;
    }
    if (fldEnemyCheckPathValid((gfdTask *)pWork->field_108))
    {
        return 0;
    }
    a2->flags |= 0x10;
    noneId = (s16)fldEmyMiscGetNoneId();
    if (noneId < 1)
    {
        return 0;
    }
    chance = noneId + (u8)pWork[2].entryIconId;
    if ((u8)fldMiscGetRandom(100) >= chance)
    {
        return 0;
    }
    a2->flags |= 8;
    return 1;
}

#else
#ifdef NON_MATCHING
// 19/60 words differ
s32 fldEmyMiscCheckSurprise(gfdTask *a1, fldEmyMiscActor *a2)
{
    gfdTask_tag_48_t *pData;
    u32 limit;
    s16 noneId;

    if (a2->flags & 0x10)
    {
        return 0;
    }
    pData = a1->workData;
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)pData) & 1))
    {
        return 0;
    }
    limit = (fldLocalCheckAlertMax() & 1) ? 99 : 100;
    if ((u32)fldLocalGetAlertValue_1() >= limit)
    {
        return 0;
    }
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)pData) & 1))
    {
        return 0;
    }
    if (fldLocalCheckAnyEnemyFlag((fldEnemyTable *)pData) & 1)
    {
        return 0;
    }
    if (fldEnemyCheckPathValid((gfdTask *)pData->field_108))
    {
        return 0;
    }
    a2->flags |= 0x10;
    noneId = fldEmyMiscGetNoneId();
    if (noneId < 1)
    {
        return 0;
    }
    if ((u8)fldMiscGetRandom(100) >= (s16)(noneId + (u8)pData[2].entryIconId))
    {
        return 0;
    }
    a2->flags |= 8;
    return 1;
}

#else
#ifdef NON_MATCHING
// 16/60 words differ
s32 fldEmyMiscCheckSurprise(gfdTask *pTask, fldEmyMiscActor *pActor)
{
    gfdTask_tag_48_t *pData;
    u32 limit;
    s16 noneId;

    if (pActor->flags & 0x10)
    {
        return 0;
    }
    pData = pTask->workData;
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)pData) & 1))
    {
        return 0;
    }
    limit = (fldLocalCheckAlertMax() & 1) ? 99 : 100;
    if ((u32)fldLocalGetAlertValue_1() >= limit)
    {
        return 0;
    }
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)pData) & 1))
    {
        return 0;
    }
    if (fldLocalCheckAnyEnemyFlag((fldEnemyTable *)pData) & 1)
    {
        return 0;
    }
    if (fldEnemyCheckPathValid((gfdTask *)pData->field_108))
    {
        return 0;
    }
    pActor->flags |= 0x10;
    noneId = fldEmyMiscGetNoneId();
    if (noneId < 1)
    {
        return 0;
    }
    if ((u8)fldMiscGetRandom(100) >= (s16)(noneId + (u8)pData[2].entryIconId))
    {
        return 0;
    }
    pActor->flags |= 8;
    return 1;
}
#else
INCLUDE_ASM(fldEmyMiscCheckSurprise);
#endif

#endif

#endif

#endif

void fldEmyClearStateFlag(s64 a0, fldEmyState *a1)
{
    a1->flags &= ~8;
}

#ifdef NON_MATCHING
// 7/15 words differ
s32 fldEnemyCheckAlertFlag(fldEnemyStatus *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (a0->flags >> 3) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckAlertFlag(fldEnemyStatus *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (a0->flags >> 3) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckAlertFlag(fldEnemyStatus *a0)
{
    return (fldLocalCheckEnemyEnabled() & 1) ? ((a0->flags >> 3) & 1) : 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckAlertFlag(fldEnemyStatus *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (a0->flags >> 3) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 fldEnemyCheckAlertFlag(fldEnemyStatus *pEnemy)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (pEnemy->flags >> 3) & 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldEnemyCheckAlertFlag);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldEnemySetPauseAll);
#ifdef NON_MATCHING
// 15/24 words differ
void fldEmySetEffectTarget(fldEmyEffectTarget *a0, char a1)
{
    s16 flags = a0->flags;
    gfdItemArray *pItemArray;

    if (a1 & 1)
    {
        a0->flags = flags | 0x2000;
        return;
    }
    pItemArray = a0->pItemArray;
    a0->flags = flags & 0xDFFF;
    if (pItemArray)
    {
        fldEmyResrcRelease(a0->pResrc, pItemArray);
        gfdItemArrayRelease(a0->pItemArray);
        a0->pItemArray = 0;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldEmySetEffectTarget(fldEmyEffectTarget *a0, char a1)
{
    s16 flags = a0->flags;

    if (!(a1 & 1))
    {
        gfdItemArray *pItemArray = a0->pItemArray;

        a0->flags = flags & 0xDFFF;
        if (pItemArray)
        {
            fldEmyResrcRelease(a0->pResrc, pItemArray);
            gfdItemArrayRelease(a0->pItemArray);
            a0->pItemArray = 0;
        }
    }
    else
    {
        a0->flags = flags | 0x2000;
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldEmySetEffectTarget(fldEmyEffectTarget *a0, char a1)
{
    s16 flags = a0->flags;
    gfdItemArray *pItemArray;

    if (a1 & 1)
    {
        a0->flags = flags | 0x2000;
    }
    else
    {
        pItemArray = a0->pItemArray;
        a0->flags = flags & 0xDFFF;
        if (pItemArray != NULL)
        {
            fldEmyResrcRelease(a0->pResrc, pItemArray);
            gfdItemArrayRelease(a0->pItemArray);
            a0->pItemArray = NULL;
        }
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldEmySetEffectTarget(fldEmyEffectTarget *a0, char a1)
{
    if (a1 & 1)
    {
        a0->flags |= 0x2000;
    }
    else
    {
        a0->flags &= ~0x2000;
        if (a0->pItemArray != NULL)
        {
            fldEmyResrcRelease(a0->pResrc, a0->pItemArray);
            gfdItemArrayRelease(a0->pItemArray);
            a0->pItemArray = NULL;
        }
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldEmySetEffectTarget(fldEmyEffectTarget *pEnemy, char bEnable)
{
    if (bEnable & 1)
    {
        pEnemy->flags |= 0x2000;
    }
    else
    {
        pEnemy->flags &= ~0x2000;
        if (pEnemy->pItemArray != NULL)
        {
            fldEmyResrcRelease(pEnemy->pResrc, pEnemy->pItemArray);
            gfdItemArrayRelease(pEnemy->pItemArray);
            pEnemy->pItemArray = NULL;
        }
    }
}
#else
INCLUDE_ASM(fldEmySetEffectTarget);
#endif

#endif

#endif

#endif

#endif

void fldEmyBaseShutdownDebugViewer(fldEmyBaseOwner *a0)
{
    if ((u16)fldFsmGetState(&a0->fsm) == 14)
    {
        fldDebugDungeonViewerShutdown((gfdTask *)a0->pTask);
    }
}

#ifdef NON_MATCHING
// 18/20 words differ
s32 fldLocalGetLookupValue(fldLocalEnemyInfo *pEnemy)
{
    fldLocalEnemyState *pState = pEnemy->pState;

    if (pState == NULL)
    {
        return -1;
    }
    switch ((u16)pState->stateNo)
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        return fldIdGetLookupValue((u16)pState->lookupId);
    }
    return -1;
}
#else
INCLUDE_ASM(fldLocalGetLookupValue);
#endif

gfdTask *j_fldEmyFootStepCreate(gfdTask *a0)
{
    return (gfdTask *)fldEmyFootStepCreate(a0);
}

INCLUDE_ASM(fldTaskSetUnitSnd);
INCLUDE_ASM(j_fldEmyDeathSeStart);
INCLUDE_ASM(fldLocalFlagPositionUpdate);
INCLUDE_ASM(fldLocalCheckDngEnterReady);
#ifdef NON_MATCHING
// 44/88 words differ
void fldPcColorSet(fldPcColor *color, f32 fade)
{
    gfdRGBAFloat rgba;
    gfdColorBytes bytes;
    u8 blue;

    if (fade < 0.6f)
    {
        bytes.colorR = 0;
        bytes.colorG = 200;
        blue = 170;
    }
    else if (fade < 0.8f)
    {
        bytes.colorR = 255;
        bytes.colorG = 255;
        blue = 1;
    }
    else
    {
        bytes.colorR = 255;
        if (fade < 0.9f)
        {
            bytes.colorG = 35;
            blue = 1;
        }
        else
        {
            blue = 0;
            bytes.colorG = 0;
        }
    }
    bytes.colorB = blue;
    bytes.colorA = 255;
    gfdRGBAToRGBAFloat(&bytes, &rgba);
    color->baseR = rgba.r;
    color->baseG = rgba.g;
    color->baseB = rgba.b;
    color->baseA = rgba.a;
    color->subG = rgba.g;
    color->subB = rgba.b;
    color->subR = rgba.r;
    color->subA = rgba.a;
    color->edgeR = rgba.r;
    color->edgeG = rgba.g;
    color->edgeB = rgba.b;
    color->edgeA = rgba.a;
}

#else
INCLUDE_ASM(fldPcColorSet);
#endif

INCLUDE_ASM(fldMainResrcSetAnimTrack);
INCLUDE_ASM(fldLocalSetUnitScale);
INCLUDE_ASM(fldAreaKindGet);
INCLUDE_ASM(fldEnemyResumeAllTask);
INCLUDE_ASM(fldEnemyResumeAll);
INCLUDE_ASM(fldBgLightSetup);
INCLUDE_ASM(fldBgLightCopy);
