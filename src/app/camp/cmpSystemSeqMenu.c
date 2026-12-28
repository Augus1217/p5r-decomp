#include "include_asm.h"
#include "app/camp/cmpSystemSeqMenu.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpMisc.h"
#include "app/camp/cmpBG.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldMapSwap.h"

INCLUDE_ASM(cmpSystemSeqStoryInit);
INCLUDE_ASM(cmpListMenuViewCreate);
u32 *cmpListMenuViewRelease(cmpListMenuViewHolder *pHolder)
{
    utlRefCounted2 *pResult = pHolder->pResult;
    if (pResult != NULL)
    {
        pHolder->pResult = 0;
        return utlRefCountedRelease(pResult);
    }
    return NULL;
}

INCLUDE_ASM(cmpListMenuViewGetRef);
s64 cmpListMenuGetTaskStatePtr(s64 base)
{
    return base + 24;
}

INCLUDE_ASM(cmpSystemSeqStartStoryProc);
INCLUDE_ASM(cmpListMenuTaskUpdate);
INCLUDE_ASM(cmpSystemSeqStoryFinish);
u32 cmpSystemSeqGetFlagBit0(cmpSystemSeqFlagSource *pSource)
{
    return *pSource->pFlag & 1;
}

u32 cmpSystemSeqGetFlagBit1(cmpSystemSeqFlagPair *pPair)
{
    return (*pPair->pFlag >> 1) & 1;
}

#ifdef NON_MATCHING
// 8/31 words differ
s32 cmpSystemSeqHasFlaggedSlot(void)
{
    s32 count = fldMapGetLocalTableValue(5);
    if (count < 1)
    {
        return 0;
    }
    for (s32 i = 0; i != count; i++)
    {
        s32 refId = fldMapGetNpcRefId(5, i);
        if ((fldMapGetNpcRefFlag(5, refId) & 1) != 0)
        {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 24/30 words differ
s32 cmpSystemSeqHasFlaggedSlot(void)
{
    s32 count = fldMapGetLocalTableValue(5);
    u32 i = 0;
    if (count < 1)
    {
        return 0;
    }
    do
    {
        s16 id = fldMapGetNpcRefId(5, i);
        if (fldMapGetNpcRefFlag(5, id) & 1)
        {
            return 1;
        }
        i++;
    } while (count != i);
    return 0;
}

#else
#ifdef NON_MATCHING
// 8/32 words differ
s32 cmpSystemSeqHasFlaggedSlot(void)
{
    s32 count = fldMapGetLocalTableValue(5);
    u32 i;

    for (i = 0; (s32)i < count; i++)
    {
        s16 npcRefId = fldMapGetNpcRefId(5, i);
        if (fldMapGetNpcRefFlag(5, npcRefId) & 1)
        {
            return 1;
        }
    }
    return 0;
}

#else
INCLUDE_ASM(cmpSystemSeqHasFlaggedSlot);
#endif

#endif

#endif

INCLUDE_ASM(cmpListMenuItemsInit);
INCLUDE_ASM(cmpListMenuSetState);
#ifdef NON_MATCHING
// 8/9 words differ
s32 cmpListMenuStartOpen(cmpListMenuWork *pWork)
{
    s32 state = pWork->menuFlags;

    if (state == 1)
    {
        return 1;
    }
    if (state != 0)
    {
        return 0;
    }
    pWork->menuFlags = 1;
    return 1;
}

#else
#ifdef NON_MATCHING
// 8/10 words differ
s32 cmpListMenuStartOpen(cmpListMenuWork *pWork)
{
    s32 v = pWork->menuFlags;
    if (v != 1)
    {
        if (v != 0)
        {
            return 0;
        }
        pWork->menuFlags = 1;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
s32 cmpListMenuStartOpen(cmpListMenuWork *pWork)
{
    switch (pWork->menuFlags)
    {
    case 0:
        pWork->menuFlags = 1;
        return 1;
    case 1:
        return 1;
    default:
        return 0;
    }
}

#else
INCLUDE_ASM(cmpListMenuStartOpen);
#endif

#endif

#endif

INCLUDE_ASM(cmpListMenuSetIndex);
s32 cmpListMenuIsEnabled()
{
    return 1;
}

void cmpFreeBuffer28(cmpListMenuWork *pWork)
{
    pWork->itemCount = 0;
    void *pItems = (void *)pWork->pItems;
    if (pItems != NULL)
    {
        gfdMemFree(pItems);
        pWork->pItems = 0;
    }
}

INCLUDE_ASM(cmpListMenuSelectItemPlay);
INCLUDE_ASM(cmpListMenuCheckSelectDone);
INCLUDE_ASM(cmpListMenuSelectItemApply);
u32 *cmpSystemSeqStoryTaskDestroy(cmpSystemSeqStoryObject *pObject)
{
    pObject->pDesc = &cmpSystemSeqStoryDesc[2];
    if (pObject->pRefC != NULL)
    {
        utlRefCountedRelease(pObject->pRefC);
    }
    if (pObject->pRefB != NULL)
    {
        utlRefCountedRelease(pObject->pRefB);
    }
    if (pObject->pRefA != NULL)
    {
        return utlRefCountedRelease(pObject->pRefA);
    }
    return NULL;
}

INCLUDE_ASM(cmpSystemSeqStoryTaskFree);
INCLUDE_ASM(cmpSystemSeqStoryGetTypeInfo);
INCLUDE_ASM(cmpEquipDetailDraw);
INCLUDE_ASM(cmpListMenuUpdate);
INCLUDE_ASM(cmpSkillObjectInit);
#ifdef NON_MATCHING
// 61/219 words differ
f32 *cmpSystemSeqGetSlotPosition(f32 *result, u32 a1, s32 *a3)
{
    if ((s32)a1 >= 0 && a1 <= 5)
    {
        s32 row = a3[0];
        s16 *pIndex = (s16 *)a3;
        const f32 *pPos = (const f32 *)&CMP_LINEUP_POSES[48 * row + 8 * pIndex[80 + a1]];
        f32 posX = pPos[1];
        f32 posY = pPos[2];
        sprWork_s *pSpr = cmpCmnGetSpr(0);
        s64 next = (s32)(a1 + 1);
        f32 pos[2];
        if (row == 0)
        {
            next = a1;
        }
        pos[0] = (posX + j_cmpSpriteScreenX(pSpr, CMP_LINEUP_POSES[48 * a3[0] + 4 + 8 * next]) * -0.5f) / 1280.0f;
        pos[1] = (posY + -28.8f) / 720.0f;
        return cmpHandleLinkMove((cmpHandleLinkWork *)&result[6 * a1 + 6], pos);
    }
    return result;
}

#else
INCLUDE_ASM(cmpSystemSeqGetSlotPosition);
#endif

INCLUDE_ASM(cmpRootSystemMenuInit);
u32 *cmpSystemSeqDetachRef(cmpSystemSeqRefHolder *pHolder)
{
    utlRefCounted2 *pRef = (utlRefCounted2 *)pHolder->pRef;
    if (pRef != NULL)
    {
        pHolder->pRef = 0;
        return utlRefCountedRelease(pRef);
    }
    return NULL;
}

INCLUDE_ASM(cmpSystemSeqRetainArgRef);
INCLUDE_ASM(cmpSystemSeqInit);
INCLUDE_ASM(cmpSeqSetState);
INCLUDE_ASM(cmpSystemSetCursorIndex);
#ifdef NON_MATCHING
// 6/10 words differ
s32 cmpSystemSeqSetStateOnce(cmpSystemSeqOnceState *pState)
{
    switch (pState->isDone)
    {
    case 0:
        pState->isDone = 1;
        return 1;
    case 1:
        return 1;
    default:
        return 0;
    }
}

#else
#ifdef NON_MATCHING
// 6/10 words differ
s32 cmpSystemSeqSetStateOnce(cmpSystemSeqOnceState *pState)
{
    s32 v = pState->isDone;
    switch (v)
    {
    case 1:
        return 1;
    case 0:
        pState->isDone = 1;
        return 1;
    default:
        return 0;
    }
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
s32 cmpSystemSeqSetStateOnce(cmpSystemSeqOnceState *pState)
{
    switch (pState->isDone)
    {
    case 0:
        pState->isDone = 1;
        return 1;
    case 1:
        return 1;
    default:
        return 0;
    }
}

#else
INCLUDE_ASM(cmpSystemSeqSetStateOnce);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 15/31 words differ
bool cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet *pMeshSet)
{
    if ((pMeshSet->flags & 1) != 0)
    {
        return cmpBGSync();
    }
    gfdMesh *pMeshA = pMeshSet->pMeshA;
    if (pMeshA == NULL || gfdMeshCheckPrepared(pMeshA))
    {
        gfdMesh *pMeshB = pMeshSet->pMeshB;
        if (pMeshB == NULL || gfdMeshCheckPrepared(pMeshB))
        {
            gfdMesh *pMeshC = pMeshSet->pMeshC;
            if (pMeshC == NULL || gfdMeshCheckPrepared(pMeshC))
            {
                pMeshSet->flags |= 1;
                return cmpBGSync();
            }
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 15/31 words differ
bool cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet *pMeshSet)
{
    if (pMeshSet->flags & 1)
    {
        return cmpBGSync();
    }
    if (!pMeshSet->pMeshA || gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshA))
    {
        if (!pMeshSet->pMeshB || gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshB))
        {
            if (!pMeshSet->pMeshC || gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshC))
            {
                pMeshSet->flags |= 1;
                return cmpBGSync();
            }
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 15/31 words differ
bool cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet *pMeshSet)
{
    gfdMesh *pMesh;

    if ((pMeshSet->flags & 1) != 0)
    {
        return cmpBGSync();
    }
    pMesh = (gfdMesh *)pMeshSet->pMeshA;
    if (pMesh == NULL || gfdMeshCheckPrepared(pMesh))
    {
        pMesh = (gfdMesh *)pMeshSet->pMeshB;
        if (pMesh == NULL || gfdMeshCheckPrepared(pMesh))
        {
            pMesh = (gfdMesh *)pMeshSet->pMeshC;
            if (pMesh == NULL || gfdMeshCheckPrepared(pMesh))
            {
                *(u16 *)&pMeshSet->flags |= 1;
                return cmpBGSync();
            }
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 21/34 words differ
bool cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet *pMeshSet)
{
    if (pMeshSet->flags & 1)
    {
        return cmpBGSync();
    }
    if (pMeshSet->pMeshA == 0 || gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshA))
    {
        if (pMeshSet->pMeshB == 0 || gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshB))
        {
            if (pMeshSet->pMeshC == 0 || gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshC))
            {
                pMeshSet->flags |= 1;
                return cmpBGSync();
            }
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 13/44 words differ
bool cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet *pMeshSet)
{
    if ((pMeshSet->flags & 1) == 0)
    {
        if (pMeshSet->pMeshA != 0 && !gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshA))
        {
            return 0;
        }
        if (pMeshSet->pMeshB != 0 && !gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshB))
        {
            return 0;
        }
        if (pMeshSet->pMeshC != 0 && !gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshC))
        {
            return 0;
        }
        pMeshSet->flags |= 1;
    }
    return cmpBGSync();
}

#else
#ifdef NON_MATCHING
// 15/44 words differ
bool cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet *pMeshSet)
{
    if (!(pMeshSet->flags & 1))
    {
        if (pMeshSet->pMeshA != 0 && !gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshA))
        {
            return 0;
        }
        if (pMeshSet->pMeshB != 0 && !gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshB))
        {
            return 0;
        }
        if (pMeshSet->pMeshC != 0 && !gfdMeshCheckPrepared((gfdMesh *)pMeshSet->pMeshC))
        {
            return 0;
        }
        pMeshSet->flags |= 1;
    }
    return cmpBGSync();
}
#else
INCLUDE_ASM(cmpSystemSeqWaitMeshesPrepared);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 9/15 words differ
s32 cmpSystemSeqPollSubState(cmpSystemSeqSubState *pState)
{
    char result = cmpMiscParamBlockUpdate((cmpMiscParamBlock *)&pState->unk0[3704]);
    if ((result & 1) != 0)
    {
        pState->flags &= ~4;
    }
    return result & 1;
}

#else
#ifdef NON_MATCHING
// 5/15 words differ
s32 cmpSystemSeqPollSubState(cmpSystemSeqSubState *pState)
{
    bool updated = cmpMiscParamBlockUpdate((cmpMiscParamBlock *)&pState->unk0[3704]);

    if (updated)
    {
        pState->flags &= ~4;
    }
    return updated;
}

#else
#ifdef NON_MATCHING
// 5/15 words differ
s32 cmpSystemSeqPollSubState(cmpSystemSeqSubState *pState)
{
    char result = cmpMiscParamBlockUpdate((cmpMiscParamBlock *)&pState->unk0[3704]);

    if ((result & 1) != 0)
    {
        pState->flags &= ~4;
    }
    return result & 1;
}

#else
#ifdef NON_MATCHING
// 5/15 words differ
s32 cmpSystemSeqPollSubState(cmpSystemSeqSubState *pState)
{
    bool r = cmpMiscParamBlockUpdate((cmpMiscParamBlock *)&pState->unk0[3704]);
    if (r)
    {
        pState->flags &= ~4;
    }
    return r;
}

#else
#ifdef NON_MATCHING
// 9/16 words differ
s32 cmpSystemSeqPollSubState(cmpSystemSeqSubState *pState)
{
    s32 result = cmpMiscParamBlockUpdate((cmpMiscParamBlock *)&pState->unk0[3704]);

    if ((result & 1) != 0)
    {
        pState->flags &= ~4;
    }
    return result & 1;
}

#else
INCLUDE_ASM(cmpSystemSeqPollSubState);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(cmpFloatItemUpdate);
INCLUDE_ASM(cmpStatusTabUpdate);
INCLUDE_ASM(cmpPersonaMouseWorkIsFinished);
INCLUDE_ASM(cmpStatusDetailUpdate);
