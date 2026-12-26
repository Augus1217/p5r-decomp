#include "include_asm.h"
#include "app/system/font/itfBacklog.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/system/shared/shdList.h"
#include "app/sound/soundApp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/font/frFont.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/utility/utlTableInfo.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(itfBacklogGetSpriteHandle);
INCLUDE_ASM(itfBacklogCreateInput);
u32 *itfBacklogReleaseInput(itfBacklogLayoutWork *pLayout)
{
    s64 count = pLayout->pCache;
    utlRefCounted2 *pRef;

    if (count != 0) {
        utlRefCounted2 **ppRefs = (utlRefCounted2 **)pLayout->pHeader;

        do {
            pRef = ppRefs[count - 1];
            count--;
            if (pRef) {
                utlRefCountedRelease(pRef);
            }
        } while (count != 0);
    }
    pRef = pLayout->pRefA;
    pLayout->pCache = 0;
    pLayout->pRefA = 0;
    if (pRef) {
        utlRefCountedRelease(pRef);
    }
    pRef = pLayout->pRefB;
    pLayout->pRefB = 0;
    if (pRef) {
        utlRefCountedRelease(pRef);
    }
    pRef = pLayout->pRefC;
    pLayout->state = 0;
    pLayout->pRefC = 0;
    if (pRef) {
        utlRefCountedRelease(pRef);
    }
    pRef = pLayout->pResult;
    pLayout->pResult = 0;
    if (pRef) {
        return utlRefCountedRelease(pRef);
    }
    return nullptr;
}

INCLUDE_ASM(itfKeyhelpSlotUpdate);
INCLUDE_ASM(itfBacklogProc);
INCLUDE_ASM(itfBacklogCreate);
INCLUDE_ASM(itfBacklogInit);
#ifdef NON_MATCHING
// 2/11 words differ
char itfBacklogDrawCheck(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask) {
        itfBacklogDrawTaskState *pState = (itfBacklogDrawTaskState *)pTask->workData;
        return (pState->stateFlags >> 3) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/11 words differ
char itfBacklogDrawCheck(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask) {
        itfBacklogDrawTaskState *pState = (itfBacklogDrawTaskState *)pTask->workData;
        return (pState->stateFlags >> 3) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
char itfBacklogDrawCheck(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask) {
        itfBacklogDrawTaskState *pState = (itfBacklogDrawTaskState *)pTask->workData;
        return (pState->stateFlags >> 3) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
char itfBacklogDrawCheck(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask)
    {
        itfBacklogDrawTaskState *pState = (itfBacklogDrawTaskState *)pTask->workData;
        return (pState->stateFlags >> 3) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
char itfBacklogDrawCheck(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask) {
        itfBacklogDrawTaskState *pState = (itfBacklogDrawTaskState *)pTask->workData;
        return (pState->stateFlags >> 3) & 1;
    }
    return 0;
}

#else
INCLUDE_ASM(itfBacklogDrawCheck);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(itfBacklogRemoveRepeat);
INCLUDE_ASM(itfBacklogReadTagParam);
INCLUDE_ASM(itfBacklogTrimOverflow);
void itfBacklogInitFromRear(itfBacklogInitParam *pParam)
{
    iitem_s *pRear = list_getRear(pParam->pItemList);

    if (pRear) {
        itfBacklogInitLayout *pLast = (itfBacklogInitLayout *)list_getParentList(pRear);

        itfBacklogInit((itfBacklogInitWork *)pParam, *(s32 *)pLast->unk0, pLast->lineId, pLast->lineType + 1, *(s32 *)&pLast->lineFlags, &pLast->unk15[3]);
    }
}

INCLUDE_ASM(itfBacklogUpdate);
#ifdef NON_MATCHING
// 15/56 words differ
itfBacklogEntryHead *itfBacklogCheckAddEntry(itfBacklogInitParam *pParam, s32 entryId)
{
    iitem_s *pRear;
    iitem_s *pRepeat;
    iitem_s *pItem;
    iitem_s *pPrev;
    itfBacklogEntryHead *pHead;
    itfBacklogDrawTaskState *pState;

    if (itfBacklogActive) {
        return nullptr;
    }
    pRear = list_getRear(pParam->pItemList);
    if (!pRear) {
        return nullptr;
    }
    pHead = (itfBacklogEntryHead *)list_getParentList(pRear);
    if (pHead->flags & 1) {
        pHead->entryId = entryId;
    }
    pRepeat = itfBacklogRemoveRepeat(pParam);
    if (!pRepeat) {
        return pHead;
    }
    pState = (itfBacklogDrawTaskState *)pParam->pSlot->pState;
    f32 *pPos = (f32 *)&pState->unk20[20];
    if (pRepeat->pPrev) {
        itfBacklogInitLayout *pLayout = (itfBacklogInitLayout *)list_getParentList(pRepeat->pPrev);

        pPos[1] = pLayout->posY;
        pPos[0] = pLayout->posY + pLayout->moveSpd + 58.0f;
    } else {
        pPos[1] = 0.0f;
        pPos[0] = 0.0f;
    }
    pItem = list_getRear(pParam->pItemList);
    for (;;) {
        pPrev = pItem->pPrev;
        list_deleteItem(pItem);
        if (pItem == pRepeat) {
            break;
        }
        pItem = pPrev;
    }
    return nullptr;
}

#else
INCLUDE_ASM(itfBacklogCheckAddEntry);
#endif

void itfBacklogClear(itfBacklog_s *pBacklog)
{
    list_deleteAll_0((ilist_s *)pBacklog->pItemList);
    list_deleteAll_0((ilist_s *)pBacklog->pWaitList);
    itfBacklogDirty = 0;
}

#ifdef NON_MATCHING
// 4/40 words differ
s32 itfBacklogDrawEVENT(u32 event)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (!pTask) {
        return 0;
    }
    itfBacklogDrawTaskState *pState = (itfBacklogDrawTaskState *)pTask->workData;

    switch (event) {
    case 0:
        if (pState->stateFlags >= 0) {
            pState->stateFlags |= 4;
        }
        break;
    case 1:
        if (pState->stateFlags & 4) {
            pState->stateFlags |= 0x10000;
        }
        break;
    case 2:
        pState->stateFlags = 0;
        break;
    case 3:
        pState->stateFlags |= 0x80000000;
        break;
    case 4:
        pState->stateFlags &= 0x7FFFFFFF;
        break;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 4/40 words differ
s32 itfBacklogDrawEVENT(u32 event)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask) {
        itfBacklogDrawTaskState *pState = (itfBacklogDrawTaskState *)pTask->workData;

        switch (event) {
        case 0:
            if (pState->stateFlags >= 0) {
                pState->stateFlags |= 4;
            }
            break;
        case 1:
            if (pState->stateFlags & 4) {
                pState->stateFlags |= 0x10000;
            }
            break;
        case 2:
            pState->stateFlags = 0;
            break;
        case 3:
            pState->stateFlags |= 0x80000000;
            break;
        case 4:
            pState->stateFlags &= 0x7FFFFFFF;
            break;
        default:
            break;
        }
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(itfBacklogDrawEVENT);
#endif

#endif

#ifdef NON_MATCHING
// 13/24 words differ
gfdTask *itfBacklogSetDrawActive(s32 active)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask) {
        itfBacklogListParam *pParam = (itfBacklogListParam *)pTask->workData;

        if (pParam) {
            if (active != 0) {
                if (active == 1) {
                    *(s32 *)&pParam->unk140[4] = 1;
                }
            } else {
                *(s32 *)&pParam->unk140[4] = 0;
            }
        }
    }
    return pTask;
}

#else
INCLUDE_ASM(itfBacklogSetDrawActive);
#endif

INCLUDE_ASM(itfBacklogInitStart);
INCLUDE_ASM(itfBacklogInitProc);
INCLUDE_ASM(itfBacklogFreeWorkData);
void itfBacklogTextureInit(void)
{
    if (!itfBacklogTexture) {
        s32 width = (s32)j_gfdDeviceGetWidthA() >> 1;
        s32 height = (s32)j_gfdDeviceGetHeight() >> 1;

        itfBacklogTexture = gfdTextureCreateBlank(width, height, 4, 16);
        if (itfBacklogTexture) {
            gfdTextureSetWrap(itfBacklogTexture, 2, 2);
        }
    }
}

void itfBacklogNop()
{
}

#ifdef NON_MATCHING
// 12/67 words differ
void itfBacklogDrawBackground(u32 prio, f32 alpha)
{
    if (itfBacklogTexture) {
        gfdRect rect;
        gfdRect uv;
        gfdRGBA color;
        static const gfdRect fullUv = {0.0f, 0.0f, 1.0f, 1.0f};

        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
        uv = fullUv;
        rect.x = 0.0f;
        rect.y = 0.0f;
        color.a = (s32)(alpha * 255.0f);
        rect.w = (f32)gfdDeviceRenderGetScreenWidth();
        rect.h = (f32)gfdDeviceRenderGetScreenHeight();
        gfdRenderSetBlendOp(prio, 0, 0);
        gfdRenderSetBlendFunc(prio, 0, 1, 1, 0);
        gfdPrimRectangle2D(prio, &color, &rect, 0.0f);
        gfdRenderSetBlendFunc(prio, 8, 9, 0, 1);
        gfdPrimSprite2D(prio, &color, &rect, &uv, 0.0f, itfBacklogTexture);
        gfdRenderSetBlendFunc(prio, 4, 5, 4, 5);
    }
}

#else
#ifdef NON_MATCHING
// 12/67 words differ
void itfBacklogDrawBackground(u32 prio, f32 alpha)
{
    if (itfBacklogTexture) {
        static const gfdRect fullUv = {0.0f, 0.0f, 1.0f, 1.0f};
        gfdRect rect;
        gfdRect uv;
        gfdRGBA color;

        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
        uv = fullUv;
        rect.x = 0.0f;
        rect.y = 0.0f;
        color.a = (s32)(alpha * 255.0f);
        rect.w = (f32)gfdDeviceRenderGetScreenWidth();
        rect.h = (f32)gfdDeviceRenderGetScreenHeight();
        gfdRenderSetBlendOp(prio, 0, 0);
        gfdRenderSetBlendFunc(prio, 0, 1, 1, 0);
        gfdPrimRectangle2D(prio, &color, &rect, 0.0f);
        gfdRenderSetBlendFunc(prio, 8, 9, 0, 1);
        gfdPrimSprite2D(prio, &color, &rect, &uv, 0.0f, itfBacklogTexture);
        gfdRenderSetBlendFunc(prio, 4, 5, 4, 5);
    }
}

#else
#ifdef NON_MATCHING
// 12/68 words differ
void itfBacklogDrawBackground(u32 prio, f32 alpha)
{
    if (itfBacklogTexture) {
        static const gfdRect fullUv = {0.0f, 0.0f, 1.0f, 1.0f};
        gfdRect rect;
        gfdRect uv;
        gfdRGBA color;

        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
        uv = fullUv;
        rect.x = 0.0f;
        rect.y = 0.0f;
        color.a = (s32)(alpha * 255.0f);
        rect.w = (f32)gfdDeviceRenderGetScreenWidth();
        rect.h = (f32)gfdDeviceRenderGetScreenHeight();
        gfdRenderSetBlendOp(prio, 0, 0);
        gfdRenderSetBlendFunc(prio, 0, 1, 1, 0);
        gfdPrimRectangle2D(prio, &color, &rect, 0.0f);
        gfdRenderSetBlendFunc(prio, 8, 9, 0, 1);
        gfdPrimSprite2D(prio, &color, &rect, &uv, 0.0f, itfBacklogTexture);
        gfdRenderSetBlendFunc(prio, 4, 5, 4, 5);
    }
}

#else
#ifdef NON_MATCHING
// 12/68 words differ
void itfBacklogDrawBackground(u32 prio, f32 alpha)
{
    static const gfdRect fullUv = {0.0f, 0.0f, 1.0f, 1.0f};

    if (itfBacklogTexture) {
        gfdRGBA color;
        gfdRect rect;
        gfdRect uv;

        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
        uv = fullUv;
        rect.x = 0.0f;
        rect.y = 0.0f;
        color.a = (s32)(alpha * 255.0f);
        rect.w = (f32)gfdDeviceRenderGetScreenWidth();
        rect.h = (f32)gfdDeviceRenderGetScreenHeight();
        gfdRenderSetBlendOp(prio, 0, 0);
        gfdRenderSetBlendFunc(prio, 0, 1, 1, 0);
        gfdPrimRectangle2D(prio, &color, &rect, 0.0f);
        gfdRenderSetBlendFunc(prio, 8, 9, 0, 1);
        gfdPrimSprite2D(prio, &color, &rect, &uv, 0.0f, itfBacklogTexture);
        gfdRenderSetBlendFunc(prio, 4, 5, 4, 5);
    }
}

#else
#ifdef NON_MATCHING
// 17/68 words differ
void itfBacklogDrawBackground(u32 prio, f32 alpha)
{
    if (itfBacklogTexture)
    {
        static const gfdRect fullUv = {0.0f, 0.0f, 1.0f, 1.0f};
        gfdRGBA color;
        gfdRect uv = fullUv;
        gfdRect rect;

        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
        rect.x = 0.0f;
        rect.y = 0.0f;
        color.a = (u8)(s32)(alpha * 255.0f);
        rect.w = (f32)gfdDeviceRenderGetScreenWidth();
        rect.h = (f32)gfdDeviceRenderGetScreenHeight();
        gfdRenderSetBlendOp(prio, 0, 0);
        gfdRenderSetBlendFunc(prio, 0, 1, 1, 0);
        gfdPrimRectangle2D(prio, &color, &rect, 0.0f);
        gfdRenderSetBlendFunc(prio, 8, 9, 0, 1);
        gfdPrimSprite2D(prio, &color, &rect, &uv, 0.0f, itfBacklogTexture);
        gfdRenderSetBlendFunc(prio, 4, 5, 4, 5);
    }
}

#else
#ifdef NON_MATCHING
// 12/68 words differ
void itfBacklogDrawBackground(u32 prio, f32 alpha)
{
    if (itfBacklogTexture) {
        gfdRGBA color;
        gfdRect rect;
        gfdRect uv = {0.0f, 0.0f, 1.0f, 1.0f};

        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
        rect.x = 0.0f;
        rect.y = 0.0f;
        color.a = (s32)(alpha * 255.0f);
        rect.w = (f32)gfdDeviceRenderGetScreenWidth();
        rect.h = (f32)gfdDeviceRenderGetScreenHeight();
        gfdRenderSetBlendOp(prio, 0, 0);
        gfdRenderSetBlendFunc(prio, 0, 1, 1, 0);
        gfdPrimRectangle2D(prio, &color, &rect, 0.0f);
        gfdRenderSetBlendFunc(prio, 8, 9, 0, 1);
        gfdPrimSprite2D(prio, &color, &rect, &uv, 0.0f, itfBacklogTexture);
        gfdRenderSetBlendFunc(prio, 4, 5, 4, 5);
    }
}

#else
INCLUDE_ASM(itfBacklogDrawBackground);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(itfBacklogDrawEntry);
_FRQ *itfBacklogCreateRowRequest(itfBacklogRowWork *pRow, u32 prio)
{
    s32 stepY = frFontGetMessageStepY();
    s32 size;
    u8 work[16];
    _FRQ *pReq;

    if (pRow->flags & 4) {
        pRow->state = 1;
        size = 29;
    } else {
        pRow->state = 11;
        size = frFontGetSizeWidthScaled(11);
    }
    frSetMessageStepY(size);
    gfdDevMemSetZero(work, sizeof(work));
    j_itfMesManagerSetFontGameData((s64)&pRow->unk15[3]);
    pReq = itfMesManagerCreateFrameTagSearch(prio, pRow->state, 0, 4, pRow->posY, pRow->posX, pRow->layer, (s64)work, 0.0f, 0.0f, 0.0f);
    frSetMessageStepY(stepY);
    return pReq;
}

#ifdef NON_MATCHING
// 10/20 words differ
gfdTask *itfBacklogSetDrawFlag(char enable)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask) {
        gfdTask_tag_48_t *pWork = pTask->workData;

        if (pWork) {
            u32 *pFlags = (u32 *)&pWork->pMenu;

            if (enable & 1) {
                *pFlags = *pFlags | 1;
            } else {
                *pFlags = *pFlags & 0xFFFFFFFE;
            }
        }
    }
    return pTask;
}
#else
INCLUDE_ASM(itfBacklogSetDrawFlag);
#endif

void itfBacklogVoiceSetBank(itfBacklogOwner *pOwner, s32 bankId)
{
    itfBacklogVoiceHolder *pVoiceHolder = pOwner->pHolder->pVoiceHolder;
    sndAppPlayer *pVoice = (sndAppPlayer *)pVoiceHolder->pVoice;

    if (pVoice) {
        soundAppPlayerSetBank(pVoice, bankId);
    } else {
        pVoiceHolder->pVoice = (s64)soundAppPlayerUserCreate_0(10, 5, bankId);
    }
}

void itfBacklogVoiceDestroy(itfMesOwner *pOwner)
{
    itfBacklogVoiceSlot *pVoiceSlot = pOwner->pSlotRef->pVoiceSlot;
    sndAppPlayer *pVoice = (sndAppPlayer *)pVoiceSlot->pVoice;

    if (pVoice) {
        soundAppPlayerUserDestroy(pVoice);
        pVoiceSlot->pVoice = 0;
    }
}

INCLUDE_ASM(itfBacklogSetStopFlag);
inline void itfBacklogTask::operator delete(void *p)
{
    if (p)
    {
        itfBacklogAllocator *pAllocator = static_cast<itfBacklogTask *>(p)->m_pAllocator;
        pAllocator->pBlock->fnFree(pAllocator, p);
    }
}

itfBacklogTask::~itfBacklogTask()
{
    if (m_pRefC)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefC);
    }
    if (m_pRefB)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefB);
    }
    if (m_pRefA)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefA);
    }
    if (m_pObject)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pObject);
    }
    s64 count = m_pSaved;
    if (count)
    {
        utlRefCounted2 **pRefs = (utlRefCounted2 **)m_pNode - 1;
        do
        {
            utlRefCounted2 *pRef = pRefs[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count);
    }
    s32 flags = m_Flags;
    m_pSaved = 0;
    if (flags >= 0)
    {
        if (m_pItemRef && m_pNode)
        {
            ((void (*)(itfBacklogTaskItemRef *, s64))m_pItemRef->unk0->unk18)(m_pItemRef, m_pNode);
        }
        m_pNode = 0;
        *(s64 *)&m_Flags = 0x80000000;
    }
}

// D0 is emitted with the D1 definition above
INCLUDE_ASM(_ZN14itfBacklogTask11GetTypeInfoEv);
INCLUDE_ASM(itfBacklogTaskUpdate);
#ifdef NON_MATCHING
// 11/2172 words differ
void **itfBacklogTaskDestroy(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;

    if (pWorkData->userData)
    {
        soundAppPlayerUserDestroy((sndAppPlayer *)pWorkData->userData);
    }
    gfdMemFree(pWorkData);
    gfdTask_tag_50_t *pWork = pTask->pWork;
    if (!pWork)
    {
        return nullptr;
    }
    void **pType = ((void **(*)(gfdTask_tag_50_t *))pWork->pVtbl->pGet)(pWork);
    while (pType)
    {
        if (pType == (void **)itfBacklogTypeInfo)
        {
            return ((void **(*)(gfdTask_tag_50_t *))pWork->pVtbl->pRun)(pWork);
        }
        pType = (void **)*pType;
    }
    return pType;
}

#else
#ifdef NON_MATCHING
// 11/2172 words differ
void **itfBacklogTaskDestroy(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;

    if (pWorkData->userData) {
        soundAppPlayerUserDestroy((sndAppPlayer *)pWorkData->userData);
    }
    gfdMemFree(pWorkData);
    gfdTask_tag_50_t *pWork = pTask->pWork;
    if (!pWork) {
        return nullptr;
    }
    void **pType = ((void **(*)(gfdTask_tag_50_t *))pWork->pVtbl->pGet)(pWork);
    while (pType) {
        if (pType == (void **)itfBacklogTypeInfo) {
            return ((void **(*)(gfdTask_tag_50_t *))pWork->pVtbl->pRun)(pWork);
        }
        pType = (void **)*pType;
    }
    return pType;
}

#else
INCLUDE_ASM(itfBacklogTaskDestroy);
#endif

#endif

INCLUDE_ASM(itfBacklogDrawList);
INCLUDE_ASM(itfBacklogDrawOutlinePoly);
INCLUDE_ASM(itfBacklogSetSpriteCentered);
INCLUDE_ASM(itfBacklogSetSpriteScaled);
INCLUDE_ASM(itfBacklogDrawKeyhelpButton);
INCLUDE_ASM(itfCursorSwitchEntryInit);
INCLUDE_ASM(itfBacklogScrollUpdate);
INCLUDE_ASM(itfBacklogDrawTaskCreate);
INCLUDE_ASM(itfBacklogAddMessage);
INCLUDE_ASM(itfBacklogMessageCheckRepeat);
_FRQ *itfBacklogCreateMessageRequest(itfBacklogMessageWork *pMessage)
{
    s32 stepY = frFontGetMessageStepY();
    s32 size;
    u8 work[16];
    _FRQ *pReq;

    if (pMessage->flags & 4) {
        pMessage->mode = 1;
        size = 29;
    } else {
        pMessage->mode = 11;
        size = frFontGetSizeWidthScaled(11);
    }
    frSetMessageStepY(size);
    gfdDevMemSetZero(work, sizeof(work));
    j_itfMesManagerSetFontGameData((s64)&pMessage->unk15[3]);
    pReq = itfMesManagerCreateFrameTagSearch(0, pMessage->mode, 0, 2, pMessage->msgId, pMessage->textStart, pMessage->textEnd, (s64)work, 0.0f, 0.0f, 0.0f);
    frSetMessageStepY(stepY);
    return pReq;
}

INCLUDE_ASM(itfChatReadTagParam);
void itfBacklogRebuildLast(itfBacklogCreateWork *pWork)
{
    iitem_s *pRear = list_getRear(pWork->pList);

    if (pRear) {
        itfBacklogInitLayout *pLast = (itfBacklogInitLayout *)list_getParentList(pRear);

        itfBacklogAddMessage((itfMenuListParam *)pWork, *(s32 *)pLast->unk0, pLast->lineId, pLast->lineType + 1, *(s32 *)&pLast->lineFlags, (s64)&pLast->unk15[3]);
    }
}

INCLUDE_ASM(itfBacklogAddEntry);
INCLUDE_ASM(itfBacklogTrimRepeat);
INCLUDE_ASM(itfOverlayDraw);
INCLUDE_ASM(itfBacklogSelectionUpdate);
INCLUDE_ASM(itfBacklogDestroy);
INCLUDE_ASM(itfBacklogDraw);
INCLUDE_ASM(itfPrimDrawQuadList);
INCLUDE_ASM(itfSpriteSetupScaled);
