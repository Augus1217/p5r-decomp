#include "include_asm.h"
#include "target/core/src/animation/gfdTimeLine.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/animation/gfdAnimation.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "target/core/src/utility/gfdStream.h"
#include "app/field/fldProperty.h"

void gfdTimeLineRelease(gfdTimeLine *pTimeLine)
{
    if (!gfdAtomicDecrement(&pTimeLine->ref.count))
    {
        gfdAnimationRelease((gfdAnimation *)pTimeLine->animation);
        gfdTimeLineNode *pNode = pTimeLine->tail;
        if (pNode)
        {
            do
            {
                gfdTimeLineNode *pNext = pNode->pNext;
                if (pNode->pKeyTracks)
                {
                    gfdMemFree(pNode->pKeyTracks);
                }
                gfdChipFree(pNode);
                pNode = pNext;
            } while (pNode);
        }
        gfdMemFree(pTimeLine);
    }
}

INCLUDE_ASM(gfdTimeLineClone);
#ifdef NON_MATCHING
// 52/64 words differ
void gfdTimeLineSeekKey(gfdTimeLine *pTimeLine, f32 time)
{
    for (gfdTimeLineNode *pNode = pTimeLine->tail; pNode; pNode = pNode->pNext)
    {
        if (!(pNode->startTime > time) && !(pNode->endTime < time))
        {
            if (pNode->jointIndex != -1)
            {
                if (pNode->pObject)
                {
                    gfdObjectSetVisible(pNode->pObject, 1);
                    gfdAnimationJoint *pJoint = gfdAnimationGetJoint((gfdAnimation *)pTimeLine->animation, pNode->jointIndex);
                    u32 numKeyLists = pJoint->numKeyLists;
                    if (numKeyLists)
                    {
                        for (u64 i = 0; i != numKeyLists; i++)
                        {
                            gfdKeyTrack *pTrack = &pNode->pKeyTracks[i];
                            gfdKeyTrackMakeKeySeek(pTrack, pJoint->keyLists + i, time);
                            gfdObjectApplyKey(pNode->pObject, &pNode->pKeyTracks[i]);
                        }
                    }
                }
            }
        }
        else if (pNode->pObject)
        {
            gfdObjectSetVisible(pNode->pObject, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 52/64 words differ
void gfdTimeLineSeekKey(gfdTimeLine *pTimeLine, f32 time)
{
    gfdTimeLineNode *pNode;

    for (pNode = pTimeLine->tail; pNode != NULL; pNode = pNode->pNext) {
        gfdObject *pObject;
        gfdAnimationJoint *pJoint;
        s64 numKeyLists;
        s64 i;

        if (pNode->startTime > time || pNode->endTime < time) {
            if (pNode->pObject != NULL) {
                gfdObjectSetVisible(pNode->pObject, 0);
            }
            continue;
        }
        if (pNode->jointIndex == -1) {
            continue;
        }
        pObject = pNode->pObject;
        if (pObject == NULL) {
            continue;
        }
        gfdObjectSetVisible(pObject, 1);
        pJoint = gfdAnimationGetJoint((gfdAnimation *)pTimeLine->animation, pNode->jointIndex);
        numKeyLists = (s64)(u32)pJoint->numKeyLists;
        if (numKeyLists == 0) {
            continue;
        }
        for (i = 0; i != numKeyLists; i++) {
            gfdKeyTrackMakeKeySeek(pNode->pKeyTracks + i, pJoint->keyLists + i, time);
            gfdObjectApplyKey(pNode->pObject, pNode->pKeyTracks + i);
        }
    }
}
#else
INCLUDE_ASM(gfdTimeLineSeekKey);
#endif

#endif

f32 gfdTimeLineGetDuration(gfdTimeLine *pTimeLine)
{
    gfdTimeLineNode *tail = pTimeLine->tail;
    if (tail) {
        return tail->endTime;
    }
    return pTimeLine->animation->duration;
}

INCLUDE_ASM(gfdTimeLineStreamRead);
#ifdef NON_MATCHING
// 2/88 words differ
s32 gfdTimeLineStreamWrite(gfdStream *pStream, gfdTimeLine *pTimeLine, gfdItemArray *pObjArray)
{
    s32 written = gfdStreamWriteUInt32(pStream, pTimeLine->flags);
    written += gfdStreamWriteFloat(pStream, pTimeLine->fps);
    written += gfdAnimationStreamWrite(pStream, (gfdAnimation *)pTimeLine->animation);
    u32 count = pObjArray->count;
    gfdObject **ppObjects = (gfdObject **)pObjArray->buffer;
    written += gfdStreamWriteUInt32(pStream, pTimeLine->numTracks);
    gfdTimeLineNode *pNode = pTimeLine->tail;
    while (pNode)
    {
        written += gfdStreamWriteFloat(pStream, pNode->startTime);
        written += gfdStreamWriteFloat(pStream, pNode->endTime);
        written += gfdStreamWriteInt32(pStream, pNode->jointIndex);
        s32 index = -1;
        if (pNode->pObject)
        {
            u64 i = 0;
            index = 0;
            if ((s32)count > 0)
            {
                while (ppObjects[i] != pNode->pObject)
                {
                    if (++i == count)
                    {
                        i = count;
                        break;
                    }
                }
                index = i;
            }
        }
        written += gfdStreamWriteInt32(pStream, index);
        pNode = pNode->pNext;
    }
    return written;
}

#else
INCLUDE_ASM(gfdTimeLineStreamWrite);
#endif
