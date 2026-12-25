#include "include_asm.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdThread.h"

INCLUDE_ASM(gfdRenderOtLinkNamedCommand);
#ifdef NON_MATCHING
// 24/32 words differ
void gfdRenderOtLink(u32 prio, gfdRenderOt *pOt)
{
    u8 *pBase = (u8 *)(&appResrcSysBase->gfdRenderEntryBufferCur)[appResrcSysBase->gfdRenderEffectFlags];
    u8 *pEntry = pBase + ((u64)prio << 6);
    s64 ot = (s64)pOt;

    if (pOt[1].data)
    {
        gfdRenderOtFlaggedBucket *pSlot = (gfdRenderOtFlaggedBucket *)pEntry;

        pOt->nextOpt = 0;
        pOt->cull = 0;
        if (pSlot->head)
        {
            ((gfdRenderOtJob *)pSlot->tail)->pPrev = ot;
        }
        else
        {
            pSlot->head = ot;
        }
        pSlot->tail = ot;
    }
    else
    {
        gfdRenderOtBucket *pQueue = (gfdRenderOtBucket *)pEntry;

        pOt->next = 0;
        if (pQueue->head)
        {
            ((gfdRenderOtNode *)pQueue->tail)->next = ot;
        }
        else
        {
            pQueue->head = ot;
        }
        pQueue->tail = ot;
    }
}
#else
INCLUDE_ASM(gfdRenderOtLink);
#endif

#ifdef NON_MATCHING
// 13/29 words differ
void gfdRenderOtSkip(u32 a0, u32 a1, s32 a2)
{
    u32 count = a2 - a1 + 1;
    s32 i;
    gfdRenderOt *pEntry;

    if (count != 0)
    {
        i = 0;
        pEntry = (gfdRenderOt *)(&appResrcSysBase->gfdRenderEntryBufferCur)[(s32)a0] + a1;
        do
        {
            while ((s32)pEntry->data < 0)
            {
                gfdYield();
            }
            i++;
            pEntry->preCB = 0;
            pEntry->postCB = 0;
            pEntry->next = 0;
            pEntry->nextOpt = 0;
            pEntry++;
        }
        while (i != count);
    }
}
#else
INCLUDE_ASM(gfdRenderOtSkip);
#endif

INCLUDE_ASM(gfdRenderGetEntry);
#ifdef NON_MATCHING
// 8/11 words differ
void gfdRenderSetEntryHead(u32 index, void *pHead)
{
    u64 i = index;
    gfdRenderOt *pCur = (gfdRenderOt *)appResrcSysBase->gfdRenderEntryBufferCur;
    gfdRenderOt *pNext = (gfdRenderOt *)appResrcSysBase->gfdRenderEntryBufferNext;

    pCur[i].preCBData = pHead;
    pNext[i].preCBData = pHead;
}
#else
INCLUDE_ASM(gfdRenderSetEntryHead);
#endif

void gfdRenderSetEntryTail(u32 index, void *pTail)
{
    u64 i = index;
    gfdGlobal *pGlobal = appResrcSysBase;

    ((gfdRenderOt *)pGlobal->gfdRenderEntryBufferCur)[i].postCBData = pTail;
    ((gfdRenderOt *)pGlobal->gfdRenderEntryBufferNext)[i].postCBData = pTail;
}

INCLUDE_ASM(gfdRenderSetEntryFlags);
u32 gfdRenderOtGetListFlag(u32 prio)
{
    gfdRenderOt *pEntries = (gfdRenderOt *)(&appResrcSysBase->gfdRenderEntryBufferCur)[(s32)appResrcSysBase->gfdRenderEffectFlags];

    return (u32)pEntries[prio].data;
}

INCLUDE_ASM(gfdRenderOtInsertJob);
gfdRenderOtFlaggedBucket *gfdRenderOtGetFlaggedBucket(u32 key, s32 slot)
{
    u64 index = key & 0xF0FFFFFF;
    gfdRenderOt *pBuf = (gfdRenderOt *)(&appResrcSysBase->gfdRenderOtBufferCur)[slot];

    return (gfdRenderOtFlaggedBucket *)(pBuf + index);
}

INCLUDE_ASM(gfdRenderOtSetEntryHead);
INCLUDE_ASM(gfdRenderOtShadowClear);
void gfdRenderOtInsertPlainJob(gfdRenderOtNode *a0)
{
    gfdRenderOtBucket *pBucket = (gfdRenderOtBucket *)(&appResrcSysBase->gfdRenderOtBuffer)[appResrcSysBase->gfdRenderEffectFlags];

    a0->next = 0;
    if (pBucket->head)
    {
        ((gfdRenderOtNode *)pBucket->tail)->next = (s64)a0;
        pBucket->tail = (s64)a0;
        return;
    }
    pBucket->head = (s64)a0;
    pBucket->tail = (s64)a0;
}

gfdRenderOtBucket *gfdRenderOtGetBucket(s32 slot)
{
    return (gfdRenderOtBucket *)(&appResrcSysBase->gfdRenderOtBuffer)[slot];
}

INCLUDE_ASM(gfdRenderOtInitialize);
INCLUDE_ASM(gfdFreeRenderResources);
INCLUDE_ASM(gfdRenderOtRun);
INCLUDE_ASM(gfdRenderOtRunShadow);
INCLUDE_ASM(gfdRenderOtRunPre);
INCLUDE_ASM(gfdRenderSetCurrentTarget);
void gfdRenderCmdInit(gfdRenderPacket *a0)
{
    gfdGlobal *pGlobal;

    a0->pFunc = 0;
    a0->pPostFunc = 0;
    pGlobal = appResrcSysBase;
    a0->pData = 0;
    a0->cmdId = 0;
    a0->dataId = (s64)pGlobal->gfdRenderPacketDefault;
}

INCLUDE_ASM(gfdTlsfPoolCreate);
INCLUDE_ASM(gfdTlsfFindFreeBlock);
INCLUDE_ASM(gfdTlsfBlockUse);
