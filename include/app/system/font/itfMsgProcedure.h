#pragma once

#include "types.h"
#include "forward.h"
#include "app/system/itfSelect.h"

/// Size 0x8.
struct _DIRECT_LINE
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
};
SIZE_ASSERT(_DIRECT_LINE, 8);
OFFSET_ASSERT(_DIRECT_LINE, posX, 0);
OFFSET_ASSERT(_DIRECT_LINE, posY, 4);

/// Size 0x8.
struct _ONE_LINE_OTHER
{
    s32 lineNo; ///< 0x0
    s32 drawOt; ///< 0x4
};
SIZE_ASSERT(_ONE_LINE_OTHER, 8);
OFFSET_ASSERT(_ONE_LINE_OTHER, lineNo, 0);
OFFSET_ASSERT(_ONE_LINE_OTHER, drawOt, 4);

/// Size 0x1AC.
struct FontReqExParam_t
{
    s32 flag; ///< 0x0
    s32 LineOfsPosX[10]; ///< 0x4
    f32 LineOfsAngle[10]; ///< 0x2C
    f32 FontOfsAngle[64]; ///< 0x54
    _DIRECT_LINE DIRECT_LINE[10]; ///< 0x154
    _ONE_LINE_OTHER ONE_LINE_OTHER; ///< 0x1A4
};
SIZE_ASSERT(FontReqExParam_t, 428);
OFFSET_ASSERT(FontReqExParam_t, flag, 0);
OFFSET_ASSERT(FontReqExParam_t, LineOfsPosX, 4);
OFFSET_ASSERT(FontReqExParam_t, LineOfsAngle, 44);
OFFSET_ASSERT(FontReqExParam_t, FontOfsAngle, 84);
OFFSET_ASSERT(FontReqExParam_t, DIRECT_LINE, 340);
OFFSET_ASSERT(FontReqExParam_t, ONE_LINE_OTHER, 420);

/// Size 0x8.
typedef struct itfMsgSlotState_tag
{
    s8 state; ///< 0x0
    u8 unk1[2]; ///< 0x1
    u8 slotIndex; ///< 0x3
    u8 unk4[4]; ///< 0x4
} itfMsgSlotState;
SIZE_ASSERT(itfMsgSlotState, 8);
OFFSET_ASSERT(itfMsgSlotState, state, 0);
OFFSET_ASSERT(itfMsgSlotState, unk1, 1);
OFFSET_ASSERT(itfMsgSlotState, slotIndex, 3);
OFFSET_ASSERT(itfMsgSlotState, unk4, 4);

/// Size 0x16F8.
struct itfMsgProcedureGetData_ret_t
{
    u32 stateFlags; ///< 0x0
    s32 drawFlags; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 slotId; ///< 0xC
    s16 unk10; ///< 0x10
    u8 unk12[26]; ///< 0x12
    f32 originX; ///< 0x2C
    f32 originY; ///< 0x30
    u8 pad_34[4]; ///< 0x34
    s64 posX; ///< 0x38
    s64 vtxPosA; ///< 0x40
    s64 vtxHalfA; ///< 0x48
    s64 vtxEdgeA; ///< 0x50
    s64 vtxPosB; ///< 0x58
    s64 vtxHalfB; ///< 0x60
    s64 vtxEdgeB; ///< 0x68
    s64 vtxPosC; ///< 0x70
    s64 vtxHalfC; ///< 0x78
    s64 vtxEdgeC; ///< 0x80
    s64 vtxPosD; ///< 0x88
    s64 vtxHalfD; ///< 0x90
    s64 vtxEdgeD; ///< 0x98
    s64 pCaptionSelect; ///< 0xA0
    u8 unka4[212]; ///< 0xA8
    f32 unk178; ///< 0x17C
    u8 unk17c[132]; ///< 0x180
    f32 unk200; ///< 0x204
    f32 unk204; ///< 0x208
    f32 unk208; ///< 0x20C
    f32 unk20c; ///< 0x210
    f32 unk210; ///< 0x214
    f32 unk214; ///< 0x218
    f32 unk218; ///< 0x21C
    u8 unk21c[148]; ///< 0x220
    s32 pose; ///< 0x2B4
    s32 unk2b4; ///< 0x2B8
    u8 unk2b8[152]; ///< 0x2BC
    f32 field_354[282]; ///< 0x354
    f32 unk7b8; ///< 0x7BC
    f32 unk7bc; ///< 0x7C0
    f32 unk7c0; ///< 0x7C4
    f32 unk7c4; ///< 0x7C8
    f32 unk7c8; ///< 0x7CC
    f32 unk7cc; ///< 0x7D0
    f32 unk7d0; ///< 0x7D4
    u8 unk7d4[1944]; ///< 0x7D8
    itfSelectEffect selectEffect; ///< 0xF70
    u8 unkfa4[264]; ///< 0xFA4
    itfSelectEffect selectEffectSub; ///< 0x10AC
    u8 unk10e0[1148]; ///< 0x10E0
    itfMsgSlotState slotState; ///< 0x155C
    u8 unk1564[396]; ///< 0x1564
    s32 unk16ec; ///< 0x16F0
    u8 pad_16f4[4]; ///< 0x16F4
};
SIZE_ASSERT(itfMsgProcedureGetData_ret_t, 5880);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, stateFlags, 0);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, drawFlags, 4);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk8, 8);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, slotId, 12);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk10, 16);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk12, 18);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, originX, 44);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, originY, 48);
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
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, pose, 692);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk2b4, 696);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk2b8, 700);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, field_354, 852);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7b8, 1980);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7bc, 1984);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7c0, 1988);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7c4, 1992);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7c8, 1996);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7cc, 2000);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7d0, 2004);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk7d4, 2008);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, selectEffect, 3952);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unkfa4, 4004);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, selectEffectSub, 4268);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk10e0, 4320);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, slotState, 5468);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk1564, 5476);
OFFSET_ASSERT(itfMsgProcedureGetData_ret_t, unk16ec, 5872);

#ifdef __cplusplus
extern "C" {
#endif
s32 itfMsgProcedureGetParam(s32 id, s32 index);
void itfMsgProcedureSetParam(s32 id, s32 index, s32 param);
void itfMsgProcSetMesAngle(s32 id, f32 angle);
f32 itfMsgProcGetMesAngle(s32 id);
void itfMsgProcedureSetStepY(s64 unused, s64 value);
void itfMsgProcSetSpeakerAngle(s32 id, f32 angle);
f32 itfMsgProcGetSpeakerAngle(s32 id);
void itfMsgProcSetSelectAngle(s32 id, f32 angle);
f64 itfMsgProcGetSelectAngle(s64 a1);
s32 itfMsgProcedureCALL_CREATE(s32 id);
void itfMesMngChangeWindowType(s32 id, s32 type, s32 alpha);
s32 itfMsgProcedureCALL_SET_DATA(s32 id);
s64 itfMsgProcedureCALL_DRAW(s64 id);
s32 itfMsgProcedureCALL_WINDOW_OPEN(s32 id);
s32 itfMsgProcedureCALL_WINDOW_WAIT(s32 id);
s32 itfMsgProcedureCALL_WINDOW_CLOSE(s32 id);
s32 itfMsgProcedureCALL_WINDOW_CLS(s32 id);
s32 itfMsgProcedureCALL_WINDOW_MESSAGE_CREATE(s32 id);
s32 itfMsgProcedureCALL_SELECT_CREATE(s32 id);
s32 itfMsgProcedureCALL_SELECT_MESSAGE_CREATE(s32 id);
s32 itfMsgProcedureCALL_SELECT_OPEN(s32 id);
s64 itfMsgProcedureCALL_SELECT_WAIT(s64 idArg);
s32 itfMsgProcedureCALL_SELECT_CLOSE(s64 idArg);
s32 itfMsgProcedureCALL_PARAGRAPH_OPEN(s64 id);
s64 itfMsgProcedureCALL_PARAGRAPH_WAIT(s64 id);
s32 itfMsgProcedureCALL_PARAGRAPH_CLOSE(s64 id);
void itfMsgProcedureCALL_SET_FONT_SELECT_EXPARAM(s32 id, FontReqExParam_t *pExParam, s32 select);
itfMsgProcedureGetData_ret_t *itfMsgProcedureGetData(s32 id);
void itfMsgProcedureSetData(s32 id, void *pData);
s32 itfMsgProcedureChkDraw(s32 id);
s64 itfMesManagerGetWindowIcon(s64 a1);
void itfMsgProcedureSetWindowHandle(s64 a0);
#ifdef __cplusplus
}
#endif
