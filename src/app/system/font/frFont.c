#include "include_asm.h"
#include "app/system/font/frFont.h"
#include "app/community/cmmCommunity.h"
#include "app/calendar/calendar.h"
#include "app/system/font/fclBankManager.h"
#include "app/data/datPlayer.h"
#include "app/system/itfButton.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtCutIn.h"
#include "app/data/datGlobal.h"
#include "app/data/datItem.h"
#include "app/event/evtCutIn.h"
#include "app/system/font/fclBankManager.h"

INCLUDE_ASM(frFontSetTagColor);
INCLUDE_ASM(frFontNoop);
INCLUDE_ASM(frFontReadOperand);
INCLUDE_ASM(frFontReadOperandF);
INCLUDE_ASM(frFontNoopCmd);
INCLUDE_ASM(frFontReadFontParam);
INCLUDE_ASM(frFontReadPosition);
INCLUDE_ASM(frFontSetColorFromTable);
INCLUDE_ASM(frFontUpdateMessage);
INCLUDE_ASM(frFontStartDungeonWait);
INCLUDE_ASM(frFontStartWait);
s32 frTagFunc_WAIT_NOSPK(s32 Code, frMsgInfo_t *pMsgInfo)
{
    gMessageRequestResult |= 3;
    return 1;
}

INCLUDE_ASM(frTagFunc_SPEAKER_CHANGE);
INCLUDE_ASM(frFontSetVoiceWait);
INCLUDE_ASM(frFontSetStopWait);
INCLUDE_ASM(frFontTagSetItf);
INCLUDE_ASM(frFontTagTableChar);
INCLUDE_ASM(frFontTagSubButton);
INCLUDE_ASM(frFontSetDungeonWait);
INCLUDE_ASM(frFontCutInResetRate);
INCLUDE_ASM(frFontTagFixedIcon);
INCLUDE_ASM(frFontInitArg);
INCLUDE_ASM(frFontSetFlagFromArg);
INCLUDE_ASM(frFontClearFlagFromArg);
INCLUDE_ASM(frFontTagVariable);
INCLUDE_ASM(frTagFunc_V_PARAM);
s32 frTagFunc_MASK(s32, frMsgInfo_t *)
{
    return 0;
}

INCLUDE_ASM(frTagFunc_SELECT_EXEC);
INCLUDE_ASM(frFontTagGameString);
INCLUDE_ASM(frTagFunc_VOICE);
s32 frTagFunc_NAME1(s32 Code, frMsgInfo_t *pMsgInfo)
{
    s64 buf[4];
    if (frFontMode == 5 || frFontMode == 0)
    {
        char *pName;
        if (appGetLanguage() == 1)
        {
            pName = datPlayerGetFirstName(1);
        }
        else
        {
            pName = datPlayerGetName(1);
        }
        j_memcpy_got(buf, pName, j_strlen_got(pName) + 1);
        frFontStateFlush((frFontDrawState *)pMsgInfo);
        frFontAppendString(buf, (frFontOutput *)pMsgInfo);
        if (appGetLanguage() == 3)
        {
            frFontLastCharClass = frFontGetCharClass(buf);
        }
    }
    return 0;
}

s32 frTagFunc_NAME2(s32 Code, frMsgInfo_t *pMsgInfo)
{
    s64 buf[4];
    if (frFontMode == 5 || frFontMode == 0)
    {
        char *pName;
        if (appGetLanguage() == 1)
        {
            pName = datPlayerGetName(1);
        }
        else
        {
            pName = datPlayerGetFirstName(1);
        }
        j_memcpy_got(buf, pName, j_strlen_got(pName) + 1);
        frFontStateFlush((frFontDrawState *)pMsgInfo);
        frFontAppendString(buf, (frFontOutput *)pMsgInfo);
        if (appGetLanguage() == 3)
        {
            frFontLastCharClass = frFontGetCharClass(buf);
        }
    }
    return 0;
}

INCLUDE_ASM(frTagFunc_NAME_FULL);
INCLUDE_ASM(frTagFunc_ITEM_ID);
#ifdef NON_MATCHING
// 32/36 words differ
s32 frTagFunc_ITEM_ADD(s32 Code, frMsgInfo_t *pMsgInfo)
{
    s64 pos = (u32)pMsgInfo->pos;
    u8 *pText = pMsgInfo->pText;
    s32 hi = pText[(u32)(pos + 1)];
    s32 value = (hi << 8) - 256;
    if (hi == 255)
    {
        value = 0;
    }
    if (frFontMode != 0)
    {
        return 0;
    }
    u8 count = pText[(u32)(pos + 2)];
    u32 itemId = value & 0xFFFFFF00 | (u8)(pText[pos] - 1);
    datSetItemTableValue(itemId, count + datGetItemTableValue(itemId) - 1, true);
    return 0;
}

#else
INCLUDE_ASM(frTagFunc_ITEM_ADD);
#endif

INCLUDE_ASM(frTagFunc_BUSTUP_START);
#ifdef NON_MATCHING
// 5/24 words differ
s32 frTagFunc_BUSTUP_CLOSE(s32 Code, frMsgInfo_t *pMsgInfo)
{
    if (frFontMode != 0)
    {
        return 0;
    }
    u32 pos = pMsgInfo->pos;
    u8 *pText = pMsgInfo->pText;
    s32 hi = pText[pos + 1];
    s16 hiPart;
    if (hi == 0xFF)
    {
        hiPart = 0;
    }
    else
    {
        hiPart = (hi << 8) - 256;
    }
    fclBankManagerAddBustupRequest((s16)((hiPart & 0xFF00) | (u8)(pText[pos] - 1)));
    return 0;
}

#else
INCLUDE_ASM(frTagFunc_BUSTUP_CLOSE);
#endif

s32 frTagFunc_EMOTION_ICON(s32, frMsgInfo_t *)
{
    return 0;
}

s32 frTagFunc_MODEL_MOTION_SET(s32, frMsgInfo_t *)
{
    return 0;
}

INCLUDE_ASM(frTagFunc_BUSTUP_SIZE);
INCLUDE_ASM(frTagFunc_BUSTUP_OFFSET);
INCLUDE_ASM(frTagFunc_BUSTUP_FUKIDASI);
#ifdef NON_MATCHING
// 44/52 words differ
s32 frTagFunc_BUSTUP_CHANGE(s32 Code, frMsgInfo_t *pMsgInfo)
{
    u32 pos = pMsgInfo->pos;
    u8 *pText = pMsgInfo->pText;
    u8 bustup = pText[pos];
    s16 hi = pText[pos + 1];
    u8 emotion = pText[pos + 2];
    s16 hi2 = pText[pos + 3];
    s16 indexHi = (hi == 0xFF) ? 0 : (s16)((hi << 8) - 256);
    s16 subHi = (hi2 == 0xFF) ? 0 : (s16)((hi2 << 8) - 256);
    u16 index = (indexHi & 0xFF00) | (u8)(bustup - 1);
    u16 subIndex = (subHi & 0xFF00) | (u8)(emotion - 1);
    if (frFontMode != 5 && frFontMode != 0) {
        return 0;
    }
    if (index > 4 || (u16)(subIndex - 1) > 4) {
        return 0;
    }
    void *pEntry = cmmMiscGetSubEntry(index, subIndex);
    if (pEntry) {
        frFontStateFlush((frFontDrawState *)pMsgInfo);
        frFontAppendString((s64 *)pEntry, (frFontOutput *)pMsgInfo);
    }
    return 0;
}
#else
INCLUDE_ASM(frTagFunc_BUSTUP_CHANGE);
#endif

INCLUDE_ASM(frTagFunc_EMOTION_ICON2);
INCLUDE_ASM(frFontGetNone);
INCLUDE_ASM(frFontCutInStart);
INCLUDE_ASM(frTagFunc_CUTIN_START_V2);
#ifdef NON_MATCHING
// 17/28 words differ
s32 frTagFunc_CUTIN_STOP(s32 Code, frMsgInfo_t *pMsgInfo)
{
    if (frFontMode != 0)
    {
        return 0;
    }
    u8 *pText = pMsgInfo->pText;
    s64 pos = (u32)pMsgInfo->pos;
    char lo = pText[pos];
    s16 hi = pText[(u32)(pos + 1)];
    s16 value;
    if ((s8)hi == -1)
    {
        value = 0;
    }
    else
    {
        value = (hi << 8) - 256;
    }
    evtCutInStop((s16)(value & 0xFF00 | (u8)(lo - 1)), 0);
    return 0;
}

#else
INCLUDE_ASM(frTagFunc_CUTIN_STOP);
#endif

#ifdef NON_MATCHING
// 21/36 words differ
s32 frTagFunc_CUTIN_SIZE(s32 Code, frMsgInfo_t *pMsgInfo)
{
    if (frFontMode != 0)
    {
        return 0;
    }
    s64 pos = (u32)pMsgInfo->pos;
    u8 *pText = pMsgInfo->pText;
    u8 scaleLo = pText[pos];
    s32 scaleHi = pText[(u32)(pos + 1)];
    u8 frameLo = pText[(u32)(pos + 2)];
    s32 frameHi = pText[(u32)(pos + 3)];
    s16 scaleValue = scaleHi == 255 ? 0 : (scaleHi << 8) - 256;
    s16 frameValue = frameHi == 255 ? 0 : (frameHi << 8) - 256;
    s16 scaleType = scaleValue & 0xFF00 | (u8)(scaleLo - 1);
    s16 frameId = frameValue & 0xFF00 | (u8)(frameLo - 1);
    evtCutInSetScaleType(frameId, scaleType);
    return 0;
}

#else
INCLUDE_ASM(frTagFunc_CUTIN_SIZE);
#endif

#ifdef NON_MATCHING
// 10/28 words differ
s32 frTagFunc_CUTIN_LIP_STOP(s32 Code, frMsgInfo_t *pMsgInfo)
{
    if (frFontMode != 0) {
        return 0;
    }
    u32 pos = pMsgInfo->pos;
    u8 *pText = pMsgInfo->pText;
    s32 hi = pText[pos + 1];
    s16 value;

    if (hi == 0xFF) {
        value = 0;
    } else {
        value = (hi << 8) - 256;
    }
    evtCutInLipStop((s16)((value & 0xFF00) | (u8)(pText[pos] - 1)), 2);
    return 0;
}

#else
INCLUDE_ASM(frTagFunc_CUTIN_LIP_STOP);
#endif

INCLUDE_ASM(frTagFunc_CUTIN_PARAM);
INCLUDE_ASM(frTagFunc_MODEL_ICON);
INCLUDE_ASM(frTagFunc_MODEL_ANIM);
INCLUDE_ASM(frTagFunc_MODEL_ANIM_ADD);
INCLUDE_ASM(frFontAddSearchedResrc);
INCLUDE_ASM(frFontStoreIfKeyMatch);
INCLUDE_ASM(frFontInitItfIfIdle);
INCLUDE_ASM(frFontTagHeroName);
INCLUDE_ASM(frFontSetItfPage);
INCLUDE_ASM(frFontTagEntryName);
INCLUDE_ASM(fclCmbMisc_InitLog);
INCLUDE_ASM(frFontTagRiskMeterName);
INCLUDE_ASM(frFontTagPresetName);
INCLUDE_ASM(frFontTagForeignerWord);
s32 frTagFunc_FOREIGNER_WORD_SET(s32, frMsgInfo_t *)
{
    return 0;
}

s32 frTagFunc_CLUB(s32, frMsgInfo_t *)
{
    return 0;
}

s32 frTagFunc_MONTH(s32 Code, frMsgInfo_t *pMsgInfo)
{
    char buf[8];
    s32 mon = 0;
    s32 day = 0;
    if (frFontMode == 5 || frFontMode == 0)
    {
        s16 calDay = cldGetCalDay();
        cldCnvTotalToDayMon(calDay, &mon, &day);
        j_sprintf_got(buf, "%d", mon);
        frFontStateFlush((frFontDrawState *)pMsgInfo);
        frFontAppendString((s64 *)buf, (frFontOutput *)pMsgInfo);
    }
    return 0;
}


s32 frTagFunc_DAY(s32 Code, frMsgInfo_t *pMsgInfo)
{
    char buf[8];
    s32 mon = 0;
    s32 day = 0;
    if (frFontMode == 5 || frFontMode == 0)
    {
        s16 calDay = cldGetCalDay();
        cldCnvTotalToDayMon(calDay, &mon, &day);
        j_sprintf_got(buf, "%d", day);
        frFontStateFlush((frFontDrawState *)pMsgInfo);
        frFontAppendString((s64 *)buf, (frFontOutput *)pMsgInfo);
    }
    return 0;
}


#ifdef NON_MATCHING
// 27/36 words differ
s32 frTagFunc_WEEK(s32 Code, frMsgInfo_t *pMsgInfo)
{
    u16 names[7][4] = {
        { 0xB594 }, { 0xA589 }, { 0xB185 }, { 0x8C8F }, { 0xC798 }, { 0xBB88 }, { 0xB593 },
    };
    if (frFontMode == 5 || frFontMode == 0)
    {
        s16 calDay = cldGetCalDay();
        s32 youbi = cldCnvTotalToYoubi(calDay);
        frFontStateFlush((frFontDrawState *)pMsgInfo);
        frFontAppendString((s64 *)names[youbi], (frFontOutput *)pMsgInfo);
    }
    return 0;
}

#else
INCLUDE_ASM(frTagFunc_WEEK);
#endif

#ifdef NON_MATCHING
// 33/40 words differ
s32 frTagFunc_CMM_NAME(s32 Code, frMsgInfo_t *pMsgInfo)
{
    s64 name[8];
    u32 pos = pMsgInfo->pos;
    u8 *pText = pMsgInfo->pText;
    u8 hi = pText[pos + 1];
    s16 value = (hi == 0xFF) ? 0 : (hi << 8) - 256;
    u32 flag = frFontMode;

    if (flag == 0) {
        u16 id = (value & 0xFF00) | (u8)(pText[pos] - 1);

        if (id == 0) {
            id = cmmGetActiveID();
        }
        frFontString_SJIStoDIC(cmmGetName(id), (char *)name, 64);
        frFontStateFlush((frFontDrawState *)pMsgInfo);
        frFontAppendString(name, (frFontOutput *)pMsgInfo);
    }
    return 0;
}

#else
INCLUDE_ASM(frTagFunc_CMM_NAME);
#endif

#ifdef NON_MATCHING
// 43/48 words differ
s32 frTagFunc_CMM_ADD(s32 Code, frMsgInfo_t *pMsgInfo)
{
    s64 pos = (u32)pMsgInfo->pos;
    u8 *pText = pMsgInfo->pText;
    s32 idHi = pText[(u32)(pos + 1)] << 8;
    s32 pointHi = pText[(u32)(pos + 3)] << 8;
    s32 idValue = (idHi & 0xFF00) == 0xFF00 ? 0 : idHi - 256;
    s32 pointValue = (pointHi & 0xFF00) == 0xFF00 ? 0 : pointHi - 256;
    if (frFontMode != 0)
    {
        return 0;
    }
    u16 id = idValue & 0xFF00 | (u8)(pText[pos] - 1);
    s16 point = pointValue & 0xFF00 | (u8)(pText[(u32)(pos + 2)] - 1);
    if (id == 0)
    {
        id = cmmGetActiveID();
    }
    cmmAddPointExtra(NULL, (u16)cmmRemapIdByFlag(id), point, 0, 1, 0);
    return 0;
}

#else
INCLUDE_ASM(frTagFunc_CMM_ADD);
#endif

s32 frTagFunc_CMM_REVERSE_ON(s32 Code, frMsgInfo_t *pMsgInfo)
{
    if (frFontMode != 0)
    {
        return 0;
    }
    u16 id = cmmGetActiveID();
    if (id != 0)
    {
        cmmSetReverseON(id);
    }
    return 0;
}

s32 frTagFunc_CMM_REVERSE_OFF(s32 Code, frMsgInfo_t *pMsgInfo)
{
    if (frFontMode != 0)
    {
        return 0;
    }
    u16 id = cmmGetActiveID();
    if (id != 0)
    {
        cmmSetReverseOFF(id);
    }
    return 0;
}

s32 frTagFunc_CMM_BROKEN_ON(s32 Code, frMsgInfo_t *pMsgInfo)
{
    if (frFontMode != 0)
    {
        return 0;
    }
    u16 id = cmmGetActiveID();
    if (id != 0)
    {
        cmmSetBrokenON(id);
    }
    return 0;
}

s32 frTagFunc_CMM_BROKEN_OFF(s32 Code, frMsgInfo_t *pMsgInfo)
{
    if (frFontMode != 0)
    {
        return 0;
    }
    u16 id = cmmGetActiveID();
    if (id != 0)
    {
        cmmSetBrokenOFF(id);
    }
    return 0;
}

INCLUDE_ASM(frTagFunc_CMM_ADD_ID);
INCLUDE_ASM(frFontStartChat);
INCLUDE_ASM(frFontEventNoop);
INCLUDE_ASM(frFontSetItfIndex);
INCLUDE_ASM(frFontStub);
INCLUDE_ASM(frFontSetMessageSkipResult);
INCLUDE_ASM(frFontIdleStub);
INCLUDE_ASM(frTagFunc_CMD);
INCLUDE_ASM(frFontGetCharClass);
s32 frFontGetParamByte(frFontScriptReader *pReader, s32 offset, char bAdjust)
{
    return pReader->pScript[(u32)(pReader->scriptPos + offset)] - (bAdjust != 0);
}

#ifdef NON_MATCHING
// 6/16 words differ
s32 frMsgInfoGetParamWORD(itfFontMsgInfo *pInfo, s32 index)
{
    u8 *pText = pInfo->pText;
    u32 offset = pInfo->offset + index * 2;
    u8 lo = pText[offset];
    s32 hi = pText[offset + 1];
    s32 high;
    if (hi == 255)
        high = 0;
    else
        high = (hi << 8) - 256;
    return high & 0xFFFFFF00 | (u8)(lo - 1);
}
#else
INCLUDE_ASM(frMsgInfoGetParamWORD);
#endif

INCLUDE_ASM(frFontGetParamPtr);
void frFontAddParamOfs(frFontParamCtx *pCtx, s32 offset)
{
    pCtx->paramOfs += offset;
}

INCLUDE_ASM(frFontStateFlush);
INCLUDE_ASM(frFontAppendString);
u32 frGetMessageTagLevel(void)
{
    return frFontMode;
}

INCLUDE_ASM(frGetMessageResult);
void frFontSetSpeakerName(const char *name, s32 len)
{
    if (len <= 127)
    {
        s32 size = len;

        gfdDevMemSetZero(frFontSpeakerName, 128);
        gfdDevMemCopy(frFontSpeakerName, name, size);
        frFontSpeakerName[size] = 0;
    }
}

INCLUDE_ASM(frFontString_UTF8toDIC);
INCLUDE_ASM(frCreateVariableRequest);
INCLUDE_ASM(frTagSearchResrc);
INCLUDE_ASM(frFontVoiceRequestStart);
INCLUDE_ASM(frFontLipSyncCallback);
INCLUDE_ASM(frFontCreateList);
INCLUDE_ASM(frFontClearResourceList);
INCLUDE_ASM(frFontString_SJIStoDIC);
INCLUDE_ASM(frFontSetEnabled);
INCLUDE_ASM(frFontGetWidth);
void frFontSwapBufEndian(frFontSwapBuf *pBuf, s32 size)
{
    u8 first;
    u8 second;
    u8 third;

    if (size == 2)
    {
        first = pBuf->first;
        pBuf->first = pBuf->second;
        pBuf->second = first;
    }
    else if (size == 4)
    {
        first = pBuf->first;
        second = pBuf->second;
        third = pBuf->third;
        pBuf->first = pBuf->fourth;
        pBuf->third = second;
        pBuf->second = third;
        pBuf->fourth = first;
    }
}

INCLUDE_ASM(frLoadFontData);
INCLUDE_ASM(frFontSetFontData);
INCLUDE_ASM(frInitFontTable);
INCLUDE_ASM(frDestroyFontTable);
INCLUDE_ASM(frFontDestroyRequestNow);
INCLUDE_ASM(frDelFontStyle_Ptr);
INCLUDE_ASM(frFlushGsFontTable);
INCLUDE_ASM(itfMesMngRequestMessageReleaseDirect);
INCLUDE_ASM(frGetXShiftLev);
INCLUDE_ASM(frTranslateFont2GS);
INCLUDE_ASM(frFontCreateHandleDefault);
INCLUDE_ASM(frFontCreateHandle_0);
INCLUDE_ASM(frSetFontStyle);
void frSetDrawSpeed(_FRQ *pFRQ, u8 Speed)
{
    for (; pFRQ; pFRQ = pFRQ->pNext) {
        ((u8 *)&pFRQ->speed)[2] = Speed;
    }
}

u16 *frSetDrawAlphaDelay(u16 *result, s16 delay)
{
    *result = delay;
    return result;
}

void frFontSetNodeValue(frFontQueueItem *pQueue, s16 value)
{
    if (pQueue)
    {
        frFontGlyphFade *pNode = (frFontGlyphFade *)pQueue->pHead;
        for (; pNode; pNode = (frFontGlyphFade *)pNode->pNext)
        {
            pNode->value = value;
        }
    }
}

INCLUDE_ASM(frSetMessageSkip);
#ifdef NON_MATCHING
// 3/16 words differ
s32 frGetStrWidth(_FRQ *pFRQ)
{
    frFontInfo *pNode = (frFontInfo *)pFRQ->pNodeHead;
    if (!pNode)
    {
        return 0;
    }
    s32 width = 0;
    s32 space = ((s8 *)&pFRQ->speed)[3];
    do
    {
        s32 total = width + pNode->advance;
        pNode = (frFontInfo *)pNode->pNext;
        width = total + space;
    } while (pNode);
    return width;
}

#else
INCLUDE_ASM(frGetStrWidth);
#endif

INCLUDE_ASM(frFontGetLineWidth);
INCLUDE_ASM(frFontSetPos);
void frSetFontColorNo(_FRQ *pFRQ, u8 ColorNo)
{
    for (; pFRQ != NULL; pFRQ = pFRQ->pNext)
    {
        for (frFontGlyphFade *pRun = (frFontGlyphFade *)pFRQ->pNodeHead; pRun != NULL; pRun = (frFontGlyphFade *)pRun->pNext)
        {
            pRun->unk1c[0] = ColorNo;
        }
    }
}

void frSetFontColorNo_Replace(_FRQ *pFRQ, u8 ColorNoSrc, u8 ColorNo)
{
    for (; pFRQ; pFRQ = pFRQ->pNext)
    {
        frFontGlyphFade *pNode = (frFontGlyphFade *)pFRQ->pNodeHead;
        for (; pNode; pNode = (frFontGlyphFade *)pNode->pNext)
        {
            if (pNode->unk1c[0] == ColorNoSrc)
            {
                pNode->unk1c[0] = ColorNo;
            }
        }
    }
}

void frSetFontColor(_FRQ *pFRQ, u32 Color)
{
    for (; pFRQ != NULL; pFRQ = pFRQ->pNext)
    {
        for (frFontGlyphFade *pRun = (frFontGlyphFade *)pFRQ->pNodeHead; pRun != NULL; pRun = (frFontGlyphFade *)pRun->pNext)
        {
            pRun->fade = Color;
        }
    }
}

void frSetFontColorAll(frFontQueueItem *pQueue, s32 fade)
{
    for (_FRQ *pNode = (_FRQ *)pQueue->pHead; pNode != NULL; pNode = (_FRQ *)pNode->pNextNode)
    {
        for (frFontGlyphFade *pRun = (frFontGlyphFade *)pNode->pNodeHead; pRun != NULL; pRun = (frFontGlyphFade *)pRun->pNext)
        {
            pRun->fade = fade;
        }
    }
}

void frSetFontColor_Replace(_FRQ *pFRQ, u32 ColorSrc, u32 Color)
{
    for (; pFRQ != NULL; pFRQ = pFRQ->pNext)
    {
        for (frFontGlyphFade *pRun = (frFontGlyphFade *)pFRQ->pNodeHead; pRun != NULL; pRun = (frFontGlyphFade *)pRun->pNext)
        {
            if ((pRun->fade ^ ColorSrc) <= 0xFF)
            {
                pRun->fade = Color;
            }
        }
    }
}

void frFontReplaceColorAll(frFontQueueRef *pQueue, u32 oldFade, s32 newFade)
{
    for (_FRQ *pNode = (_FRQ *)pQueue->pHead; pNode != NULL; pNode = (_FRQ *)pNode->pNextNode)
    {
        for (frFontGlyphFade *pRun = (frFontGlyphFade *)pNode->pNodeHead; pRun != NULL; pRun = (frFontGlyphFade *)pRun->pNext)
        {
            if ((pRun->fade ^ oldFade) <= 0xFF)
            {
                pRun->fade = newFade;
            }
        }
    }
}

INCLUDE_ASM(frSetDrawPosition_Float);
void frSetFontColor_Alpha(_FRQ *pFRQ, u8 alpha)
{
    for (; pFRQ; pFRQ = pFRQ->pNext)
    {
        frFontGlyphFade *pNode = (frFontGlyphFade *)pFRQ->pNodeHead;
        for (; pNode; pNode = (frFontGlyphFade *)pNode->pNext)
        {
            pNode->fade = (pNode->fade & ~0xFF) | alpha;
        }
    }
}

INCLUDE_ASM(frFontSetNodeScale);
u16 frEnableMode(u16 Flag)
{
    u16 old = gModeFlag;
    gModeFlag = old | Flag;
    return old;
}

u16 frDisableMode(u16 Flag)
{
    u16 old = gModeFlag;
    gModeFlag = old & ~Flag;
    return old;
}

s32 frFontSumNodeWidth(frFontInfo *pInfo)
{
    u32 width = 0;

    for (; pInfo; pInfo = (frFontInfo *)pInfo->pNext)
    {
        width += pInfo->width;
    }
    return width;
}

s32 frDrawFontEx(_FRQ *pFRQ, u8 Effect)
{
    return frDrawFontExParam(pFRQ, 0.0f, 0.0f, 0.0f, Effect, -1, 0);
}

INCLUDE_ASM(frDrawFontExParam);
s32 frDrawFontEx2(_FRQ *pFRQ, u8 Effect, s32 Ot)
{
    return frDrawFontExParam(pFRQ, 0.0f, 0.0f, 0.0f, Effect, Ot, 0);
}

INCLUDE_ASM(frDrawEffect);
INCLUDE_ASM(frWaitMessage);
INCLUDE_ASM(frFontDrawText);
INCLUDE_ASM(frDrawFontEx3);
INCLUDE_ASM(frFontForEachGlyph);
INCLUDE_ASM(frFontGetWaitTime);
#ifdef NON_MATCHING
// 30/40 words differ
s32 frFontGetWaitMessageTime(frFontQueueFlags *pQueue)
{
    if (!pQueue)
        return 0;
    frFontWaitMessageNode *pNode = pQueue->pWaitNode;
    if (!pNode)
        return 0;
    u32 total = 0;
    u8 ready = 1;
    while (true)
    {
        frFontWaitMessageNode *pNext = pNode->pNext;
        if (!pNext)
        {
            if (pNode->active)
            {
                total += pNode->timer;
                break;
            }
            s32 waiting = frWaitMessage((frFontWaitNodeParam *)pNode);
            pNext = pNode->pNext;
            if (waiting)
                ready = 0;
        }
        s32 timer = pNode->timer;
        pNode = pNext;
        total += timer;
        if (!pNext)
            break;
    }
    return ready ? total : 0;
}
#else
INCLUDE_ASM(frFontGetWaitMessageTime);
#endif

void *frFlipPacketBuf(gfdTask *id, f32 deltaTime)
{
    frFontDestroyRequestNow(frFontFlipPacketBuf);
    frFontFlipPacketBuf = 0;
    frFontRasterFlush();
    return 0;
}

INCLUDE_ASM(frFontListPopGroup);
s32 frGetMessageLineNums(_FRQ *pFRQ)
{
    s32 lines = 0;
    if (pFRQ != NULL)
    {
        frFontGlyphFade *pNode = pFRQ->pSubNode;
        if (pNode != NULL)
        {
            lines = 1;
            while (pNode != NULL)
            {
                s32 key = pNode->timer;
                for (pNode = (frFontGlyphFade *)pNode->pNext; pNode != NULL; pNode = (frFontGlyphFade *)pNode->pNext)
                {
                    if (pNode->timer != key)
                    {
                        lines++;
                        break;
                    }
                }
            }
        }
    }
    return lines;
}

INCLUDE_ASM(frSetExtDic);
#ifdef NON_MATCHING
// 9/16 words differ
s32 frStrLen(char *pStr)
{
    u8 ch = *pStr;
    s32 len = 0;
    if (ch == 0)
    {
        return 0;
    }
    do
    {
        s64 step = 1;
        if ((s8)ch < 0)
        {
            step = 2;
        }
        pStr += step;
        ch = *pStr;
        len++;
    } while (ch != 0);
    return len;
}

#else
INCLUDE_ASM(frStrLen);
#endif

INCLUDE_ASM(frGetStrWidth2);
INCLUDE_ASM(frFontGetStrWidthEx);
INCLUDE_ASM(frFontGetTextWidth);
INCLUDE_ASM(frPreCalcStrWidth);
INCLUDE_ASM(frFontCalcStrWidth);
INCLUDE_ASM(frFontGetStrWidth);
void frSetMessageDefStepY(void)
{
    gMessageStepY = 45;
}

void frSetMessageStepY(s32 StepY)
{
    gMessageStepY = StepY;
}

s32 frFontGetMessageStepY(void)
{
    return gMessageStepY;
}

INCLUDE_ASM(frFontStringAlignLines);
INCLUDE_ASM(MessageRequest);
INCLUDE_ASM(frAnalyzeMessage);
INCLUDE_ASM(MessageRequestEx);
INCLUDE_ASM(frFontCountMessageChars);
void frSetMessageTagLevel(u32 level)
{
    frFontMode = level;
}

INCLUDE_ASM(frFontSetGameData);
INCLUDE_ASM(frFontQueueSetDrawFlag);
INCLUDE_ASM(frFontAnalyzeMessageTag);
INCLUDE_ASM(frAnalyzeTAG);
INCLUDE_ASM(frSearchMessageTAG);
INCLUDE_ASM(frFontSystemStart);
INCLUDE_ASM(frFontGetMessageSize);
INCLUDE_ASM(frFontQueueGetBounds);
void frFontSwapEndian32(frFontWord32 *pWord)
{
    u8 first = pWord->first;
    u8 second = pWord->second;
    u8 third = pWord->third;

    pWord->first = pWord->fourth;
    pWord->third = second;
    pWord->second = third;
    pWord->fourth = first;
}


INCLUDE_ASM(frFontGetDataPtr);
INCLUDE_ASM(frFontGetSizeWidthScaled);
INCLUDE_ASM(frFontGetScaledCharWidth);
void frFontQueueSetSize(frFontQueueItem *pQueue, s32 size)
{
    if (pQueue == NULL)
    {
        return;
    }
    _FRQ *pNode = (_FRQ *)pQueue->pHead;
    if (pNode == NULL)
    {
        return;
    }
    s32 unit = size * 8;
    s32 base = pNode->fontId;
    do
    {
        s32 oldUnit = pNode->rowNum;
        if (oldUnit != unit)
        {
            s32 diff = pNode->fontId - base;
            pNode->rowNum = unit;
            pNode->fontId = base + unit * (s32)((f32)diff / (f32)oldUnit + 0.5f);
        }
        pNode = (_FRQ *)pNode->pNextNode;
    } while (pNode != NULL);
}

INCLUDE_ASM(frFontGetCharWidth);
INCLUDE_ASM(frFontGetBaseWidth);
INCLUDE_ASM(frFontRunTagArg);
void frSetDepth(_FRQ *pFRQ, f32 Depth)
{
    for (; pFRQ; pFRQ = pFRQ->pNext) {
        pFRQ->depth = Depth;
    }
}

INCLUDE_ASM(frFontDrawEx);
INCLUDE_ASM(frFontCreateHandle);
INCLUDE_ASM(frFontLayout);
INCLUDE_ASM(frFontCreateAligned);
#ifdef NON_MATCHING
// 21/52 words differ
s64 *frFontCreateLayout(s32 layout, char fontId, char style, void *pText, char align, u32 *pResult, f32 x, f32 y, f32 z)
{
    gModeFlag |= 1;
    s64 *pHandle = frFontCreateHandle_0(pText, style, fontId, -1, 0, gMessageStepY, NULL);
    gModeFlag &= ~1;
    s32 result = frFontLayout((frFontHandle *)pHandle, layout, style, align, x, y, z);
    if (pResult) {
        *pResult = result;
    }
    return pHandle;
}
#else
INCLUDE_ASM(frFontCreateLayout);
#endif

INCLUDE_ASM(frFontDrawAlignedFade);
INCLUDE_ASM(frFontDraw);
void frFontDrawExOT_Callback(void *data, void *userdata)
{
    _FRQ *pFRQ = (_FRQ *)userdata;
    frDrawFontExParam(pFRQ, 0.0f, 0.0f, 0.0f, 0, -1, NULL);
    if (pFRQ != NULL)
    {
        u8 bFading = 0;
        _FRQ *pReq = pFRQ;
        do
        {
            frFontGlyphFade *pGlyph;
            for (pGlyph = (frFontGlyphFade *)pReq->pNodeHead; pGlyph != NULL; pGlyph = (frFontGlyphFade *)pGlyph->pNext)
            {
                if (pGlyph->state == 2 && (u8)pGlyph->fade != 0)
                {
                    u8 alpha = pGlyph->fade;
                    pGlyph->fade = ((alpha > 8 ? alpha : 8) - 8) | (pGlyph->fade & 0xFFFFFF00);
                    pGlyph->timer += 16;
                    bFading = 1;
                }
            }
            pReq = pReq->pNext;
        } while (pReq != NULL);
        if (bFading)
        {
            return;
        }
    }
    frFontDestroyRequestNow(userdata);
}

INCLUDE_ASM(frFontDrawEx2);
INCLUDE_ASM(frFontCreateOtJob);
INCLUDE_ASM(frFontDrawRequestAndFree);
INCLUDE_ASM(frFontDrawLayoutText);
INCLUDE_ASM(frFontDrawLayoutGlyphs);
INCLUDE_ASM(frFontGetSize);
INCLUDE_ASM(frFontSjisToDic);
INCLUDE_ASM(frFontCODE_UTF8toDIC);
INCLUDE_ASM(frFontUtf8Len);
INCLUDE_ASM(frFontDicToString);
INCLUDE_ASM(frFontDicToStringLang);
INCLUDE_ASM(frFontDicToStringLen);
#ifdef NON_MATCHING
// 37/72 words differ
s32 frFontDraw_SJIS(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data)
{
    char buf[128];

    frFontString_UTF8toDIC(pstr, buf, 128);
    return frFontDrawEx(x, y, z, rgba, no, style, buf, flag, data);
}

#else
INCLUDE_ASM(frFontDraw_SJIS);
#endif

INCLUDE_ASM(frFontDrawStr);
INCLUDE_ASM(frFontDraw_UTF8);
INCLUDE_ASM(frFontDraw_UTF8_OT);
INCLUDE_ASM(itfCountChars);
s32 frFontGetString_DIC(_FRQ *pFont, char *pString)
{
    s32 count = 0;
    frFontGlyphFade *pNode;
    for (pNode = (frFontGlyphFade *)pFont->pNodeHead; pNode != NULL; pNode = (frFontGlyphFade *)pNode->pNext)
    {
        if (appGetLanguage() == 0)
        {
            *pString++ = pNode->value >> 8;
            *pString++ = pNode->value;
            count += 1;
        }
        else if (pNode->value < 0)
        {
            *pString++ = pNode->value >> 8;
            *pString++ = pNode->value;
            count += 2;
        }
        else
        {
            *pString++ = pNode->value;
            count += 1;
        }
    }
    return count;
}

INCLUDE_ASM(itfMsgCheckLineHeadChar);
INCLUDE_ASM(itfConvertTextToDic);
INCLUDE_ASM(itfDrawText);
f32 itfGetMessageWidth(u8 *text, char flag)
{
    u8 buf[1024];

    itfConvertTextToDic(text, buf, 1024);
    return (f32)frFontGetTextWidth(buf, 20, flag);
}

INCLUDE_ASM(itfTextFitsWidth);
INCLUDE_ASM(frFontCheckArgVisible);
bool frFontIsItemRange(u16 item)
{
    return (u16)(item - 12943) < 2;
}

