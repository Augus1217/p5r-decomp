#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
struct MessageRequest_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
};
SIZE_ASSERT(MessageRequest_ret_t, 12);
OFFSET_ASSERT(MessageRequest_ret_t, unk0, 0);
OFFSET_ASSERT(MessageRequest_ret_t, unk8, 8);

/// Size 0x70.
struct _FRQ
{
    f32 speed; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 fontId; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s32 rowNum; ///< 0x18
    f32 depth; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    s64 pNodeHead; ///< 0x28
    s64 pMsgArgs; ///< 0x30
    _FRQ *pNext; ///< 0x38
    s64 pNextNode; ///< 0x40
    frFontGlyphFade *pSubNode; ///< 0x48
    u8 unk50[12]; ///< 0x50
    s32 mesId; ///< 0x5C
    u8 unk60[4]; ///< 0x60
    s32 isWaiting; ///< 0x64
    u8 unk68[4]; ///< 0x68
    s32 stateNum; ///< 0x6C
};
SIZE_ASSERT(_FRQ, 112);
OFFSET_ASSERT(_FRQ, speed, 0);
OFFSET_ASSERT(_FRQ, unk4, 4);
OFFSET_ASSERT(_FRQ, fontId, 8);
OFFSET_ASSERT(_FRQ, unkc, 12);
OFFSET_ASSERT(_FRQ, rowNum, 24);
OFFSET_ASSERT(_FRQ, depth, 28);
OFFSET_ASSERT(_FRQ, unk20, 32);
OFFSET_ASSERT(_FRQ, pNodeHead, 40);
OFFSET_ASSERT(_FRQ, pMsgArgs, 48);
OFFSET_ASSERT(_FRQ, pNext, 56);
OFFSET_ASSERT(_FRQ, pNextNode, 64);
OFFSET_ASSERT(_FRQ, pSubNode, 72);
OFFSET_ASSERT(_FRQ, unk50, 80);
OFFSET_ASSERT(_FRQ, mesId, 92);
OFFSET_ASSERT(_FRQ, unk60, 96);
OFFSET_ASSERT(_FRQ, isWaiting, 100);
OFFSET_ASSERT(_FRQ, unk68, 104);
OFFSET_ASSERT(_FRQ, stateNum, 108);

/// Size 0x58.
typedef struct frFontCmdCtx_tag
{
    u8 unk0[12]; ///< 0x0
    u8 mode; ///< 0xC
    u8 unkd[19]; ///< 0xD
    s64 pSrc; ///< 0x20
    s64 pRequest; ///< 0x28
    s32 cmdPos; ///< 0x30
    u8 unk34[20]; ///< 0x34
    s64 pCallback; ///< 0x48
    s64 pUser; ///< 0x50
} frFontCmdCtx;
SIZE_ASSERT(frFontCmdCtx, 88);
OFFSET_ASSERT(frFontCmdCtx, unk0, 0);
OFFSET_ASSERT(frFontCmdCtx, mode, 12);
OFFSET_ASSERT(frFontCmdCtx, unkd, 13);
OFFSET_ASSERT(frFontCmdCtx, pSrc, 32);
OFFSET_ASSERT(frFontCmdCtx, pRequest, 40);
OFFSET_ASSERT(frFontCmdCtx, cmdPos, 48);
OFFSET_ASSERT(frFontCmdCtx, unk34, 52);
OFFSET_ASSERT(frFontCmdCtx, pCallback, 72);
OFFSET_ASSERT(frFontCmdCtx, pUser, 80);

/// Size 0x38.
typedef struct frFontCutInParam_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pBase; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 startNo; ///< 0x30
    s32 count; ///< 0x34
} frFontCutInParam;
SIZE_ASSERT(frFontCutInParam, 56);
OFFSET_ASSERT(frFontCutInParam, unk0, 0);
OFFSET_ASSERT(frFontCutInParam, pBase, 32);
OFFSET_ASSERT(frFontCutInParam, unk28, 40);
OFFSET_ASSERT(frFontCutInParam, startNo, 48);
OFFSET_ASSERT(frFontCutInParam, count, 52);

/// Size 0x8.
typedef struct frFontDrawParam_tag
{
    u8 unk0[2]; ///< 0x0
    u8 drawSpeed; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s32 mesIndex; ///< 0x4
} frFontDrawParam;
SIZE_ASSERT(frFontDrawParam, 8);
OFFSET_ASSERT(frFontDrawParam, unk0, 0);
OFFSET_ASSERT(frFontDrawParam, drawSpeed, 2);
OFFSET_ASSERT(frFontDrawParam, unk3, 3);
OFFSET_ASSERT(frFontDrawParam, mesIndex, 4);

/// Size 0x18.
typedef struct frFontDrawRequest_tag
{
    frFontGlyphLineNode *pLine; ///< 0x0
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 scale; ///< 0x10
    u8 mode; ///< 0x14
    u8 pad_15[3]; ///< 0x15
} frFontDrawRequest;
SIZE_ASSERT(frFontDrawRequest, 24);
OFFSET_ASSERT(frFontDrawRequest, pLine, 0);
OFFSET_ASSERT(frFontDrawRequest, posX, 8);
OFFSET_ASSERT(frFontDrawRequest, posY, 12);
OFFSET_ASSERT(frFontDrawRequest, scale, 16);
OFFSET_ASSERT(frFontDrawRequest, mode, 20);

/// Size 0x1D0.
typedef struct frFontDrawState_tag
{
    s32 posX; ///< 0x0
    s32 pendingVal; ///< 0x4
    s32 unk8; ///< 0x8
    u8 unkc[1]; ///< 0xC
    s8 styleA; ///< 0xD
    s8 styleB; ///< 0xE
    s8 styleC; ///< 0xF
    s32 pendingAux; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 unk20; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pPending; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s8 isActive; ///< 0x38
    s8 needFlush; ///< 0x39
    s16 pendingId; ///< 0x3A
    u8 unk3c[44]; ///< 0x3C
    u8 unk68; ///< 0x68
    u8 unk69[7]; ///< 0x69
    u8 unk70; ///< 0x70
    u8 unk71[7]; ///< 0x71
    u8 unk78; ///< 0x78
    u8 unk79[111]; ///< 0x79
    s16 unke8; ///< 0xE8
    u8 unkea[214]; ///< 0xEA
    u8 unk1c0; ///< 0x1C0
    u8 unk1c1[7]; ///< 0x1C1
    u8 unk1c8; ///< 0x1C8
    u8 unk1c9[7]; ///< 0x1C9
} frFontDrawState;
SIZE_ASSERT(frFontDrawState, 464);
OFFSET_ASSERT(frFontDrawState, posX, 0);
OFFSET_ASSERT(frFontDrawState, pendingVal, 4);
OFFSET_ASSERT(frFontDrawState, unk8, 8);
OFFSET_ASSERT(frFontDrawState, unkc, 12);
OFFSET_ASSERT(frFontDrawState, styleA, 13);
OFFSET_ASSERT(frFontDrawState, styleB, 14);
OFFSET_ASSERT(frFontDrawState, styleC, 15);
OFFSET_ASSERT(frFontDrawState, pendingAux, 16);
OFFSET_ASSERT(frFontDrawState, unk14, 20);
OFFSET_ASSERT(frFontDrawState, unk20, 32);
OFFSET_ASSERT(frFontDrawState, unk24, 36);
OFFSET_ASSERT(frFontDrawState, pPending, 40);
OFFSET_ASSERT(frFontDrawState, unk30, 48);
OFFSET_ASSERT(frFontDrawState, isActive, 56);
OFFSET_ASSERT(frFontDrawState, needFlush, 57);
OFFSET_ASSERT(frFontDrawState, pendingId, 58);
OFFSET_ASSERT(frFontDrawState, unk3c, 60);
OFFSET_ASSERT(frFontDrawState, unk68, 104);
OFFSET_ASSERT(frFontDrawState, unk69, 105);
OFFSET_ASSERT(frFontDrawState, unk70, 112);
OFFSET_ASSERT(frFontDrawState, unk71, 113);
OFFSET_ASSERT(frFontDrawState, unk78, 120);
OFFSET_ASSERT(frFontDrawState, unk79, 121);
OFFSET_ASSERT(frFontDrawState, unke8, 232);
OFFSET_ASSERT(frFontDrawState, unkea, 234);
OFFSET_ASSERT(frFontDrawState, unk1c0, 448);
OFFSET_ASSERT(frFontDrawState, unk1c1, 449);
OFFSET_ASSERT(frFontDrawState, unk1c8, 456);
OFFSET_ASSERT(frFontDrawState, unk1c9, 457);

/// Size 0x40.
typedef struct frFontEntryArgs_tag
{
    u8 unk0[13]; ///< 0x0
    u8 dirty; ///< 0xD
    u8 unke[18]; ///< 0xE
    s64 pBuf; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 cursor; ///< 0x30
    u8 unk34[8]; ///< 0x34
    s32 color; ///< 0x3C
} frFontEntryArgs;
SIZE_ASSERT(frFontEntryArgs, 64);
OFFSET_ASSERT(frFontEntryArgs, unk0, 0);
OFFSET_ASSERT(frFontEntryArgs, dirty, 13);
OFFSET_ASSERT(frFontEntryArgs, unke, 14);
OFFSET_ASSERT(frFontEntryArgs, pBuf, 32);
OFFSET_ASSERT(frFontEntryArgs, unk28, 40);
OFFSET_ASSERT(frFontEntryArgs, cursor, 48);
OFFSET_ASSERT(frFontEntryArgs, unk34, 52);
OFFSET_ASSERT(frFontEntryArgs, color, 60);

/// Size 0x10.
typedef struct frFontExtDic_tag
{
    s64 pHead; ///< 0x0
    s64 pData; ///< 0x8
} frFontExtDic_t;
SIZE_ASSERT(frFontExtDic_t, 16);
OFFSET_ASSERT(frFontExtDic_t, pHead, 0);
OFFSET_ASSERT(frFontExtDic_t, pData, 8);

/// Size 0x18.
typedef struct frFontFileHeader_tag
{
    s32 offset; ///< 0x0
    u8 unk4[6]; ///< 0x4
    u8 shift; ///< 0xA
    u8 unkb[3]; ///< 0xB
    s16 count; ///< 0xE
    u8 unk10[6]; ///< 0x10
    u8 flags; ///< 0x16
    u8 pad_17[1]; ///< 0x17
} frFontFileHeader;
SIZE_ASSERT(frFontFileHeader, 24);
OFFSET_ASSERT(frFontFileHeader, offset, 0);
OFFSET_ASSERT(frFontFileHeader, unk4, 4);
OFFSET_ASSERT(frFontFileHeader, shift, 10);
OFFSET_ASSERT(frFontFileHeader, unkb, 11);
OFFSET_ASSERT(frFontFileHeader, count, 14);
OFFSET_ASSERT(frFontFileHeader, unk10, 16);
OFFSET_ASSERT(frFontFileHeader, flags, 22);

/// Size 0x8.
typedef struct frFontGlyphDrawState_tag
{
    u8 unk0[2]; ///< 0x0
    u8 drawSpeed; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s32 glyphIndex; ///< 0x4
} frFontGlyphDrawState;
SIZE_ASSERT(frFontGlyphDrawState, 8);
OFFSET_ASSERT(frFontGlyphDrawState, unk0, 0);
OFFSET_ASSERT(frFontGlyphDrawState, drawSpeed, 2);
OFFSET_ASSERT(frFontGlyphDrawState, unk3, 3);
OFFSET_ASSERT(frFontGlyphDrawState, glyphIndex, 4);

/// Size 0x48.
typedef struct frFontGlyphFade_tag
{
    s16 value; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s32 timer; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s32 fade; ///< 0x18
    u8 unk1c[3]; ///< 0x1C
    u8 state; ///< 0x1F
    u8 unk20[32]; ///< 0x20
    s64 pNext; ///< 0x40
} frFontGlyphFade;
SIZE_ASSERT(frFontGlyphFade, 72);
OFFSET_ASSERT(frFontGlyphFade, value, 0);
OFFSET_ASSERT(frFontGlyphFade, unk2, 2);
OFFSET_ASSERT(frFontGlyphFade, timer, 8);
OFFSET_ASSERT(frFontGlyphFade, unkc, 12);
OFFSET_ASSERT(frFontGlyphFade, fade, 24);
OFFSET_ASSERT(frFontGlyphFade, unk1c, 28);
OFFSET_ASSERT(frFontGlyphFade, state, 31);
OFFSET_ASSERT(frFontGlyphFade, unk20, 32);
OFFSET_ASSERT(frFontGlyphFade, pNext, 64);

/// Size 0x40.
typedef struct frFontGlyphLineNode_tag
{
    u8 unk0[40]; ///< 0x0
    frFontGlyphFade *pFade; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pNext; ///< 0x38
} frFontGlyphLineNode;
SIZE_ASSERT(frFontGlyphLineNode, 64);
OFFSET_ASSERT(frFontGlyphLineNode, unk0, 0);
OFFSET_ASSERT(frFontGlyphLineNode, pFade, 40);
OFFSET_ASSERT(frFontGlyphLineNode, unk30, 48);
OFFSET_ASSERT(frFontGlyphLineNode, pNext, 56);

/// Size 0x40.
typedef struct frFontHandle_tag
{
    u8 unk0[3]; ///< 0x0
    u8 charNum; ///< 0x3
    u8 unk4[36]; ///< 0x4
    s64 pHead; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pNext; ///< 0x38
} frFontHandle;
SIZE_ASSERT(frFontHandle, 64);
OFFSET_ASSERT(frFontHandle, unk0, 0);
OFFSET_ASSERT(frFontHandle, charNum, 3);
OFFSET_ASSERT(frFontHandle, unk4, 4);
OFFSET_ASSERT(frFontHandle, pHead, 40);
OFFSET_ASSERT(frFontHandle, unk30, 48);
OFFSET_ASSERT(frFontHandle, pNext, 56);

/// Size 0x48.
typedef struct frFontInfo_tag
{
    u8 unk0[12]; ///< 0x0
    s32 advance; ///< 0xC
    u8 unk10[16]; ///< 0x10
    s32 width; ///< 0x20
    u8 unk24[28]; ///< 0x24
    s64 pNext; ///< 0x40
} frFontInfo;
SIZE_ASSERT(frFontInfo, 72);
OFFSET_ASSERT(frFontInfo, unk0, 0);
OFFSET_ASSERT(frFontInfo, advance, 12);
OFFSET_ASSERT(frFontInfo, unk10, 16);
OFFSET_ASSERT(frFontInfo, width, 32);
OFFSET_ASSERT(frFontInfo, unk24, 36);
OFFSET_ASSERT(frFontInfo, pNext, 64);

/// Size 0x3C.
typedef struct frFontInitParam_tag
{
    u8 unk0[15]; ///< 0x0
    u8 fontSize; ///< 0xF
    u8 unk10[42]; ///< 0x10
    s16 cacheNum; ///< 0x3A
} frFontInitParam;
SIZE_ASSERT(frFontInitParam, 60);
OFFSET_ASSERT(frFontInitParam, unk0, 0);
OFFSET_ASSERT(frFontInitParam, fontSize, 15);
OFFSET_ASSERT(frFontInitParam, unk10, 16);
OFFSET_ASSERT(frFontInitParam, cacheNum, 58);

/// Size 0x48.
typedef struct frFontKeyParam_tag
{
    u8 unk0[32]; ///< 0x0
    s64 keyId; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 flags; ///< 0x30
    u8 unk34[12]; ///< 0x34
    s32 code_; ///< 0x40
    u8 pad_44[4]; ///< 0x44
} frFontKeyParam;
SIZE_ASSERT(frFontKeyParam, 72);
OFFSET_ASSERT(frFontKeyParam, unk0, 0);
OFFSET_ASSERT(frFontKeyParam, keyId, 32);
OFFSET_ASSERT(frFontKeyParam, unk28, 40);
OFFSET_ASSERT(frFontKeyParam, flags, 48);
OFFSET_ASSERT(frFontKeyParam, unk34, 52);
OFFSET_ASSERT(frFontKeyParam, code_, 64);

/// Size 0x30.
typedef struct frFontLineHandle_tag
{
    u8 unk0[24]; ///< 0x0
    s32 lineStride; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    s64 pHead; ///< 0x28
} frFontLineHandle;
SIZE_ASSERT(frFontLineHandle, 48);
OFFSET_ASSERT(frFontLineHandle, unk0, 0);
OFFSET_ASSERT(frFontLineHandle, lineStride, 24);
OFFSET_ASSERT(frFontLineHandle, unk1c, 28);
OFFSET_ASSERT(frFontLineHandle, pHead, 40);

/// Size 0x50.
typedef struct frFontList_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pLinkHead; ///< 0x40
    s64 pHeadNode; ///< 0x48
} frFontList;
SIZE_ASSERT(frFontList, 80);
OFFSET_ASSERT(frFontList, unk0, 0);
OFFSET_ASSERT(frFontList, pLinkHead, 64);
OFFSET_ASSERT(frFontList, pHeadNode, 72);

/// Size 0x18.
typedef struct frFontMenuLabelText_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[16]; ///< 0x8
} frFontMenuLabelText;
SIZE_ASSERT(frFontMenuLabelText, 24);
OFFSET_ASSERT(frFontMenuLabelText, unk0, 0);
OFFSET_ASSERT(frFontMenuLabelText, unk8, 8);

/// Size 0x1C.
typedef struct frFontMessageTable_tag
{
    u8 unk0[24]; ///< 0x0
    s32 entryNum; ///< 0x18
} frFontMessageTable;
SIZE_ASSERT(frFontMessageTable, 28);
OFFSET_ASSERT(frFontMessageTable, unk0, 0);
OFFSET_ASSERT(frFontMessageTable, entryNum, 24);

/// Size 0x10.
typedef struct frFontNameTableA_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} frFontNameTableA_t;
SIZE_ASSERT(frFontNameTableA_t, 16);
OFFSET_ASSERT(frFontNameTableA_t, unk0, 0);
OFFSET_ASSERT(frFontNameTableA_t, unk8, 8);

/// Size 0x18.
typedef struct frFontNameTableB_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} frFontNameTableB_t;
SIZE_ASSERT(frFontNameTableB_t, 24);
OFFSET_ASSERT(frFontNameTableB_t, unk0, 0);
OFFSET_ASSERT(frFontNameTableB_t, unk8, 8);
OFFSET_ASSERT(frFontNameTableB_t, unk10, 16);

/// Size 0x18.
typedef struct frFontNameTableD_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} frFontNameTableD_t;
SIZE_ASSERT(frFontNameTableD_t, 24);
OFFSET_ASSERT(frFontNameTableD_t, unk0, 0);
OFFSET_ASSERT(frFontNameTableD_t, unk8, 8);
OFFSET_ASSERT(frFontNameTableD_t, unk10, 16);

/// Size 0x18.
typedef struct frFontNameTableG_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} frFontNameTableG_t;
SIZE_ASSERT(frFontNameTableG_t, 24);
OFFSET_ASSERT(frFontNameTableG_t, unk0, 0);
OFFSET_ASSERT(frFontNameTableG_t, unk8, 8);
OFFSET_ASSERT(frFontNameTableG_t, unk10, 16);

/// Size 0x10.
typedef struct frFontNameTableH_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} frFontNameTableH_t;
SIZE_ASSERT(frFontNameTableH_t, 16);
OFFSET_ASSERT(frFontNameTableH_t, unk0, 0);
OFFSET_ASSERT(frFontNameTableH_t, unk8, 8);

/// Size 0x18.
typedef struct frFontNameTableI_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} frFontNameTableI_t;
SIZE_ASSERT(frFontNameTableI_t, 24);
OFFSET_ASSERT(frFontNameTableI_t, unk0, 0);
OFFSET_ASSERT(frFontNameTableI_t, unk8, 8);
OFFSET_ASSERT(frFontNameTableI_t, unk10, 16);

/// Size 0x40.
typedef struct frFontOutput_tag
{
    u8 unk0[12]; ///< 0x0
    u8 colorR; ///< 0xC
    u8 colorG; ///< 0xD
    u8 colorB; ///< 0xE
    u8 colorA; ///< 0xF
    s32 depth; ///< 0x10
    u8 unk14[20]; ///< 0x14
    s64 pHandle; ///< 0x28
    u8 unk30[12]; ///< 0x30
    s32 flags; ///< 0x3C
} frFontOutput;
SIZE_ASSERT(frFontOutput, 64);
OFFSET_ASSERT(frFontOutput, unk0, 0);
OFFSET_ASSERT(frFontOutput, colorR, 12);
OFFSET_ASSERT(frFontOutput, colorG, 13);
OFFSET_ASSERT(frFontOutput, colorB, 14);
OFFSET_ASSERT(frFontOutput, colorA, 15);
OFFSET_ASSERT(frFontOutput, depth, 16);
OFFSET_ASSERT(frFontOutput, unk14, 20);
OFFSET_ASSERT(frFontOutput, pHandle, 40);
OFFSET_ASSERT(frFontOutput, unk30, 48);
OFFSET_ASSERT(frFontOutput, flags, 60);

/// Size 0x34.
typedef struct frFontParamCtx_tag
{
    u8 unk0[48]; ///< 0x0
    s32 paramOfs; ///< 0x30
} frFontParamCtx;
SIZE_ASSERT(frFontParamCtx, 52);
OFFSET_ASSERT(frFontParamCtx, unk0, 0);
OFFSET_ASSERT(frFontParamCtx, paramOfs, 48);

/// Size 0x6C.
typedef struct frFontQueueDrawWork_tag
{
    u8 unk0[104]; ///< 0x0
    s32 flags; ///< 0x68
} frFontQueueDrawWork;
SIZE_ASSERT(frFontQueueDrawWork, 108);
OFFSET_ASSERT(frFontQueueDrawWork, unk0, 0);
OFFSET_ASSERT(frFontQueueDrawWork, flags, 104);

/// Size 0x50.
typedef struct frFontQueueFlags_tag
{
    u8 unk0[72]; ///< 0x0
    frFontWaitMessageNode *pWaitNode; ///< 0x48
} frFontQueueFlags;
SIZE_ASSERT(frFontQueueFlags, 80);
OFFSET_ASSERT(frFontQueueFlags, unk0, 0);
OFFSET_ASSERT(frFontQueueFlags, pWaitNode, 72);

/// Size 0x50.
typedef struct frFontQueueItem_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pHead; ///< 0x48
} frFontQueueItem;
SIZE_ASSERT(frFontQueueItem, 80);
OFFSET_ASSERT(frFontQueueItem, unk0, 0);
OFFSET_ASSERT(frFontQueueItem, pHead, 72);

/// Size 0x50.
typedef struct frFontQueueRef_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pHead; ///< 0x48
} frFontQueueRef;
SIZE_ASSERT(frFontQueueRef, 80);
OFFSET_ASSERT(frFontQueueRef, unk0, 0);
OFFSET_ASSERT(frFontQueueRef, pHead, 72);

/// Size 0x50.
typedef struct frFontQueueState_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWaitNode; ///< 0x48
} frFontQueueState;
SIZE_ASSERT(frFontQueueState, 80);
OFFSET_ASSERT(frFontQueueState, unk0, 0);
OFFSET_ASSERT(frFontQueueState, pWaitNode, 72);

/// Size 0x68.
typedef struct frFontRequestHandle_tag
{
    u8 unk0[2]; ///< 0x0
    s8 reqSlot; ///< 0x2
    u8 unk3[53]; ///< 0x3
    frFontRequestHandle *pNext; ///< 0x38
    u8 unk40[36]; ///< 0x40
    s32 state; ///< 0x64
} frFontRequestHandle;
SIZE_ASSERT(frFontRequestHandle, 104);
OFFSET_ASSERT(frFontRequestHandle, unk0, 0);
OFFSET_ASSERT(frFontRequestHandle, reqSlot, 2);
OFFSET_ASSERT(frFontRequestHandle, unk3, 3);
OFFSET_ASSERT(frFontRequestHandle, pNext, 56);
OFFSET_ASSERT(frFontRequestHandle, unk40, 64);
OFFSET_ASSERT(frFontRequestHandle, state, 100);

/// Size 0x18.
typedef struct frFontScriptOpText_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[16]; ///< 0x8
} frFontScriptOpText;
SIZE_ASSERT(frFontScriptOpText, 24);
OFFSET_ASSERT(frFontScriptOpText, unk0, 0);
OFFSET_ASSERT(frFontScriptOpText, unk8, 8);

/// Size 0x38.
typedef struct frFontScriptReader_tag
{
    u8 unk0[32]; ///< 0x0
    u8 *pScript; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 scriptPos; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} frFontScriptReader;
SIZE_ASSERT(frFontScriptReader, 56);
OFFSET_ASSERT(frFontScriptReader, unk0, 0);
OFFSET_ASSERT(frFontScriptReader, pScript, 32);
OFFSET_ASSERT(frFontScriptReader, unk28, 40);
OFFSET_ASSERT(frFontScriptReader, scriptPos, 48);

/// Size 0x38.
typedef struct frFontSearchParam_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pText; ///< 0x18
    s64 pFont; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 flags; ///< 0x30
    f32 posX; ///< 0x34
} frFontSearchParam;
SIZE_ASSERT(frFontSearchParam, 56);
OFFSET_ASSERT(frFontSearchParam, unk0, 0);
OFFSET_ASSERT(frFontSearchParam, pText, 24);
OFFSET_ASSERT(frFontSearchParam, pFont, 32);
OFFSET_ASSERT(frFontSearchParam, unk28, 40);
OFFSET_ASSERT(frFontSearchParam, flags, 48);
OFFSET_ASSERT(frFontSearchParam, posX, 52);

/// Size 0x18.
typedef struct frFontShaderNameText_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[16]; ///< 0x8
} frFontShaderNameText;
SIZE_ASSERT(frFontShaderNameText, 24);
OFFSET_ASSERT(frFontShaderNameText, unk0, 0);
OFFSET_ASSERT(frFontShaderNameText, unk8, 8);

/// Size 0x40.
typedef struct frFontStrArgs_tag
{
    u8 unk0[12]; ///< 0x0
    u8 alignX; ///< 0xC
    u8 alignY; ///< 0xD
    u8 wrap; ///< 0xE
    u8 flags; ///< 0xF
    s32 limit; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s64 pStr; ///< 0x20
    s64 pCharNode; ///< 0x28
    s32 index; ///< 0x30
    u8 unk34[8]; ///< 0x34
    s32 numChars; ///< 0x3C
} frFontStrArgs;
SIZE_ASSERT(frFontStrArgs, 64);
OFFSET_ASSERT(frFontStrArgs, unk0, 0);
OFFSET_ASSERT(frFontStrArgs, alignX, 12);
OFFSET_ASSERT(frFontStrArgs, alignY, 13);
OFFSET_ASSERT(frFontStrArgs, wrap, 14);
OFFSET_ASSERT(frFontStrArgs, flags, 15);
OFFSET_ASSERT(frFontStrArgs, limit, 16);
OFFSET_ASSERT(frFontStrArgs, unk14, 20);
OFFSET_ASSERT(frFontStrArgs, pStr, 32);
OFFSET_ASSERT(frFontStrArgs, pCharNode, 40);
OFFSET_ASSERT(frFontStrArgs, index, 48);
OFFSET_ASSERT(frFontStrArgs, unk34, 52);
OFFSET_ASSERT(frFontStrArgs, numChars, 60);

/// Size 0x50.
typedef struct frFontStringParam_tag
{
    u8 unk0[24]; ///< 0x0
    s32 numLines; ///< 0x18
    u8 unk1c[44]; ///< 0x1C
    s64 pAlignLine; ///< 0x48
} frFontStringParam;
SIZE_ASSERT(frFontStringParam, 80);
OFFSET_ASSERT(frFontStringParam, unk0, 0);
OFFSET_ASSERT(frFontStringParam, numLines, 24);
OFFSET_ASSERT(frFontStringParam, unk1c, 28);
OFFSET_ASSERT(frFontStringParam, pAlignLine, 72);

/// Size 0x5D8.
typedef struct frFontSwapBuf_tag
{
    u8 first; ///< 0x0
    u8 second; ///< 0x1
    u8 third; ///< 0x2
    u8 fourth; ///< 0x3
    u8 unk4[1492]; ///< 0x4
} frFontSwapBuf;
SIZE_ASSERT(frFontSwapBuf, 1496);
OFFSET_ASSERT(frFontSwapBuf, first, 0);
OFFSET_ASSERT(frFontSwapBuf, second, 1);
OFFSET_ASSERT(frFontSwapBuf, third, 2);
OFFSET_ASSERT(frFontSwapBuf, fourth, 3);
OFFSET_ASSERT(frFontSwapBuf, unk4, 4);

/// Size 0x40.
typedef struct frFontTagArgs_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pParam; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 pos; ///< 0x30
    u8 unk34[8]; ///< 0x34
    s32 state; ///< 0x3C
} frFontTagArgs;
SIZE_ASSERT(frFontTagArgs, 64);
OFFSET_ASSERT(frFontTagArgs, unk0, 0);
OFFSET_ASSERT(frFontTagArgs, pParam, 32);
OFFSET_ASSERT(frFontTagArgs, unk28, 40);
OFFSET_ASSERT(frFontTagArgs, pos, 48);
OFFSET_ASSERT(frFontTagArgs, unk34, 52);
OFFSET_ASSERT(frFontTagArgs, state, 60);

/// Size 0x38.
typedef struct frFontTagCmd_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pScript; ///< 0x20
    frFontTagState *pState; ///< 0x28
    s32 scriptOffset; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} frFontTagCmd;
SIZE_ASSERT(frFontTagCmd, 56);
OFFSET_ASSERT(frFontTagCmd, unk0, 0);
OFFSET_ASSERT(frFontTagCmd, pScript, 32);
OFFSET_ASSERT(frFontTagCmd, pState, 40);
OFFSET_ASSERT(frFontTagCmd, scriptOffset, 48);

/// Size 0x68.
typedef struct frFontTagContext_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pOwner; ///< 0x18
    frFontTagParam *pParam; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 pos; ///< 0x30
    s32 tagStart; ///< 0x34
    s32 flags; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s32 tagLen; ///< 0x40
    u8 unk44[36]; ///< 0x44
} frFontTagContext;
SIZE_ASSERT(frFontTagContext, 104);
OFFSET_ASSERT(frFontTagContext, unk0, 0);
OFFSET_ASSERT(frFontTagContext, pOwner, 24);
OFFSET_ASSERT(frFontTagContext, pParam, 32);
OFFSET_ASSERT(frFontTagContext, unk28, 40);
OFFSET_ASSERT(frFontTagContext, pos, 48);
OFFSET_ASSERT(frFontTagContext, tagStart, 52);
OFFSET_ASSERT(frFontTagContext, flags, 56);
OFFSET_ASSERT(frFontTagContext, unk3c, 60);
OFFSET_ASSERT(frFontTagContext, tagLen, 64);
OFFSET_ASSERT(frFontTagContext, unk44, 68);

/// Size 0x2.
typedef struct frFontTagParam_tag
{
    u8 charCode; ///< 0x0
    u8 kind; ///< 0x1
} frFontTagParam;
SIZE_ASSERT(frFontTagParam, 2);
OFFSET_ASSERT(frFontTagParam, charCode, 0);
OFFSET_ASSERT(frFontTagParam, kind, 1);

/// Size 0x60.
typedef struct frFontTagState_tag
{
    u8 unk0[80]; ///< 0x0
    s32 nextState; ///< 0x50
    s32 isWaiting; ///< 0x54
    s32 isDone; ///< 0x58
    s32 waitFrames; ///< 0x5C
} frFontTagState;
SIZE_ASSERT(frFontTagState, 96);
OFFSET_ASSERT(frFontTagState, unk0, 0);
OFFSET_ASSERT(frFontTagState, nextState, 80);
OFFSET_ASSERT(frFontTagState, isWaiting, 84);
OFFSET_ASSERT(frFontTagState, isDone, 88);
OFFSET_ASSERT(frFontTagState, waitFrames, 92);

/// Size 0x38.
typedef struct frFontVarArgs_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pValue; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 index; ///< 0x30
    u8 unk34[4]; ///< 0x34
} frFontVarArgs;
SIZE_ASSERT(frFontVarArgs, 56);
OFFSET_ASSERT(frFontVarArgs, unk0, 0);
OFFSET_ASSERT(frFontVarArgs, pValue, 32);
OFFSET_ASSERT(frFontVarArgs, unk28, 40);
OFFSET_ASSERT(frFontVarArgs, index, 48);
OFFSET_ASSERT(frFontVarArgs, unk34, 52);

/// Size 0x68.
typedef struct frFontWaitMessageNode_tag
{
    u8 unk0[32]; ///< 0x0
    s32 timer; ///< 0x20
    u8 unk24[28]; ///< 0x24
    frFontWaitMessageNode *pNext; ///< 0x40
    u8 unk48[28]; ///< 0x48
    s32 active; ///< 0x64
} frFontWaitMessageNode;
SIZE_ASSERT(frFontWaitMessageNode, 104);
OFFSET_ASSERT(frFontWaitMessageNode, unk0, 0);
OFFSET_ASSERT(frFontWaitMessageNode, timer, 32);
OFFSET_ASSERT(frFontWaitMessageNode, unk24, 36);
OFFSET_ASSERT(frFontWaitMessageNode, pNext, 64);
OFFSET_ASSERT(frFontWaitMessageNode, unk48, 72);
OFFSET_ASSERT(frFontWaitMessageNode, active, 100);

/// Size 0x6C.
typedef struct frFontWaitNodeParam_tag
{
    u8 unk0[80]; ///< 0x0
    s32 opcode; ///< 0x50
    u8 unk54[8]; ///< 0x54
    s32 waitNum; ///< 0x5C
    f32 waitTime; ///< 0x60
    u8 unk64[4]; ///< 0x64
    u8 flags; ///< 0x68
    u8 pad_69[3]; ///< 0x69
} frFontWaitNodeParam;
SIZE_ASSERT(frFontWaitNodeParam, 108);
OFFSET_ASSERT(frFontWaitNodeParam, unk0, 0);
OFFSET_ASSERT(frFontWaitNodeParam, opcode, 80);
OFFSET_ASSERT(frFontWaitNodeParam, unk54, 84);
OFFSET_ASSERT(frFontWaitNodeParam, waitNum, 92);
OFFSET_ASSERT(frFontWaitNodeParam, waitTime, 96);
OFFSET_ASSERT(frFontWaitNodeParam, unk64, 100);
OFFSET_ASSERT(frFontWaitNodeParam, flags, 104);

/// Size 0x38.
typedef struct frFontWeekTable_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
} frFontWeekTable;
SIZE_ASSERT(frFontWeekTable, 56);
OFFSET_ASSERT(frFontWeekTable, unk0, 0);
OFFSET_ASSERT(frFontWeekTable, unk8, 8);
OFFSET_ASSERT(frFontWeekTable, unk10, 16);
OFFSET_ASSERT(frFontWeekTable, unk18, 24);
OFFSET_ASSERT(frFontWeekTable, unk20, 32);
OFFSET_ASSERT(frFontWeekTable, unk28, 40);
OFFSET_ASSERT(frFontWeekTable, unk30, 48);

/// Size 0x8.
typedef struct frFontWord32_tag
{
    s8 first; ///< 0x0
    u8 second; ///< 0x1
    u8 third; ///< 0x2
    u8 fourth; ///< 0x3
    u8 unk4[4]; ///< 0x4
} frFontWord32;
SIZE_ASSERT(frFontWord32, 8);
OFFSET_ASSERT(frFontWord32, first, 0);
OFFSET_ASSERT(frFontWord32, second, 1);
OFFSET_ASSERT(frFontWord32, third, 2);
OFFSET_ASSERT(frFontWord32, fourth, 3);
OFFSET_ASSERT(frFontWord32, unk4, 4);

/// Size 0x40.
struct frMsgInfo_t
{
    u8 unk0[12]; ///< 0x0
    u8 alignX; ///< 0xC
    u8 alignY; ///< 0xD
    u8 wrap; ///< 0xE
    u8 flags; ///< 0xF
    s32 limit; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pTable; ///< 0x18
    u8 *pText; ///< 0x20
    s64 pCharNode; ///< 0x28
    s32 pos; ///< 0x30
    s32 scroll; ///< 0x34
    u8 unk38[4]; ///< 0x38
    s32 color; ///< 0x3C
};
SIZE_ASSERT(frMsgInfo_t, 64);
OFFSET_ASSERT(frMsgInfo_t, unk0, 0);
OFFSET_ASSERT(frMsgInfo_t, alignX, 12);
OFFSET_ASSERT(frMsgInfo_t, alignY, 13);
OFFSET_ASSERT(frMsgInfo_t, wrap, 14);
OFFSET_ASSERT(frMsgInfo_t, flags, 15);
OFFSET_ASSERT(frMsgInfo_t, limit, 16);
OFFSET_ASSERT(frMsgInfo_t, unk14, 20);
OFFSET_ASSERT(frMsgInfo_t, pTable, 24);
OFFSET_ASSERT(frMsgInfo_t, pText, 32);
OFFSET_ASSERT(frMsgInfo_t, pCharNode, 40);
OFFSET_ASSERT(frMsgInfo_t, pos, 48);
OFFSET_ASSERT(frMsgInfo_t, scroll, 52);
OFFSET_ASSERT(frMsgInfo_t, unk38, 56);
OFFSET_ASSERT(frMsgInfo_t, color, 60);

/// Size 0x48.
typedef struct itfBacklogLineWork_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pNext; ///< 0x40
} itfBacklogLineWork;
SIZE_ASSERT(itfBacklogLineWork, 72);
OFFSET_ASSERT(itfBacklogLineWork, unk0, 0);
OFFSET_ASSERT(itfBacklogLineWork, pNext, 64);

/// Size 0x40.
typedef struct itfFontFontCmd_tag
{
    u8 unk0[15]; ///< 0x0
    u8 glyphIdx; ///< 0xF
    u8 unk10[16]; ///< 0x10
    s64 pFontTable; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 index; ///< 0x30
    u8 unk34[6]; ///< 0x34
    s16 fontId; ///< 0x3A
    u8 pad_3c[4]; ///< 0x3C
} itfFontFontCmd;
SIZE_ASSERT(itfFontFontCmd, 64);
OFFSET_ASSERT(itfFontFontCmd, unk0, 0);
OFFSET_ASSERT(itfFontFontCmd, glyphIdx, 15);
OFFSET_ASSERT(itfFontFontCmd, unk10, 16);
OFFSET_ASSERT(itfFontFontCmd, pFontTable, 32);
OFFSET_ASSERT(itfFontFontCmd, unk28, 40);
OFFSET_ASSERT(itfFontFontCmd, index, 48);
OFFSET_ASSERT(itfFontFontCmd, unk34, 52);
OFFSET_ASSERT(itfFontFontCmd, fontId, 58);

/// Size 0x60.
typedef struct itfFontMsgCtxExt_tag
{
    u8 unk0[92]; ///< 0x0
    s32 msgState; ///< 0x5C
} itfFontMsgCtxExt;
SIZE_ASSERT(itfFontMsgCtxExt, 96);
OFFSET_ASSERT(itfFontMsgCtxExt, unk0, 0);
OFFSET_ASSERT(itfFontMsgCtxExt, msgState, 92);

/// Size 0x38.
typedef struct itfFontMsgCtx_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pScript; ///< 0x20
    itfFontMsgCtxExt *pState; ///< 0x28
    s32 scriptOffset; ///< 0x30
    f32 speed; ///< 0x34
} itfFontMsgCtx;
SIZE_ASSERT(itfFontMsgCtx, 56);
OFFSET_ASSERT(itfFontMsgCtx, unk0, 0);
OFFSET_ASSERT(itfFontMsgCtx, pScript, 32);
OFFSET_ASSERT(itfFontMsgCtx, pState, 40);
OFFSET_ASSERT(itfFontMsgCtx, scriptOffset, 48);
OFFSET_ASSERT(itfFontMsgCtx, speed, 52);

/// Size 0x34.
typedef struct PACKED itfFontMsgInfo_tag
{
    u8 unk0[32]; ///< 0x0
    u8 *pText; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 offset; ///< 0x30
} itfFontMsgInfo;
SIZE_ASSERT(itfFontMsgInfo, 52);
OFFSET_ASSERT(itfFontMsgInfo, unk0, 0);
OFFSET_ASSERT(itfFontMsgInfo, pText, 32);
OFFSET_ASSERT(itfFontMsgInfo, unk28, 40);
OFFSET_ASSERT(itfFontMsgInfo, offset, 48);

/// Size 0x38.
typedef struct itfFontPosCmd_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    u8 unk8[24]; ///< 0x8
    s64 pData; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 charIdx; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} itfFontPosCmd;
SIZE_ASSERT(itfFontPosCmd, 56);
OFFSET_ASSERT(itfFontPosCmd, posX, 0);
OFFSET_ASSERT(itfFontPosCmd, posY, 4);
OFFSET_ASSERT(itfFontPosCmd, unk8, 8);
OFFSET_ASSERT(itfFontPosCmd, pData, 32);
OFFSET_ASSERT(itfFontPosCmd, unk28, 40);
OFFSET_ASSERT(itfFontPosCmd, charIdx, 48);

/// Size 0x38.
typedef struct itfFontScriptCmdF_tag
{
    u8 unk0[15]; ///< 0x0
    u8 opcode; ///< 0xF
    u8 unk10[16]; ///< 0x10
    s64 pScript; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 scriptOffset; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} itfFontScriptCmdF;
SIZE_ASSERT(itfFontScriptCmdF, 56);
OFFSET_ASSERT(itfFontScriptCmdF, unk0, 0);
OFFSET_ASSERT(itfFontScriptCmdF, opcode, 15);
OFFSET_ASSERT(itfFontScriptCmdF, unk10, 16);
OFFSET_ASSERT(itfFontScriptCmdF, pScript, 32);
OFFSET_ASSERT(itfFontScriptCmdF, unk28, 40);
OFFSET_ASSERT(itfFontScriptCmdF, scriptOffset, 48);

/// Size 0x38.
typedef struct itfFontScriptCmd_tag
{
    u8 unk0[12]; ///< 0x0
    u8 opcode; ///< 0xC
    u8 unkd[19]; ///< 0xD
    s64 pScript; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 scriptOffset; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} itfFontScriptCmd;
SIZE_ASSERT(itfFontScriptCmd, 56);
OFFSET_ASSERT(itfFontScriptCmd, unk0, 0);
OFFSET_ASSERT(itfFontScriptCmd, opcode, 12);
OFFSET_ASSERT(itfFontScriptCmd, unkd, 13);
OFFSET_ASSERT(itfFontScriptCmd, pScript, 32);
OFFSET_ASSERT(itfFontScriptCmd, unk28, 40);
OFFSET_ASSERT(itfFontScriptCmd, scriptOffset, 48);

/// Size 0x40.
typedef struct itfFontTagState_tag
{
    u8 unk0[13]; ///< 0x0
    u8 flags; ///< 0xD
    u8 unke[18]; ///< 0xE
    s64 pSource; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 fontSize; ///< 0x30
    u8 unk34[8]; ///< 0x34
    s32 colorValue; ///< 0x3C
} itfFontTagState;
SIZE_ASSERT(itfFontTagState, 64);
OFFSET_ASSERT(itfFontTagState, unk0, 0);
OFFSET_ASSERT(itfFontTagState, flags, 13);
OFFSET_ASSERT(itfFontTagState, unke, 14);
OFFSET_ASSERT(itfFontTagState, pSource, 32);
OFFSET_ASSERT(itfFontTagState, unk28, 40);
OFFSET_ASSERT(itfFontTagState, fontSize, 48);
OFFSET_ASSERT(itfFontTagState, unk34, 52);
OFFSET_ASSERT(itfFontTagState, colorValue, 60);

/// Size 0x38.
typedef struct itfFontVisibility_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pSource; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 mode; ///< 0x30
    u8 unk34[4]; ///< 0x34
} itfFontVisibility;
SIZE_ASSERT(itfFontVisibility, 56);
OFFSET_ASSERT(itfFontVisibility, unk0, 0);
OFFSET_ASSERT(itfFontVisibility, pSource, 32);
OFFSET_ASSERT(itfFontVisibility, unk28, 40);
OFFSET_ASSERT(itfFontVisibility, mode, 48);
OFFSET_ASSERT(itfFontVisibility, unk34, 52);

/// Size 0x38.
typedef struct itfFontWaitCmd_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pScript; ///< 0x20
    itfFontWaitState *pWaitState; ///< 0x28
    s32 scriptOffset; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} itfFontWaitCmd;
SIZE_ASSERT(itfFontWaitCmd, 56);
OFFSET_ASSERT(itfFontWaitCmd, unk0, 0);
OFFSET_ASSERT(itfFontWaitCmd, pScript, 32);
OFFSET_ASSERT(itfFontWaitCmd, pWaitState, 40);
OFFSET_ASSERT(itfFontWaitCmd, scriptOffset, 48);

/// Size 0x60.
typedef struct itfFontWaitState_tag
{
    u8 unk0[80]; ///< 0x0
    s32 pOwner; ///< 0x50
    s32 isWaiting; ///< 0x54
    s32 isReady; ///< 0x58
    s32 waitFrames; ///< 0x5C
} itfFontWaitState;
SIZE_ASSERT(itfFontWaitState, 96);
OFFSET_ASSERT(itfFontWaitState, unk0, 0);
OFFSET_ASSERT(itfFontWaitState, pOwner, 80);
OFFSET_ASSERT(itfFontWaitState, isWaiting, 84);
OFFSET_ASSERT(itfFontWaitState, isReady, 88);
OFFSET_ASSERT(itfFontWaitState, waitFrames, 92);

#ifdef __cplusplus
extern "C" {
#endif
s64 frFontSetTagColor(s64 a0, itfFontTagState *a1);
s64 frFontNoop(void);
s64 frFontReadOperand(s64 a0, itfFontScriptCmd *a1);
s64 frFontReadOperandF(s64 a0, itfFontScriptCmdF *a1);
s64 frFontNoopCmd(void);
s64 frFontReadFontParam(s64 a0, itfFontFontCmd *a1);
s64 frFontReadPosition(s64 a0, itfFontPosCmd *a1);
s64 frFontSetColorFromTable(s64 a0, itfFontTagState *a1);
s64 frFontUpdateMessage(s64 a0, itfFontMsgCtx *a1);
s64 frFontStartDungeonWait(s32 a0, itfFontWaitCmd *a1);
s64 frFontStartWait(s32 a0, itfFontMsgCtx *a1);
s32 frTagFunc_WAIT_NOSPK(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_SPEAKER_CHANGE(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frFontSetVoiceWait(s32 a0, frFontTagCmd *a1);
s64 frFontSetStopWait(s32 a0, frFontTagCmd *a1);
s64 frFontTagSetItf(s64 a0, frFontScriptReader *a1);
s64 frFontTagTableChar(s64 a0, void *a1);
s64 frFontTagSubButton(s64 a0, frFontTagArgs *a1);
s64 frFontSetDungeonWait(s32 a0, frFontTagCmd *a1);
s64 frFontCutInResetRate(void);
s64 frFontTagFixedIcon(s64 a1, s64 a2);
s64 frFontInitArg(s64 a0, frFontInitParam *a1);
s64 frFontSetFlagFromArg(s64 a0, frFontScriptReader *a1);
s64 frFontClearFlagFromArg(s64 a0, frFontScriptReader *a1);
s64 frFontTagVariable(s64 a0, frFontVarArgs *a1);
s32 frTagFunc_V_PARAM(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_MASK(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_SELECT_EXEC(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frFontTagGameString(s64 a0, frFontStrArgs *a1);
s32 frTagFunc_VOICE(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_NAME1(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_NAME2(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_NAME_FULL(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_ITEM_ID(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_ITEM_ADD(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frTagFunc_BUSTUP_START(s64 a1, frFontVarArgs *a2);
s32 frTagFunc_BUSTUP_CLOSE(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_EMOTION_ICON(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_MODEL_MOTION_SET(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_BUSTUP_SIZE(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_BUSTUP_OFFSET(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_BUSTUP_FUKIDASI(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_BUSTUP_CHANGE(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_EMOTION_ICON2(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frFontGetNone(void);
s64 frFontCutInStart(s64 a0, frFontCutInParam *a1);
s32 frTagFunc_CUTIN_START_V2(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CUTIN_STOP(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CUTIN_SIZE(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CUTIN_LIP_STOP(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frTagFunc_CUTIN_PARAM(s64 a1, frFontVarArgs *a2);
s32 frTagFunc_MODEL_ICON(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_MODEL_ANIM(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_MODEL_ANIM_ADD(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frFontAddSearchedResrc(s64 a0, frFontSearchParam *a1);
s64 frFontStoreIfKeyMatch(s64 a0, frFontKeyParam *a1);
s64 frFontInitItfIfIdle(void);
s64 frFontTagHeroName(s64 a1, s64 a2);
s64 frFontSetItfPage(s64 a0, frFontScriptReader *a1);
s64 frFontTagEntryName(s64 a0, frFontEntryArgs *a1);
s64 fclCmbMisc_InitLog(s64 a1, frFontVarArgs *a2);
s64 frFontTagRiskMeterName(s64 a1, s64 a2);
s64 frFontTagPresetName(s64 a1, s64 a2);
s64 frFontTagForeignerWord(s64 a1, s64 a2);
s32 frTagFunc_FOREIGNER_WORD_SET(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CLUB(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_MONTH(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_DAY(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_WEEK(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CMM_NAME(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CMM_ADD(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CMM_REVERSE_ON(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CMM_REVERSE_OFF(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CMM_BROKEN_ON(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CMM_BROKEN_OFF(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CMM_ADD_ID(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frFontStartChat(void);
s64 frFontEventNoop(void);
s64 frFontSetItfIndex(s64 a0, frFontScriptReader *a1);
s64 frFontStub(void);
s64 frFontSetMessageSkipResult(void);
s64 frFontIdleStub(void);
s64 frTagFunc_CMD(s64 a1, frFontCmdCtx *a2);
s32 frFontGetCharClass(void *a0);
s32 frFontGetParamByte(frFontScriptReader *pReader, s32 offset, char bAdjust);
s32 frMsgInfoGetParamWORD(itfFontMsgInfo *a0, s32 a1);
s64 frFontGetParamPtr(frFontScriptReader *a0);
void frFontAddParamOfs(frFontParamCtx *pCtx, s32 offset);
void frFontStateFlush(frFontDrawState *a0);
void frFontAppendString(s64 *a0, frFontOutput *a1);
u32 frGetMessageTagLevel(void);
s32 frGetMessageResult(s64 a1);
void frFontSetSpeakerName(const char *pName, s32 len);
s64 frFontString_UTF8toDIC(char *pUTF8, char *pDic, s32 size);
void frCreateVariableRequest(u8 VarNo, frMsgInfo_t *pMsgInfo);
s64 frTagSearchResrc(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
void frFontVoiceRequestStart(utlListNodeWork_s *a0, s32 a1, s32 a2, s32 a3, frFontMessageTable *a4, char *a5, char a6, long double a7);
s64 frFontLipSyncCallback(s32 a1, s64 a2, iitem_s *a3) HIDDEN;
s64 frFontCreateList(void);
s64 frFontClearResourceList(void);
void frFontString_SJIStoDIC(char *pSjis, char *pDic, s32 size);
void frFontSetEnabled(s64 a0);
s32 frFontGetWidth(s32 StyleNo);
void frFontSwapBufEndian(frFontSwapBuf *a0, s32 a1);
void frLoadFontData(u8 StyleNo, char *pFileName);
void frFontSetFontData(s64 a0, frFontFileHeader *a1);
void frInitFontTable(s32 GsFontNums, s32 TextNums);
void frDestroyFontTable(gfdTask *id);
s64 frFontDestroyRequestNow(void *a0);
void frDelFontStyle_Ptr(u8 StyleNo);
void frFlushGsFontTable(_TEXT *pText);
s64 itfMesMngRequestMessageReleaseDirect(void *a0);
void frGetXShiftLev(_TEXT *pText, s32 FontNo);
void *frTranslateFont2GS(_TEXT *pText, s32 FontNo);
s64 frFontCreateHandleDefault(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 *frFontCreateHandle_0(void *a0, char a1, char a2, s32 a3, char a4, s32 a5, s64 *a6);
void frSetFontStyle(_FRQ *pFRQ, s32 Style);
void frSetDrawSpeed(_FRQ *pFRQ, u8 Speed);
u16 *frSetDrawAlphaDelay(u16 *result, s16 delay);
void frFontSetNodeValue(frFontQueueItem *a0, s16 a1);
s64 frSetMessageSkip(frFontRequestHandle *a0);
s32 frGetStrWidth(_FRQ *pFRQ);
s64 frFontGetLineWidth(frFontLineHandle *a0);
s64 frFontSetPos(frFont *a0, f32 a1, f32 a2);
void frSetFontColorNo(_FRQ *pFRQ, u8 ColorNo);
void frSetFontColorNo_Replace(_FRQ *pFRQ, u8 ColorNoSrc, u8 ColorNo);
void frSetFontColor(_FRQ *pFRQ, u32 Color);
void frSetFontColorAll(frFontQueueItem *pQueue, s32 fade);
void frSetFontColor_Replace(_FRQ *pFRQ, u32 ColorSrc, u32 Color);
void frFontReplaceColorAll(frFontQueueRef *pQueue, u32 oldFade, s32 newFade);
s64 frSetDrawPosition_Float(_FRQ *a0, u32 a1, s32 a2);
void frSetFontColor_Alpha(_FRQ *pFRQ, u8 alpha);
s64 frFontSetNodeScale(_FRQ *a0, f32 a1);
u16 frEnableMode(u16 Flag);
u16 frDisableMode(u16 Flag);
s32 frFontSumNodeWidth(frFontInfo *pInfo);
s32 frDrawFontEx(_FRQ *pFRQ, u8 Effect);
s32 frDrawFontExParam(_FRQ *pFRQ, f32 OfsX, f32 OfsY, f32 RotAngle, u8 Effect, s32 Ot, void *pExParam);
s32 frDrawFontEx2(_FRQ *pFRQ, u8 Effect, s32 Ot);
s32 frDrawEffect(_FRQ *pFRQ, _TEXT *pText, u8 AlphaDelay, u8 DrawSpeed);
s32 frWaitMessage(frFontWaitNodeParam *a0);
s64 frFontDrawText(frFontDrawParam *a0, char a1, u32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s32 frDrawFontEx3(_FRQ *pFRQ, f32 x, f32 y, f32 Rotate, u8 Effect, s32 Ot);
s64 frFontForEachGlyph(frFontGlyphDrawState *a0, s64 a1, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7);
s32 frFontGetWaitTime(frFontQueueState *a0);
s32 frFontGetWaitMessageTime(frFontQueueFlags *a0);
void *frFlipPacketBuf(gfdTask *id, f32 deltaTime);
frFontList *frFontListPopGroup(frFontList **a1, s32 a2);
s32 frGetMessageLineNums(_FRQ *pFRQ);
void frSetExtDic(u8 *pExtFontData);
s32 frStrLen(char *pStr);
s64 frGetStrWidth2(frFontQueueItem *a0);
s32 frFontGetStrWidthEx(const char *text, u8 a1, char a2);
s32 frFontGetTextWidth(void *a0, u8 a1, char a2);
s64 frPreCalcStrWidth(void *a1, s64 a2, s64 a3, s64 a4);
s64 frFontCalcStrWidth(const char *pStr, s32 a1, s32 a3);
s32 frFontGetStrWidth(char *str, s32 a1, s32 size);
void frSetMessageDefStepY(void);
void frSetMessageStepY(s32 StepY);
s32 frFontGetMessageStepY(void);
void frFontStringAlignLines(s64 a0, s32 a1, frFontStringParam *a2);
MessageRequest_ret_t *MessageRequest(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 frAnalyzeMessage(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10, s64 a11, s64 a12, s64 a13, s64 a14, s64 a15);
_FRQ *MessageRequestEx(s32 X, s32 Y, u8 Style, u8 ColNo, u8 Tp, u8 Spd, u8 *pMsg, _FRQ *pFRQ, s64 extra);
s32 frFontCountMessageChars(s64 a1, void *a2);
void frSetMessageTagLevel(u32 level);
void frFontSetGameData(s32 index, s64 a1);
s64 frFontQueueSetDrawFlag(frFontQueueDrawWork *a0, s32 a1, char a2);
s32 frFontAnalyzeMessageTag(s64 a1, s64 a2, s64 a3, s64 a4);
s64 frAnalyzeTAG(frFontTagContext *a0, u32 a1);
s64 frSearchMessageTAG(s64 a1, void *a2, s64 a3, s64 a4, s64 a5);
void frFontSystemStart(void);
s64 frFontGetMessageSize(f32 *a0, frFontQueueItem *a1);
s32 frFontQueueGetBounds(f32 *a0, frFontQueueItem *a1, s32 *a2);
void frFontSwapEndian32(frFontWord32 *pWord);
s64 frFontGetDataPtr(void);
s32 frFontGetSizeWidthScaled(s64 a1);
s32 frFontGetScaledCharWidth(s64 a1);
void frFontQueueSetSize(frFontQueueItem *a0, s32 a1);
s32 frFontGetCharWidth(s64 a1);
s32 frFontGetBaseWidth(s64 a1);
s32 frFontRunTagArg(s32 tag, s64 a1, s64 a3);
void frSetDepth(_FRQ *pFRQ, f32 Depth);
s32 frFontDrawEx(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data);
_FRQ *frFontCreateHandle(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, s32 *ret);
s32 frFontLayout(frFontHandle *a0, s32 a1, u8 a2, char a3, f32 a4, f32 a5, f32 a6);
s64 *frFontCreateAligned(s32 a1, char a2, u8 a3, void *a4, char a5, s32 *a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 *frFontCreateLayout(s32 layout, char fontId, char style, void *pText, char align, u32 *pResult, f32 x, f32 y, f32 z);
s64 frFontDrawAlignedFade(s32 a1, char a2, void *a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 frFontDraw(s32 a1, char a2, char a3, void *a4, char a5, f32 a6, f32 a7, f32 a8);
void frFontDrawExOT_Callback(void *data, void *userdata) HIDDEN;
s32 frFontDrawEx2(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data, f32 rotate, u8 effectFlag);
s64 frFontCreateOtJob(s32 a0, char a1, u8 a2, s64 a3, char a4, f32 a5, f32 a6, long double a7, f32 a8, s64 a9, char a10, u64 *a11);
void frFontDrawRequestAndFree(s64 a0, frFontDrawRequest *a1, s32 a2) HIDDEN;
s64 frFontDrawLayoutText(s32 a1, char a2, char a3, void *a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, s64 a10, u8 a11);
s32 frFontDrawLayoutGlyphs(s32 a1, char a2, char a3, void *a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, s64 a10, char a11, void(*a12)(s64, u64, u64, u64, long double, long double, long double, f32), s64 a13);
s32 frFontGetSize(s64 a1);
void frFontSjisToDic(u8 *src, void *dst, s32 size);
s16 frFontCODE_UTF8toDIC(u8 *pStr, s32 *pAdv);
char *frFontUtf8Len(char *str);
s64 frFontDicToString(u8 *a0, void *a1, s32 a2, s32 a3);
s64 frFontDicToStringLang(s64 src, s64 dst);
s64 frFontDicToStringLen(u8 *a0, void *a1, u32 a2);
s32 frFontDraw_SJIS(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data);
s64 frFontDrawStr(s64 a1, s64 a2, s64 a3, s64 str, s64 a5, f32 x, f32 y, f32 scale);
s32 frFontDraw_UTF8(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data);
s32 frFontDraw_UTF8_OT(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data, shdOt_t *ot);
s64 itfCountChars(char *text, s32 size);
s32 frFontGetString_DIC(_FRQ *pFont, char *pString);
s32 itfMsgCheckLineHeadChar(itfBacklogLineWork *a0);
s32 itfConvertTextToDic(u8 *text, u8 *dst, s32 size);
s64 itfDrawText(s32 font, char align, u8 *text, char flag, f32 x, f32 y, f32 scaleX, f32 scaleY, f32 scaleZ);
f32 itfGetMessageWidth(u8 *text, char flag);
s64 itfTextFitsWidth(s64 text);
bool frFontCheckArgVisible(itfFontVisibility *a0, u32 a1) HIDDEN;
bool frFontIsItemRange(u16 item);
extern frFontNameTableA_t frFontNameTableA HIDDEN;
extern frFontNameTableB_t frFontNameTableB HIDDEN;
extern frFontScriptOpText frFontNameTableC HIDDEN;
extern frFontNameTableD_t frFontNameTableD HIDDEN;
extern frFontShaderNameText frFontNameTableE HIDDEN;
extern u8 frFontUnknownCharUtf8[4] HIDDEN;
extern frFontMenuLabelText frFontNameTableF HIDDEN;
extern frFontNameTableG_t frFontNameTableG HIDDEN;
extern frFontNameTableH_t frFontNameTableH HIDDEN;
extern frFontNameTableI_t frFontNameTableI HIDDEN;
extern u8 frFontGetTextWidthJumpTable HIDDEN;
extern s16 frFontWideCharTable[0] HIDDEN;
extern char frFontDigitClassTable[10] HIDDEN;
extern char frFontLetterClassTable[26] HIDDEN;
extern frFontWeekTable FR_FONT_TAG_WEEK_TABLE HIDDEN;
extern u8 frFontWidthTable[21] HIDDEN;
extern u16 frFontUtf8CodeTable[2] HIDDEN;
extern u32 AGGR_CONST_frFontColor[31] HIDDEN;
extern s32 gTypeBASE[6] HIDDEN;
extern u64 frFontSjisCountTable[3] HIDDEN;
extern u32 frFontLangStartIndex[4] HIDDEN;
extern u64 frFontDicCountTable[3] HIDDEN;
extern s16 gModeFlag HIDDEN;
extern s32 gMessageStepY HIDDEN;
extern u32 gMessageRequestResult HIDDEN;
extern void *(*frFontTaskUpdate)(gfdTask *, f32) HIDDEN;
extern void(*frFontTaskDestroy)(gfdTask *) HIDDEN;
extern char frFontEntryTable[0] HIDDEN;
extern char frFontEnabled HIDDEN;
extern s32 frFontLastCharClass HIDDEN;
extern u32 frFontMode HIDDEN;
extern u8 frFontLangCode[6] HIDDEN;
extern u16 frFontUnknownCode HIDDEN;
extern void *frFontSlotAux HIDDEN;
extern void *frFontActiveSlot HIDDEN;
extern u8 frFontSpeakerName[128] HIDDEN;
extern s64 frFontSlotArray[0] HIDDEN;
extern void *frFontLayoutPtr HIDDEN;
extern void *frFontNormal HIDDEN;
extern void *frFontBold HIDDEN;
extern void *frFontItalic HIDDEN;
extern void *frFontShadow HIDDEN;
extern void *frFontOutline HIDDEN;
extern void *frFontSmall HIDDEN;
extern void *frFontLarge HIDDEN;
extern void *frFontMono HIDDEN;
extern void *frFontLayoutSlot HIDDEN;
extern void *frFontCaption HIDDEN;
extern void *frFontTitle HIDDEN;
extern void *frFontHeader HIDDEN;
extern void *frFontFooter HIDDEN;
extern void *frFontMenu HIDDEN;
extern void *frFontDialog HIDDEN;
extern void *frFontStatus HIDDEN;
extern void *frFontKeytop HIDDEN;
extern void *frFontKeytopAlt HIDDEN;
extern void *frFontTipText HIDDEN;
extern void *frFontTipTitle HIDDEN;
extern void *frFontBattle HIDDEN;
extern void *frFontBattleAlt HIDDEN;
extern void *frFontResult HIDDEN;
extern void *frFontResultAlt HIDDEN;
extern void *frFontMessage HIDDEN;
extern void *frFontMessageAlt HIDDEN;
extern void *frFontName HIDDEN;
extern void *frFontNameAlt HIDDEN;
extern void *frFontDate HIDDEN;
extern void *frFontDateAlt HIDDEN;
extern void *frFontTime HIDDEN;
extern void *frFontTimeAlt HIDDEN;
extern void *frFontValue HIDDEN;
extern void *frFontValueAlt HIDDEN;
extern void *frFontHint HIDDEN;
extern void *frFontId6SectionA HIDDEN;
extern void *frFontHintAlt HIDDEN;
extern void *frFontId6SectionB HIDDEN;
extern void *frFontId6SectionC HIDDEN;
extern void *frFontId6SectionD HIDDEN;
extern void *frFontId6SectionE HIDDEN;
extern void *frFontId6SectionF HIDDEN;
extern void *frFontId7SectionA HIDDEN;
extern void *frFontSubtitle HIDDEN;
extern void *frFontId7SectionB HIDDEN;
extern void *frFontId7SectionC HIDDEN;
extern void *frFontId7SectionD HIDDEN;
extern void *frFontId7SectionE HIDDEN;
extern void *frFontId7SectionF HIDDEN;
extern void *frFontCredit HIDDEN;
extern void *frFontCreditAlt HIDDEN;
extern void *frFontSlotA HIDDEN;
extern void *frFontSlotB HIDDEN;
extern void *frFontSlotC HIDDEN;
extern void *frFontSlotD HIDDEN;
extern void *frFontSlotE HIDDEN;
extern void *frFontSlotF HIDDEN;
extern void *frFontSlotG HIDDEN;
extern void *frFontSlotH HIDDEN;
extern void *frFontSlotI HIDDEN;
extern void *frFontSlotJ HIDDEN;
extern void *frFontSlotK HIDDEN;
extern void *frFontSlotL HIDDEN;
extern void *frFontSlotM HIDDEN;
extern void *frFontSlotN HIDDEN;
extern void *frFontSlotO HIDDEN;
extern void *frFontSlotP HIDDEN;
extern void *frFontSlotQ HIDDEN;
extern void *frFontSlotR HIDDEN;
extern void *frFontSlotS HIDDEN;
extern void *frFontSlotT HIDDEN;
extern void *frFontSlotU HIDDEN;
extern void *frFontSlotV HIDDEN;
extern void *frFontSlotW HIDDEN;
extern void *frFontSlotX HIDDEN;
extern void *frFontSlotY HIDDEN;
extern void *frFontSlotZ HIDDEN;
extern void *frFontSlotAA HIDDEN;
extern void *frFontSlotAB HIDDEN;
extern void *frFontSlotAC HIDDEN;
extern void *frFontSlotAD HIDDEN;
extern void *frFontSlotAE HIDDEN;
extern void *frFontSlotAF HIDDEN;
extern void *frFontSlotAG HIDDEN;
extern void *frFontSlotAH HIDDEN;
extern void *frFontSlotAI HIDDEN;
extern void *frFontSlotAJ HIDDEN;
extern void *frFontSlotAK HIDDEN;
extern void *frFontSlotAL HIDDEN;
extern void *frFontSlotAM HIDDEN;
extern void *frFontSlotAN HIDDEN;
extern void *frFontId6EntryA HIDDEN;
extern void *frFontId6EntryB HIDDEN;
extern void *frFontId6EntryC HIDDEN;
extern void *frFontId6EntryD HIDDEN;
extern void *frFontId6EntryE HIDDEN;
extern void *frFontId6EntryF HIDDEN;
extern void *frFontId6EntryG HIDDEN;
extern void *frFontId6EntryH HIDDEN;
extern void *frFontId6EntryI HIDDEN;
extern void *frFontId6EntryJ HIDDEN;
extern void *frFontId6EntryK HIDDEN;
extern void *frFontId6EntryL HIDDEN;
extern void *frFontId6EntryM HIDDEN;
extern void *frFontId6EntryN HIDDEN;
extern void *frFontId6EntryO HIDDEN;
extern void *frFontId6EntryP HIDDEN;
extern void *frFontId6EntryQ HIDDEN;
extern void *frFontId6EntryR HIDDEN;
extern void *frFontId6EntryS HIDDEN;
extern void *frFontId6EntryT HIDDEN;
extern void *frFontId6EntryU HIDDEN;
extern void *frFontId7EntryA HIDDEN;
extern void *frFontId7EntryB HIDDEN;
extern void *frFontId7EntryC HIDDEN;
extern void *frFontId7EntryD HIDDEN;
extern void *frFontId7EntryE HIDDEN;
extern void *frFontId7EntryF HIDDEN;
extern void *frFontId7EntryG HIDDEN;
extern void *frFontId7EntryH HIDDEN;
extern void *frFontId7EntryI HIDDEN;
extern void *frFontId7EntryJ HIDDEN;
extern void *frFontId7EntryK HIDDEN;
extern void *frFontId7EntryL HIDDEN;
extern void *frFontId7EntryM HIDDEN;
extern void *frFontId7EntryN HIDDEN;
extern void *frFontId7EntryO HIDDEN;
extern void *frFontId7EntryP HIDDEN;
extern void *frFontId7EntryQ HIDDEN;
extern void *frFontId7EntryR HIDDEN;
extern void *frFontId7EntryS HIDDEN;
extern void *frFontId7EntryT HIDDEN;
extern void *frFontId7EntryU HIDDEN;
extern void *frFontDataFirst HIDDEN;
extern void *itfTextLayout HIDDEN;
extern void *frFontDataSecond HIDDEN;
extern void *frFontDataThird HIDDEN;
extern void *frFontDataFourth HIDDEN;
extern void *frFontDataFifth HIDDEN;
extern void *frFontDataSixth HIDDEN;
extern frFontExtDic_t frFontExtDic HIDDEN;
extern s32 frFontExtFirstCount HIDDEN;
extern s32 frFontExtSecondCount HIDDEN;
extern void *frFontQueueHead HIDDEN;
extern void *frFontQueueTail HIDDEN;
extern void *frFontFlipPacketBuf HIDDEN;
#ifdef __cplusplus
}
#endif
