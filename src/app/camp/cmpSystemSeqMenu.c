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
u32 *cmpListMenuViewRelease(cmpListMenuViewHolder *a0)
{
    utlRefCounted2 *pResult = a0->pResult;
    if (pResult != NULL)
    {
        a0->pResult = 0;
        return utlRefCountedRelease(pResult);
    }
    return NULL;
}

INCLUDE_ASM(cmpListMenuViewGetRef);
s64 cmpListMenuGetTaskStatePtr(s64 a1)
{
    return a1 + 24;
}

INCLUDE_ASM(cmpSystemSeqStartStoryProc);
INCLUDE_ASM(cmpListMenuTaskUpdate);
INCLUDE_ASM(cmpSystemSeqStoryFinish);
u32 cmpSystemSeqGetFlagBit0(cmpSystemSeqFlagSource *a0)
{
    return *a0->pFlag & 1;
}

u32 cmpSystemSeqGetFlagBit1(cmpSystemSeqFlagPair *a0)
{
    return (*a0->pFlag >> 1) & 1;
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
INCLUDE_ASM(cmpSystemSeqHasFlaggedSlot);
#endif

#endif

INCLUDE_ASM(cmpListMenuItemsInit);
INCLUDE_ASM(cmpListMenuSetState);
#ifdef NON_MATCHING
// 8/9 words differ
s32 cmpListMenuStartOpen(cmpListMenuWork *a0)
{
    s32 state = a0->menuFlags;

    if (state == 1)
    {
        return 1;
    }
    if (state != 0)
    {
        return 0;
    }
    a0->menuFlags = 1;
    return 1;
}

#else
#ifdef NON_MATCHING
// 8/10 words differ
s32 cmpListMenuStartOpen(cmpListMenuWork *a0)
{
    s32 v = a0->menuFlags;
    if (v != 1)
    {
        if (v != 0)
        {
            return 0;
        }
        a0->menuFlags = 1;
    }
    return 1;
}
#else
INCLUDE_ASM(cmpListMenuStartOpen);
#endif

#endif

INCLUDE_ASM(cmpListMenuSetIndex);
s32 cmpListMenuIsEnabled()
{
    return 1;
}

void cmpFreeBuffer28(cmpListMenuWork *a0)
{
    a0->itemCount = 0;
    void *pItems = (void *)a0->pItems;
    if (pItems != NULL)
    {
        gfdMemFree(pItems);
        a0->pItems = 0;
    }
}

INCLUDE_ASM(cmpListMenuSelectItemPlay);
INCLUDE_ASM(cmpListMenuCheckSelectDone);
INCLUDE_ASM(cmpListMenuSelectItemApply);
u32 *cmpSystemSeqStoryTaskDestroy(cmpSystemSeqStoryObject *a0)
{
    a0->pDesc = &cmpSystemSeqStoryDesc[2];
    if (a0->pRefC != NULL)
    {
        utlRefCountedRelease(a0->pRefC);
    }
    if (a0->pRefB != NULL)
    {
        utlRefCountedRelease(a0->pRefB);
    }
    if (a0->pRefA != NULL)
    {
        return utlRefCountedRelease(a0->pRefA);
    }
    return NULL;
}

INCLUDE_ASM(cmpSystemSeqStoryTaskFree);
INCLUDE_ASM(cmpSystemSeqStoryGetTypeInfo);
INCLUDE_ASM(cmpEquipDetailDraw);
INCLUDE_ASM(cmpListMenuUpdate);
INCLUDE_ASM(cmpSkillObjectInit);
INCLUDE_ASM(cmpSystemSeqGetSlotPosition);
INCLUDE_ASM(cmpRootSystemMenuInit);
u32 *cmpSystemSeqDetachRef(cmpSystemSeqRefHolder *a0)
{
    utlRefCounted2 *pRef = (utlRefCounted2 *)a0->pRef;
    if (pRef != NULL)
    {
        a0->pRef = 0;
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
s32 cmpSystemSeqSetStateOnce(cmpSystemSeqOnceState *a0)
{
    switch (a0->isDone)
    {
    case 0:
        a0->isDone = 1;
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
s32 cmpSystemSeqSetStateOnce(cmpSystemSeqOnceState *a0)
{
    s32 v = a0->isDone;
    switch (v)
    {
    case 1:
        return 1;
    case 0:
        a0->isDone = 1;
        return 1;
    default:
        return 0;
    }
}
#else
INCLUDE_ASM(cmpSystemSeqSetStateOnce);
#endif

#endif

#ifdef NON_MATCHING
// 15/31 words differ
s32 cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet *a0)
{
    if ((a0->flags & 1) != 0)
    {
        return cmpBGSync();
    }
    gfdMesh *pMeshA = a0->pMeshA;
    if (pMeshA == NULL || (gfdMeshCheckPrepared(pMeshA) & 1) != 0)
    {
        gfdMesh *pMeshB = a0->pMeshB;
        if (pMeshB == NULL || (gfdMeshCheckPrepared(pMeshB) & 1) != 0)
        {
            gfdMesh *pMeshC = a0->pMeshC;
            if (pMeshC == NULL || (gfdMeshCheckPrepared(pMeshC) & 1) != 0)
            {
                a0->flags |= 1;
                return cmpBGSync();
            }
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 15/31 words differ
s32 cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet *a0)
{
    if (a0->flags & 1)
    {
        return cmpBGSync();
    }
    if (!a0->pMeshA || (gfdMeshCheckPrepared((gfdMesh *)a0->pMeshA) & 1))
    {
        if (!a0->pMeshB || (gfdMeshCheckPrepared((gfdMesh *)a0->pMeshB) & 1))
        {
            if (!a0->pMeshC || (gfdMeshCheckPrepared((gfdMesh *)a0->pMeshC) & 1))
            {
                a0->flags |= 1;
                return cmpBGSync();
            }
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 15/31 words differ
s32 cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet *a0)
{
    gfdMesh *pMesh;

    if ((a0->flags & 1) != 0)
    {
        return cmpBGSync();
    }
    pMesh = (gfdMesh *)a0->pMeshA;
    if (pMesh == NULL || (gfdMeshCheckPrepared(pMesh) & 1) != 0)
    {
        pMesh = (gfdMesh *)a0->pMeshB;
        if (pMesh == NULL || (gfdMeshCheckPrepared(pMesh) & 1) != 0)
        {
            pMesh = (gfdMesh *)a0->pMeshC;
            if (pMesh == NULL || (gfdMeshCheckPrepared(pMesh) & 1) != 0)
            {
                *(u16 *)&a0->flags |= 1;
                return cmpBGSync();
            }
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 21/34 words differ
s32 cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet *a0)
{
    if (a0->flags & 1)
    {
        return cmpBGSync();
    }
    if (a0->pMeshA == 0 || gfdMeshCheckPrepared((gfdMesh *)a0->pMeshA))
    {
        if (a0->pMeshB == 0 || gfdMeshCheckPrepared((gfdMesh *)a0->pMeshB))
        {
            if (a0->pMeshC == 0 || gfdMeshCheckPrepared((gfdMesh *)a0->pMeshC))
            {
                a0->flags |= 1;
                return cmpBGSync();
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM(cmpSystemSeqWaitMeshesPrepared);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 9/15 words differ
s32 cmpSystemSeqPollSubState(cmpSystemSeqSubState *a0)
{
    char result = cmpMiscParamBlockUpdate((cmpMiscParamBlock *)&a0->unk0[3704]);
    if ((result & 1) != 0)
    {
        a0->flags &= ~4;
    }
    return result & 1;
}

#else
#ifdef NON_MATCHING
// 5/15 words differ
s32 cmpSystemSeqPollSubState(cmpSystemSeqSubState *a0)
{
    bool updated = cmpMiscParamBlockUpdate((cmpMiscParamBlock *)&a0->unk0[3704]);

    if (updated)
    {
        a0->flags &= ~4;
    }
    return updated;
}

#else
#ifdef NON_MATCHING
// 5/15 words differ
s32 cmpSystemSeqPollSubState(cmpSystemSeqSubState *a0)
{
    char result = cmpMiscParamBlockUpdate((cmpMiscParamBlock *)&a0->unk0[3704]);

    if ((result & 1) != 0)
    {
        a0->flags &= ~4;
    }
    return result & 1;
}

#else
#ifdef NON_MATCHING
// 5/15 words differ
s32 cmpSystemSeqPollSubState(cmpSystemSeqSubState *a0)
{
    bool r = cmpMiscParamBlockUpdate((cmpMiscParamBlock *)&a0->unk0[3704]);
    if (r)
    {
        a0->flags &= ~4;
    }
    return r;
}
#else
INCLUDE_ASM(cmpSystemSeqPollSubState);
#endif

#endif

#endif

#endif

INCLUDE_ASM(cmpFloatItemUpdate);
INCLUDE_ASM(cmpStatusTabUpdate);
INCLUDE_ASM(cmpPersonaMouseWorkIsFinished);
INCLUDE_ASM(cmpStatusDetailUpdate);
