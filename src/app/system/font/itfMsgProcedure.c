#include "include_asm.h"
#include "app/system/font/itfMsgProcedure.h"
#include "app/system/font/itfMesManager.h"

s32 itfMsgProcedureGetParam(s32 id, s32 index)
{
    return *(s32 *)&itfMesMngGetProcedure(id)->unk18[4 * index];
}

void itfMsgProcedureSetParam(s32 id, s32 index, s32 param)
{
    *(s32 *)&itfMesMngGetProcedure(id)->unk18[4 * index] = param;
}

void itfMsgProcSetMesAngle(s32 id, f32 angle)
{
    itfMesMngGetProcedure(id)->angleX = angle;
}


f32 itfMsgProcGetMesAngle(s32 id)
{
    return itfMesMngGetProcedure(id)->angleX;
}

void itfMsgProcedureSetStepY(s64 unused, s64 value)
{
    frSetMessageStepY((s32)((f32)(s32)value * 1.5f));
}

void itfMsgProcSetSpeakerAngle(s32 id, f32 angle)
{
    itfMesMngGetProcedure(id)->angleY = angle;
}


f32 itfMsgProcGetSpeakerAngle(s32 id)
{
    return itfMesMngGetProcedure(id)->angleY;
}

void itfMsgProcSetSelectAngle(s32 id, f32 angle)
{
    itfMesMngGetProcedure(id)->angleZ = angle;
}


INCLUDE_ASM(itfMsgProcGetSelectAngle);
s32 itfMsgProcedureCALL_CREATE(s32 id)
{
    s32 (*pCallback)(s32, s32);

    itfMesMngGetProcedure(id)->procMode = 0;
    pCallback = itfMesMngGetProcedure(id)->pCallback;
    if (pCallback)
    {
        return pCallback(id, 0);
    }
    return 1;
}

#ifdef NON_MATCHING
// 2/19 words differ
void itfMesMngChangeWindowType(s32 id, s32 type, s32 alpha)
{
    s32 (*pCallback)(u32, s32);

    itfMesMngGetProcedure(id)->procMode = 1;
    pCallback = (s32 (*)(u32, s32))itfMesMngGetProcedure(id)->pCallback;
    if (pCallback)
    {
        pCallback(id, 1);
    }
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
void itfMesMngChangeWindowType(s32 id, s32 type, s32 alpha)
{
    itfMesMngGetProcedure(id)->procMode = 1;

    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;
    if (pCallback)
    {
        pCallback(id, 1);
    }
}
#else
INCLUDE_ASM(itfMesMngChangeWindowType);
#endif

#endif

#ifdef NON_MATCHING
// 2/20 words differ
s32 itfMsgProcedureCALL_SET_DATA(s32 id)
{
    s32 (*pCallback)(s32, s32);

    itfMesMngGetProcedure(id)->procMode = 3;
    pCallback = itfMesMngGetProcedure(id)->pCallback;
    if (pCallback)
    {
        return pCallback(id, 3);
    }
    return 1;
}

#else
s32 itfMsgProcedureCALL_SET_DATA(s32 id)
{
    s32 (*pCallback)(s32, s32);

    itfMesMngGetProcedure(id)->procMode = 2;
    pCallback = itfMesMngGetProcedure(id)->pCallback;
    if (pCallback)
    {
        return pCallback(id, 2);
    }
    return 1;
}

#endif

#ifdef NON_MATCHING
// 3/20 words differ
s64 itfMsgProcedureCALL_DRAW(s64 idArg)
{
    s64 (*pCallback)(u32, s32);

    itfMesMngGetProcedure(idArg)->procMode = 2;
    pCallback = (s64 (*)(u32, s32))itfMesMngGetProcedure(idArg)->pCallback;
    if (pCallback)
    {
        return pCallback((u32)idArg, 2);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 11/22 words differ
s64 itfMsgProcedureCALL_DRAW(s64 idArg)
{
    s32 id = idArg;
    s32 (*pCallback)(s32, s32);

    itfMesMngGetProcedure(id)->procMode = 3;
    pCallback = itfMesMngGetProcedure(id)->pCallback;
    if (pCallback)
    {
        return pCallback(id, 3);
    }
    return 1;
}

#else
INCLUDE_ASM(itfMsgProcedureCALL_DRAW);
#endif

#endif

#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_WINDOW_OPEN(s32 idArg)
{
    u32 id = idArg;
    s32 (*pCallback)(u32, s32) = (s32 (*)(u32, s32))itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 4);
    }
    return 1;
}

#else
s32 itfMsgProcedureCALL_WINDOW_OPEN(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 4);
    }
    return 1;
}

#endif

#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_WINDOW_WAIT(s32 idArg)
{
    u32 id = idArg;
    s64 (*pCallback)(u32, s32) = (s64 (*)(u32, s32))itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 5);
    }
    return 1;
}

#else
s32 itfMsgProcedureCALL_WINDOW_WAIT(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 5);
    }
    return 1;
}

#endif

#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_WINDOW_CLOSE(s32 idArg)
{
    u32 id = idArg;
    s32 (*pCallback)(u32, s32) = (s32 (*)(u32, s32))itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 6);
    }
    return 1;
}

#else
s32 itfMsgProcedureCALL_WINDOW_CLOSE(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 6);
    }
    return 1;
}

#endif

s32 itfMsgProcedureCALL_WINDOW_CLS(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 7);
    }
    return 1;
}

s32 itfMsgProcedureCALL_WINDOW_MESSAGE_CREATE(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 8);
    }
    return 1;
}

s32 itfMsgProcedureCALL_SELECT_CREATE(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 9);
    }
    return 1;
}

s32 itfMsgProcedureCALL_SELECT_MESSAGE_CREATE(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 10);
    }
    return 1;
}

#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_SELECT_OPEN(s32 idArg)
{
    u32 id = idArg;
    s32 (*pCallback)(u32, s32) = (s32 (*)(u32, s32))itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 12);
    }
    return 1;
}

#else
s32 itfMsgProcedureCALL_SELECT_OPEN(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 12);
    }
    return 1;
}

#endif

#ifdef NON_MATCHING
// 12/18 words differ
s64 itfMsgProcedureCALL_SELECT_WAIT(s64 idArg)
{
    s32 id = idArg;
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 13);
    }
    return 1;
}

#else
INCLUDE_ASM(itfMsgProcedureCALL_SELECT_WAIT);
#endif

#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_SELECT_CLOSE(s64 idArg)
{
    u32 id = idArg;
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 14);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_SELECT_CLOSE(s64 idArg)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure((s32)idArg)->pCallback;

    if (pCallback)
    {
        return pCallback((s32)idArg, 14);
    }
    return 1;
}
#else
INCLUDE_ASM(itfMsgProcedureCALL_SELECT_CLOSE);
#endif

#endif

#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_PARAGRAPH_OPEN(s64 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 17);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_PARAGRAPH_OPEN(s64 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure((s32)id)->pCallback;

    if (pCallback)
    {
        return pCallback((s32)id, 17);
    }
    return 1;
}
#else
INCLUDE_ASM(itfMsgProcedureCALL_PARAGRAPH_OPEN);
#endif

#endif

#ifdef NON_MATCHING
// 1/16 words differ
s64 itfMsgProcedureCALL_PARAGRAPH_WAIT(s64 id)
{
    s64 (*pCallback)(s32, s32) = (s64 (*)(s32, s32))itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 18);
    }
    return 1;
}

#else
INCLUDE_ASM(itfMsgProcedureCALL_PARAGRAPH_WAIT);
#endif

#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_PARAGRAPH_CLOSE(s64 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 19);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_PARAGRAPH_CLOSE(s64 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure((s32)id)->pCallback;

    if (pCallback)
    {
        return pCallback((s32)id, 19);
    }
    return 1;
}
#else
INCLUDE_ASM(itfMsgProcedureCALL_PARAGRAPH_CLOSE);
#endif

#endif

INCLUDE_ASM(itfMsgProcedureCALL_SET_FONT_SELECT_EXPARAM);
itfMsgProcedureGetData_ret_t *itfMsgProcedureGetData(s32 id)
{
    return (itfMsgProcedureGetData_ret_t *)itfMesMngGetProcedure(id)->pData;
}

void itfMsgProcedureSetData(s32 id, void *pData)
{
    itfMesMngGetProcedure(id)->pData = (s64)pData;
}

#ifdef NON_MATCHING
// 7/10 words differ
s32 itfMsgProcedureChkDraw(s32 id)
{
    s32 draw = id;
    u32 stat = itfMesMngGetStat(draw);

    draw = (stat & 0x7300) != 0 || (stat & 0xC00) != 0;
    if (stat & 0x80000)
    {
        return 0;
    }
    return draw;
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
s32 itfMsgProcedureChkDraw(s32 id)
{
    u32 stat = itfMesMngGetStat(id);
    s32 ret;

    if ((stat & 0x7300) != 0)
    {
        ret = 1;
    }
    else
    {
        ret = (stat & 0xC00) != 0;
    }
    return (stat & 0x80000) ? 0 : ret;
}
#else
INCLUDE_ASM(itfMsgProcedureChkDraw);
#endif

#endif

INCLUDE_ASM(itfMesManagerGetWindowIcon);
INCLUDE_ASM(itfMsgProcedureSetWindowHandle);
