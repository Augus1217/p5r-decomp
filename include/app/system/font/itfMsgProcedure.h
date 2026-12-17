#pragma once

#include "types.h"
#include "forward.h"

struct _DIRECT_LINE
{
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(_DIRECT_LINE, 8);
OFFSET_ASSERT(_DIRECT_LINE, posX, 0);
OFFSET_ASSERT(_DIRECT_LINE, posY, 4);

struct _ONE_LINE_OTHER
{
    s32 lineNo;
    s32 drawOt;
};
SIZE_ASSERT(_ONE_LINE_OTHER, 8);
OFFSET_ASSERT(_ONE_LINE_OTHER, lineNo, 0);
OFFSET_ASSERT(_ONE_LINE_OTHER, drawOt, 4);

struct FontReqExParam_t
{
    s32 flag;
    s32 LineOfsPosX[10];
    f32 LineOfsAngle[10];
    f32 FontOfsAngle[64];
    _DIRECT_LINE DIRECT_LINE[10];
    _ONE_LINE_OTHER ONE_LINE_OTHER;
};
SIZE_ASSERT(FontReqExParam_t, 428);
OFFSET_ASSERT(FontReqExParam_t, flag, 0);
OFFSET_ASSERT(FontReqExParam_t, LineOfsPosX, 4);
OFFSET_ASSERT(FontReqExParam_t, LineOfsAngle, 44);
OFFSET_ASSERT(FontReqExParam_t, FontOfsAngle, 84);
OFFSET_ASSERT(FontReqExParam_t, DIRECT_LINE, 340);
OFFSET_ASSERT(FontReqExParam_t, ONE_LINE_OTHER, 420);

struct itfMsgProcedureGetData_ret_t
{
    u8 unk0[4];
    s32 drawFlags;
    u8 unk8[4];
    s32 slotId;
    s16 unk10;
    u8 unk12[34];
    u8 pad_34[4];
    s64 posX;
    s64 vtxPosA;
    s64 vtxHalfA;
    s64 vtxEdgeA;
    s64 vtxPosB;
    s64 vtxHalfB;
    s64 vtxEdgeB;
    s64 vtxPosC;
    s64 vtxHalfC;
    s64 vtxEdgeC;
    s64 vtxPosD;
    s64 vtxHalfD;
    s64 vtxEdgeD;
    s64 pCaptionSelect;
    u8 unka4[212];
    f32 unk178;
    u8 unk17c[132];
    f32 unk200;
    f32 unk204;
    f32 unk208;
    f32 unk20c;
    f32 unk210;
    f32 unk214;
    f32 unk218;
    u8 unk21c[152];
    s32 unk2b4;
    u8 unk2b8[1280];
    f32 unk7b8;
    f32 unk7bc;
    f32 unk7c0;
    f32 unk7c4;
    f32 unk7c8;
    f32 unk7cc;
    f32 unk7d0;
    u8 unk7d4[3864];
    s32 unk16ec;
    u8 pad_16f4[4];
};
SIZE_ASSERT(itfMsgProcedureGetData_ret_t, 5880);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk0, 0);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, drawFlags, 4);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk8, 8);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, slotId, 12);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk10, 16);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk12, 18);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, posX, 56);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxPosA, 64);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxHalfA, 72);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxEdgeA, 80);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxPosB, 88);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxHalfB, 96);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxEdgeB, 104);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxPosC, 112);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxHalfC, 120);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxEdgeC, 128);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxPosD, 136);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxHalfD, 144);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, vtxEdgeD, 152);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, pCaptionSelect, 160);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unka4, 168);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk178, 380);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk17c, 384);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk200, 516);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk204, 520);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk208, 524);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk20c, 528);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk210, 532);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk214, 536);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk218, 540);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk21c, 544);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk2b4, 696);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk2b8, 700);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7b8, 1980);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7bc, 1984);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7c0, 1988);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7c4, 1992);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7c8, 1996);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7cc, 2000);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7d0, 2004);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7d4, 2008);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk16ec, 5872);

#ifdef __cplusplus
extern "C" {
#endif
s32 itfMsgProcedureGetParam(s32 id, s32 index);
void itfMsgProcedureSetParam(s32 id, s32 index, s32 param);
void itfMsgProcSetMesAngle(s32 id, f32 angle);
f32 itfMsgProcGetMesAngle(s32 a0);
void itfMsgProcedureSetStepY(s64 unused, s64 value);
void itfMsgProcSetSpeakerAngle(s32 id, f32 angle);
f32 itfMsgProcGetSpeakerAngle(s32 a0);
void itfMsgProcSetSelectAngle(s32 id, f32 angle);
f64 itfMsgProcGetSelectAngle(s64 a1);
s32 itfMsgProcedureCALL_CREATE(s32 id);
void itfMesMngChangeWindowType(s32 id, s32 type, s32 alpha);
s32 itfMsgProcedureCALL_SET_DATA(s32 id);
s64 itfMsgProcedureCALL_DRAW(s64 a1);
s64 itfMsgProcedureCALL_WINDOW_OPEN(s64 a1);
s64 itfMsgProcedureCALL_WINDOW_WAIT(s64 a1);
s64 itfMsgProcedureCALL_WINDOW_CLOSE(s64 a1);
s32 itfMsgProcedureCALL_WINDOW_CLS(s32 id);
s32 itfMsgProcedureCALL_WINDOW_MESSAGE_CREATE(s32 id);
s32 itfMsgProcedureCALL_SELECT_CREATE(s32 id);
s32 itfMsgProcedureCALL_SELECT_MESSAGE_CREATE(s32 id);
s64 itfMsgProcedureCALL_SELECT_OPEN(s64 a1);
s64 itfMsgProcedureCALL_SELECT_WAIT(s64 a1);
s64 itfMsgProcedureCALL_SELECT_CLOSE(s64 a1);
s64 itfMsgProcedureCALL_PARAGRAPH_OPEN(s64 a1);
s64 itfMsgProcedureCALL_PARAGRAPH_WAIT(s64 a1);
s64 itfMsgProcedureCALL_PARAGRAPH_CLOSE(s64 a1);
void itfMsgProcedureCALL_SET_FONT_SELECT_EXPARAM(s32 id, FontReqExParam_t *pExParam, s32 select);
itfMsgProcedureGetData_ret_t *itfMsgProcedureGetData(s32 id);
void itfMsgProcedureSetData(s32 id, void *pData);
s32 itfMsgProcedureChkDraw(s32 id);
s64 itfMesManagerGetWindowIcon(s64 a1);
void itfMsgProcedureSetWindowHandle(s64 a0);
#ifdef __cplusplus
}
#endif
