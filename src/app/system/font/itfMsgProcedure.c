#include "include_asm.h"
#include "app/system/font/itfMsgProcedure.h"
#include "app/system/font/itfMesManager.h"

INCLUDE_ASM(itfMsgProcedureGetParam);
INCLUDE_ASM(itfMsgProcedureSetParam);
INCLUDE_ASM(itfMsgProcSetMesAngle);
f32 itfMsgProcGetMesAngle(s32 a0)
{
    return itfMesMngGetProcedure(a0)->angleX;
}

INCLUDE_ASM(itfMsgProcedureSetStepY);
INCLUDE_ASM(itfMsgProcSetSpeakerAngle);
f32 itfMsgProcGetSpeakerAngle(s32 a0)
{
    return itfMesMngGetProcedure(a0)->angleY;
}

INCLUDE_ASM(itfMsgProcSetSelectAngle);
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
INCLUDE_ASM(itfMesMngChangeWindowType);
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
s64 itfMsgProcedureCALL_DRAW(s64 a1)
{
    s64 (*pCallback)(u32, s32);

    itfMesMngGetProcedure(a1)->procMode = 2;
    pCallback = (s64 (*)(u32, s32))itfMesMngGetProcedure(a1)->pCallback;
    if (pCallback)
    {
        return pCallback((u32)a1, 2);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 11/22 words differ
s64 itfMsgProcedureCALL_DRAW(s64 a1)
{
    s32 id = a1;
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
s32 itfMsgProcedureCALL_WINDOW_OPEN(s32 a1)
{
    u32 id = a1;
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
s32 itfMsgProcedureCALL_WINDOW_WAIT(s32 a1)
{
    u32 id = a1;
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
s32 itfMsgProcedureCALL_WINDOW_CLOSE(s32 a1)
{
    u32 id = a1;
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
s32 itfMsgProcedureCALL_SELECT_OPEN(s32 a1)
{
    u32 id = a1;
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
s64 itfMsgProcedureCALL_SELECT_WAIT(s64 a1)
{
    s32 id = a1;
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
s32 itfMsgProcedureCALL_SELECT_CLOSE(s64 a1)
{
    u32 id = a1;
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 14);
    }
    return 1;
}
#else
INCLUDE_ASM(itfMsgProcedureCALL_SELECT_CLOSE);
#endif

#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_PARAGRAPH_OPEN(s64 a1)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(a1)->pCallback;

    if (pCallback)
    {
        return pCallback(a1, 17);
    }
    return 1;
}

#else
INCLUDE_ASM(itfMsgProcedureCALL_PARAGRAPH_OPEN);
#endif

#ifdef NON_MATCHING
// 1/16 words differ
s64 itfMsgProcedureCALL_PARAGRAPH_WAIT(s64 a1)
{
    s64 (*pCallback)(s32, s32) = (s64 (*)(s32, s32))itfMesMngGetProcedure(a1)->pCallback;

    if (pCallback)
    {
        return pCallback(a1, 18);
    }
    return 1;
}

#else
INCLUDE_ASM(itfMsgProcedureCALL_PARAGRAPH_WAIT);
#endif

#ifdef NON_MATCHING
// 1/16 words differ
s32 itfMsgProcedureCALL_PARAGRAPH_CLOSE(s64 a1)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(a1)->pCallback;

    if (pCallback)
    {
        return pCallback(a1, 19);
    }
    return 1;
}

#else
INCLUDE_ASM(itfMsgProcedureCALL_PARAGRAPH_CLOSE);
#endif

INCLUDE_ASM(itfMsgProcedureCALL_SET_FONT_SELECT_EXPARAM);
INCLUDE_ASM(itfMsgProcedureGetData);
INCLUDE_ASM(itfMsgProcedureSetData);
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
INCLUDE_ASM(itfMsgProcedureChkDraw);
#endif

INCLUDE_ASM(itfMesManagerGetWindowIcon);
INCLUDE_ASM(itfMsgProcedureSetWindowHandle);
