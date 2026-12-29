#include "include_asm.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/font/itfBacklog.h"
#include "app/system/font/itfChat.h"
#include "app/system/font/itfMsgProcWindow.h"
#include "app/script/scrTraceCode.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/fldScr.h"
#include "app/system/font/frFont.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/pad/padManager.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(itfMesManagerTaskUpdate);
INCLUDE_ASM(itfBacklogDrawDateIcon);
INCLUDE_ASM(itfMsgDrawOutlinePoly);
INCLUDE_ASM(itfMesManagerDrawMessageFrame);
INCLUDE_ASM(itfMesManagerDrawSelectFrame);
INCLUDE_ASM(itfMsgSetSprite);
INCLUDE_ASM(itfBacklogDrawWindow);
INCLUDE_ASM(itfChatDrawWindow);
#ifdef NON_MATCHING
// 1/18 words differ
char *itfMesManagerGetOffsetPtr(u32 *pOffset)
{
    if (*pOffset)
    {
        return (char *)pOffset + *pOffset;
    }
    return nullptr;
}

#else
INCLUDE_ASM(itfMesManagerGetOffsetPtr);
#endif

INCLUDE_ASM(itfMesManagerCreateWindowInput);
void itfMesManagerSetRef(itfMesManagerWork *pWork, utlRefCounted2 **ppRef)
{
    utlRefCounted2 *pRef;
    utlRefCounted2 *pOld;

    pRef = *ppRef;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = pWork->pRef;
    pWork->pRef = pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
}

u32 *itfMesManagerReleaseRef(itfMesManagerWork *pWork)
{
    utlRefCounted2 *pRef;

    pRef = pWork->pRef;
    pWork->pRef = nullptr;
    if (pRef) {
        return utlRefCountedRelease(pRef);
    }
    return nullptr;
}

s64 itfMesManagerGetListPtr(s64 base)
{
    return base + 56;
}

u32 *itfMesManagerReleaseRefs(itfMesManagerRefList *pList)
{
    utlRefCounted2 *pRef = (utlRefCounted2 *)pList->pCache;
    u32 *pResult = nullptr;

    pList->pCache = 0;
    if (pRef != nullptr) {
        pResult = utlRefCountedRelease(pRef);
    }
    s64 count = pList->refCount;
    if (count != 0) {
        utlRefCounted2 **ppRefs = (utlRefCounted2 **)pList->pHead - 1;

        do {
            pRef = ppRefs[count--];
            pResult = nullptr;
            if (pRef != nullptr) {
                pResult = utlRefCountedRelease(pRef);
            }
        } while (count != 0);
    }
    pList->refCount = 0;
    return pResult;
}

INCLUDE_ASM(itfMesManagerCreateSelectInput);
INCLUDE_ASM(itfMesManagerUpdateSelectItemQuads);
INCLUDE_ASM(itfMesManagerUpdateSelectSlotRects);
INCLUDE_ASM(itfMesManagerSetSelectRect);
INCLUDE_ASM(itfMesManagerUpdateRequestPos);
INCLUDE_ASM(itfMesManagerSetKeyhelpRect);
INCLUDE_ASM(itfMesMngMessage);
INCLUDE_ASM(itfMesManagerBeginWindow);
INCLUDE_ASM(itfMesMngRequestMessage);
INCLUDE_ASM(itfMesMngMessage_SYSTEM);
INCLUDE_ASM(itfMesMngMarkBitStat);
INCLUDE_ASM(itfMesMngMsgWndCls);
INCLUDE_ASM(itfMesMngClearBitStat);
INCLUDE_ASM(itfMesMngMessage_TUTORIAL);
INCLUDE_ASM(itfMesManagerStartTutorial);
INCLUDE_ASM(scrCommand_MSG_PERFORMANCE);
INCLUDE_ASM(scrCommand_MSG_TRIVIA);
INCLUDE_ASM(itfMesMngMessage_SELECT);
INCLUDE_ASM(itfMesManagerSetSelectNo);
INCLUDE_ASM(itfMesMngRequestSelect);
INCLUDE_ASM(itfMesManagerFlagUpdate);
INCLUDE_ASM(itfMesMngRequestSelectRelease);
INCLUDE_ASM(itfMesMngMessage_CAPTION);
INCLUDE_ASM(itfMesMngMessage_MIND);
INCLUDE_ASM(scrCommand_MSG_DEVIL);
INCLUDE_ASM(itfMesMngGetPhase);
INCLUDE_ASM(itfMesMngSetPhase);
INCLUDE_ASM(itfMesMngSelect);
INCLUDE_ASM(itfMesMngSelectTimeLimit);
INCLUDE_ASM(itfMesMngGetSelPhase);
INCLUDE_ASM(itfMesMngSetSelPhase);
INCLUDE_ASM(itfMesMngGetSelectNo);
INCLUDE_ASM(itfMesManagerGetSelectState);
INCLUDE_ASM(itfMesManagerGetSelectNo);
INCLUDE_ASM(itfMesMngMaskSelect);
INCLUDE_ASM(scrCommand_SEL_OPEN);
INCLUDE_ASM(scrCommand_SEL_SELNO);
INCLUDE_ASM(itfMesMngSetSelect);
INCLUDE_ASM(itfMesMngOpenWindow);
INCLUDE_ASM(itfMesMngCloseWindow);
s32 itfMesMngSetVarScr(void)
{
    s32 id = scrGetMessageID();

    if (id >= 0) {
        s32 index = scrGetIntPara(0);
        s32 num = scrGetIntPara(1);
        s32 type = scrGetIntPara(2);

        itfMesMngSetVar(id, index, num, type);
    }
    return 1;
}

INCLUDE_ASM(itfMesMngSetVar);
s32 itfMesMngSelectDefKey(void)
{
    s32 id = scrGetMessageID();

    if (id >= 0) {
        s32 key = scrGetIntPara(0);
        s32 index = scrGetIntPara(1);

        itfMesMngSetSelectDefKey(id, key, index);
    }
    return 1;
}

INCLUDE_ASM(itfMesMngSetSelectDefKey);
s32 itfMesMngMessageRef(void)
{
    itfMesManagerPending.isPending = 1;
    itfMesManagerPending.msgId = scrGetIntPara(0);
    itfMesManagerPending.pageNo = scrGetIntPara(1);
    return 1;
}

s32 itfMesMngSetPosWindow(void)
{
    f32 x = scrGetFloatPara(0);
    f32 y = scrGetFloatPara(1);
    f32 rot = scrGetFloatPara(2);

    itfMsgProcWinSetRootPosDirectON_Ex(x, y, rot);
    return 1;
}

s32 itfMesMngResetPosWindow(void)
{
    itfMsgProcWinSetRootPosDirectOFF();
    return 1;
}

INCLUDE_ASM(cmmCommand_MSG_BACKLOG_PAUSE_ON);
INCLUDE_ASM(cmmCommand_MSG_BACKLOG_PAUSE_OFF);
void itfMesManagerSetPendingId(s32 id)
{
    itfMesManagerPending.msgId = id;
    itfMesManagerPending.isPending = 1;
}

void itfMesManagerSetPendingPage(s32 page)
{
    itfMesManagerPending.pageNo = page;
    itfMesManagerPending.isPending = 1;
}

#ifdef NON_MATCHING
// 1/8 words differ
s32 itfMesManagerGetPendingId(void)
{
    if (!itfMesManagerPending.isPending)
    {
        return 0;
    }
    return itfMesManagerPending.msgId;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
s32 itfMesManagerGetPendingId(void)
{
    if (itfMesManagerPending.isPending) {
        return itfMesManagerPending.msgId;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 itfMesManagerGetPendingId(void)
{
    return itfMesManagerPending.isPending ? itfMesManagerPending.msgId : 0;
}

#else
INCLUDE_ASM(itfMesManagerGetPendingId);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 4/8 words differ
s32 itfMesManagerGetPendingPage(void)
{
    if (itfMesManagerPending.isPending)
    {
        return itfMesManagerPending.pageNo;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 itfMesManagerGetPendingPage(void)
{
    s32 page = 0;

    if (itfMesManagerPending.isPending != 0) {
        page = itfMesManagerPending.pageNo;
    }
    return page;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 itfMesManagerGetPendingPage(void)
{
    return itfMesManagerPending.isPending ? itfMesManagerPending.pageNo : 0;
}

#else
INCLUDE_ASM(itfMesManagerGetPendingPage);
#endif

#endif

#endif

void itfMesMngPadModeOn(u32 padMode)
{
    g_padmode |= padMode;
}

void itfMesMngPadModeOff(u32 Mode)
{
    g_padmode &= ~Mode;
}

INCLUDE_ASM(itfMesMngInitialize);
INCLUDE_ASM(itfMesMngCreateHandle);
char itfMesMngExistID(s32 id)
{
    return itfMesManagerSlots[8 * id + 9] != 0;
}

INCLUDE_ASM(itfMesMngResourceGetSize);
INCLUDE_ASM(itfMesMngResourceGetData);
INCLUDE_ASM(itfMesManagerGetMessageCount);
s32 itfGetMessageNo_DATA(itfMesMessageRef *pRef)
{
    s32 refId = pRef->refId;
    s32 refIndex = (u16)pRef->refIndex;
    s32 buf = refId;

    if (refIndex == 0) {
        frFontSwapBufEndian((frFontSwapBuf *)&buf, 4);
        refId = buf;
    }
    if ((refId & 0xFEFFFFFF) == 0x3047534D) {
        return pRef->messageNo;
    }
    return 0;
}

INCLUDE_ASM(itfMesMngRelease);
INCLUDE_ASM(DestructFlow);
INCLUDE_ASM(itfMesManagerIsSelectReady);
INCLUDE_ASM(itfMesMngGetProcedure);
INCLUDE_ASM(itfMesGetDataPtrImmediate);
INCLUDE_ASM(itfMesGetStringDICImmediate);
INCLUDE_ASM(itfMesManagerGetMessageText);
INCLUDE_ASM(itfMesMngGetMsgNoByLabel);
INCLUDE_ASM(itfMesManagerFindMsgNoBySuffix);
s32 itfMesManagerIsChatEnabled(void)
{
    return itfMesManagerFlags & 1;
}

INCLUDE_ASM(itfMesManagerSetFontGameData);
INCLUDE_ASM(ReadytoMessage);
#ifdef NON_MATCHING
// 1/4 words differ
s32 itfMesManagerIsChatVisible(void)
{
    return ((u8)itfMesManagerFlags >> 2) & 1;
}

#else
INCLUDE_ASM(itfMesManagerIsChatVisible);
#endif

bool itfMesMngChatDrawCheck(void)
{
    return itfChatDrawCheck();
}

INCLUDE_ASM(itfMesManagerCreateRequest);
INCLUDE_ASM(GetFontHandleUnitEx);
INCLUDE_ASM(itfMesManagerUpdateRequest);
INCLUDE_ASM(itfMesMngSetMesPosition);
INCLUDE_ASM(itfMesMngGetStat);
INCLUDE_ASM(itfMesManagerGetStatus);
INCLUDE_ASM(itfMesMngSetVarImmediate);
INCLUDE_ASM(itfMesMngSetVarINT32Immediate);
INCLUDE_ASM(itfMesMngGetDataPtrImmediate);
INCLUDE_ASM(itfMesMngGetWidth);
INCLUDE_ASM(itfMesMngInitializeManager);
INCLUDE_ASM(itfMesManagerUpdateMain);
INCLUDE_ASM(itfMesManagerTaskDestroy);
INCLUDE_ASM(itfMesManagerSetFlags);
INCLUDE_ASM(itfMesMngClearBitStatManager);
s32 itfMesMngGetStatManager(void)
{
    return itfMesManagerStatFlags;
}

INCLUDE_ASM(itfMesManagerSetSkip);
INCLUDE_ASM(itfMesManagerSetSkipCurrent);
INCLUDE_ASM(itfGetMessageNo);
INCLUDE_ASM(itfMesManagerGetSlotLineCount);
INCLUDE_ASM(itfMesMngGetMessageFont);
INCLUDE_ASM(itfMesMngGetSpeakerFont);
INCLUDE_ASM(itfMesMngGetSelectFont);
INCLUDE_ASM(itfMesMngGetSelectLines);
INCLUDE_ASM(itfCreateFontFromIndex);
INCLUDE_ASM(itfGetFontFromIndexEx);
INCLUDE_ASM(itfCreateFontFromIndexEx);
INCLUDE_ASM(itfFontDraw);
INCLUDE_ASM(itfFontDrawRotate);
INCLUDE_ASM(itfFontDrawOT);
INCLUDE_ASM(itfMessageSpeakerDraw);
INCLUDE_ASM(itfMesManagerGetRequest);
INCLUDE_ASM(itfMesManagerSetRequestPos);
INCLUDE_ASM(itfMesManagerExecTag);
INCLUDE_ASM(itfMesManagerSearchTag);
INCLUDE_ASM(itfMesManagerSearchMessageTag);

s64 itfMesManagerTagCallbackTrue()
{
    return 1;
}

INCLUDE_ASM(itfMesManagerCreateFrame);
INCLUDE_ASM(itfMesManagerCreateFrameTagSearch);
#ifdef NON_MATCHING
// 24/48 words differ
char itfMessageDraw_TAGSearchCallback(u8 *pMsg, s32 eCode, void *callback_userdata)
{
    if (eCode != 61733) {
        return 0;
    }
    frFontScriptReader *pReader = (frFontScriptReader *)pMsg;
    s8 param = frFontGetParamByte(pReader, 0, 0);
    s32 next = 1;
    if (param != 10) {
        s32 pos = 0;
        do {
            s32 skip = pos + 2;
            if (param >= 0) {
                skip = next;
            }
            if ((~param & 0xF0) != 0) {
                pos = skip;
            } else {
                pos += 2 * (param & 0xF);
            }
            next = pos + 1;
            param = frFontGetParamByte(pReader, pos, 0);
        } while ((u8)param != 10);
    }
    frFontAddParamOfs((frFontParamCtx *)pMsg, next);
    return 1;
}
#else
INCLUDE_ASM(itfMessageDraw_TAGSearchCallback);
#endif

INCLUDE_ASM(itfMesMngGetStringLength);
INCLUDE_ASM(itfMessageCountLine);
INCLUDE_ASM(itfMesManagerAdvanceMessage);
INCLUDE_ASM(itfMesManagerCreateRequestColor);
INCLUDE_ASM(itfMesManagerCreateFontHandle);
INCLUDE_ASM(itfMesManagerCountSelectLine);
INCLUDE_ASM(itfMesManagerCreateMessageRequest);
INCLUDE_ASM(itfMesManagerCopyText);
INCLUDE_ASM(itfMesManagerGetMessageWidth);
#ifdef NON_MATCHING
// 9/12 words differ
_FRQ *itfMesManagerCreateFrameDefault(u32 a1, u32 a2, u32 a3, char a4, u32 a5, u32 a6, s32 a7, f32 a8, f32 a9, f32 a10)
{
    return itfMesManagerCreateFrame(a1, a2, a3, a4, a5, a6, a7, nullptr, a8, a9, a10, 0, 0, 0);
}

#else
INCLUDE_ASM(itfMesManagerCreateFrameDefault);
#endif

INCLUDE_ASM(itfCommitVarTable);
INCLUDE_ASM(j_itfMesManagerSetFontGameData);
INCLUDE_ASM(itfMesManagerReplaceLines);
#ifdef NON_MATCHING
// 27/68 words differ
void itfMesManagerClearLines(void *a0)
{
    void *src[48];
    void **ppData = (void **)a0;
    s32 *pSize = (s32 *)(ppData + 32);
    s32 *pSrcSize = (s32 *)(src + 32);

    j_memset_got(src, 0, 384);
    for (s32 i = 0; i < 32; i++) {
        if (ppData[i]) {
            gfdMemFree(ppData[i]);
            ppData[i] = nullptr;
        }
        if (src[i]) {
            pSize[i] = pSrcSize[i];
            ppData[i] = gfdMemAllocCore(pSrcSize[i]);
            j_memcpy_got(ppData[i], src[i], pSize[i]);
        }
    }
}
#else
INCLUDE_ASM(itfMesManagerClearLines);
#endif

INCLUDE_ASM(itfMsgChangeFontColor);
INCLUDE_ASM(itfMsgChangeFontColorVertex);
INCLUDE_ASM(itfMesManagerSetDrawSpeed);
INCLUDE_ASM(itfMesManagerSetSuspend);
INCLUDE_ASM(itfMesManagerCanAdvance);
void itfMesManagerSetMesLock(void)
{
    itfMesManagerMesMode = (itfMesManagerMesMode & ~3u) | 1;
}

void itfMesManagerClearMesLock(void)
{
    itfMesManagerMesMode &= ~3u;
}

INCLUDE_ASM(itfMesManagerClearBacklog);
void itfMesManagerNoop(void)
{
    if (itfGameData) {
        itfBacklogNop();
    }
}

void itfMesManagerDrawBacklog(void)
{
    if (itfBacklogDrawCheck())
    {
        return;
    }
    itfBacklogDrawEVENT(0);
}


void itfMesMngBacklogDrawStart(void)
{
    if (!(itfBacklogDrawCheck() & 1))
    {
        itfBacklogDrawEVENT(0);
        itfBacklogSetDrawActive(1);
    }
}

void itfMesMngBacklogDrawEnd(void)
{
    itfBacklogDrawEVENT(2);
}

INCLUDE_ASM(j_itfBacklogDrawCheck);
s32 itfMesManagerBacklogEventShow(void)
{
    return itfBacklogDrawEVENT(1);
}

s32 itfMesManagerBacklogEventHide(void)
{
    return itfBacklogDrawEVENT(3);
}

INCLUDE_ASM(itfMesManagerBacklogEventReset);
void itfMesManagerVoiceCreate(s32 bankId)
{
    itfBacklogVoiceSetBank((itfBacklogOwner *)itfGameData, bankId);
}

INCLUDE_ASM(itfMesManagerVoiceDestroy);
void itfMesManagerChatStart(void)
{
    itfMesManagerFlags |= 1;
}

void itfMesMngChatStartOneTime(void)
{
    itfMesManagerFlags |= 2;
}

void itfMesMngChatStop(void)
{
    itfMesManagerFlags &= ~1u;
}

void itfMesMngChatClear(void)
{
    if (itfMesManagerRootPtr) {
        itfChatClear((itfChat_s *)itfMesManagerRootPtr);
    }
}

INCLUDE_ASM(itfMesManagerSetHoldFlag);
void itfMesMngChatDrawStart(void)
{
    if (!(itfChatDrawCheck() & 1))
    {
        itfChatDrawCallEvent(5);
        itfChatDrawCallEvent(0);
    }
}

void itfMesMngChatDrawEnd(void)
{
    itfChatDrawCallEvent(2);
}

void itfMesManagerInitState(void)
{
    itfMesManagerInitFlag = 1;
}

s32 itfMesMngOpenChatWindow(void)
{
    u32 state = itfChatDrawGetState();

    if (state == 0) {
        return 1;
    }
    if (scrGetScriptTimer() != 0) {
        if (state == 2) {
            return 1;
        }
    } else {
        itfChatDrawCallEvent(5);
        itfChatDrawCallEvent(0);
        if (itfMesManagerInitFlag == 1) {
            itfChatDrawCallEvent(0);
            itfMesManagerInitFlag = 0;
        }
    }
    return 0;
}

s32 itfMesMngCloseChatWindow(void)
{
    u32 state = itfChatDrawGetState();

    if (state == 0) {
        return 1;
    }
    if (scrGetScriptTimer() == 0) {
        itfChatDrawCallEvent(1);
        itfChatDrawCallEvent(6);
        return 0;
    }
    if (state == 4) {
        itfChat_s *pChat = (itfChat_s *)itfMesManagerRootPtr;

        if (pChat != nullptr) {
            itfChatClear(pChat);
        }
    }
    return 1;
}

INCLUDE_ASM(scrCommand_CHAT_WND_CLS_WAIT);
INCLUDE_ASM(scrCommand_CHAT_MSG);
INCLUDE_ASM(scrCommand_CHAT_SEL);
INCLUDE_ASM(itfMesMngSetSpeakerName);
INCLUDE_ASM(itfMsgChangeFontColorVertexExceptColorTag);
INCLUDE_ASM(fclBankManagerGetSelectLineWidth);
INCLUDE_ASM(itfMesManagerSetCurrentId);
INCLUDE_ASM(itfMesManagerSetSlotValue);
INCLUDE_ASM(itfMesManagerSetSlotParams);
INCLUDE_ASM(itfMesManagerSetSlotEntry);
INCLUDE_ASM(itfMesManagerCheckBustupTag);
INCLUDE_ASM(frFontBustupCheckCommand);
INCLUDE_ASM(itfMesManagerCountMessage);
INCLUDE_ASM(itfMesManagerGetActiveMask);
INCLUDE_ASM(itfMesManagerHasFlaggedNode);
INCLUDE_ASM(itfMesManagerSetLoadIndex);
s32 frFontGetMesManagerFlag(void)
{
    return itfMesManagerStatFlags & 1;
}

INCLUDE_ASM(itfMsgSetSkipMode);
INCLUDE_ASM(itfMsgSetTimeLimit);
INCLUDE_ASM(itfMsgClearTimeLimit);
INCLUDE_ASM(frFontSearchTag);
INCLUDE_ASM(itfMesManagerDrawBacklogEntry);
void itfMesManagerEnableBacklogDraw(void)
{
    if (itfGameData) {
        itfBacklogSetDrawFlag(1);
    }
}

INCLUDE_ASM(itfMsgSetNetWaitAnim);
void itfMsgHideNetWaitAnim(void)
{
    itfMsgNetWaitAnimState = 78;
}

INCLUDE_ASM(itfMsgSetNetWaitMode);
void itfMsgResetNetWaitMode(void)
{
    itfMsgNetWaitMode = 78;
}

INCLUDE_ASM(itfMsgHasMatchingEntry);
INCLUDE_ASM(_ZN11itfMenuTaskD1Ev);
INCLUDE_ASM(_ZN11itfMenuTaskD0Ev);
INCLUDE_ASM(_ZN11itfMenuTask11GetTypeInfoEv);
INCLUDE_ASM(itfMesManagerGetInputFlags);
INCLUDE_ASM(itfMesManagerUpdateSelectInput);
INCLUDE_ASM(itfMesManagerSetAnimation);
INCLUDE_ASM(itfMesManagerGetNthClearBitIndex);
INCLUDE_ASM(itfMsgLinkPoolInit);
