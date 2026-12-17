#pragma once

#include "types.h"
#include "forward.h"

struct MessageRequest_ret_t
{
    u8 unk0[8];
    s32 unk8;
};
SIZE_ASSERT(MessageRequest_ret_t, 12);
OFFSET_ASSERT(MessageRequest_ret_t, unk0, 0);
OFFSET_ASSERT(MessageRequest_ret_t, unk8, 8);

struct _FRQ
{
    f32 speed;
    u8 unk4[4];
    s32 fontId;
    u8 unkc[12];
    s32 rowNum;
    u8 unk1c[12];
    s64 pNodeHead;
    s64 pMsgArgs;
    s64 pNext;
    s64 pNextNode;
    s64 pSubNode;
    u8 unk50[12];
    s32 mesId;
    u8 unk60[4];
    s32 isWaiting;
    u8 unk68[4];
    s32 stateNum;
};
SIZE_ASSERT(_FRQ, 112);
OFFSET_ASSERT(_FRQ, speed, 0);
OFFSET_ASSERT(_FRQ, unk4, 4);
OFFSET_ASSERT(_FRQ, fontId, 8);
OFFSET_ASSERT(_FRQ, unkc, 12);
OFFSET_ASSERT(_FRQ, rowNum, 24);
OFFSET_ASSERT(_FRQ, unk1c, 28);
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

struct frFontCmdCtx_tag
{
    u8 unk0[12];
    u8 mode;
    u8 unkd[19];
    s64 pSrc;
    s64 pRequest;
    s32 cmdPos;
    u8 unk34[20];
    s64 pCallback;
    s64 pUser;
};
SIZE_ASSERT(frFontCmdCtx_tag, 88);
OFFSET_ASSERT(frFontCmdCtx_tag, unk0, 0);
OFFSET_ASSERT(frFontCmdCtx_tag, mode, 12);
OFFSET_ASSERT(frFontCmdCtx_tag, unkd, 13);
OFFSET_ASSERT(frFontCmdCtx_tag, pSrc, 32);
OFFSET_ASSERT(frFontCmdCtx_tag, pRequest, 40);
OFFSET_ASSERT(frFontCmdCtx_tag, cmdPos, 48);
OFFSET_ASSERT(frFontCmdCtx_tag, unk34, 52);
OFFSET_ASSERT(frFontCmdCtx_tag, pCallback, 72);
OFFSET_ASSERT(frFontCmdCtx_tag, pUser, 80);

struct frFontCutInParam_tag
{
    u8 unk0[32];
    s64 pBase;
    u8 unk28[8];
    s32 startNo;
    s32 count;
};
SIZE_ASSERT(frFontCutInParam_tag, 56);
OFFSET_ASSERT(frFontCutInParam_tag, unk0, 0);
OFFSET_ASSERT(frFontCutInParam_tag, pBase, 32);
OFFSET_ASSERT(frFontCutInParam_tag, unk28, 40);
OFFSET_ASSERT(frFontCutInParam_tag, startNo, 48);
OFFSET_ASSERT(frFontCutInParam_tag, count, 52);

struct frFontDrawParam_tag
{
    u8 unk0[2];
    u8 drawSpeed;
    u8 unk3[5];
};
SIZE_ASSERT(frFontDrawParam_tag, 8);
OFFSET_ASSERT(frFontDrawParam_tag, unk0, 0);
OFFSET_ASSERT(frFontDrawParam_tag, drawSpeed, 2);
OFFSET_ASSERT(frFontDrawParam_tag, unk3, 3);

struct frFontDrawRequest_tag
{
    frFontGlyphLineNode_tag *pLine;
    f32 posX;
    f32 posY;
    f32 scale;
    u8 mode;
    u8 pad_15[3];
};
SIZE_ASSERT(frFontDrawRequest_tag, 24);
OFFSET_ASSERT(frFontDrawRequest_tag, pLine, 0);
OFFSET_ASSERT(frFontDrawRequest_tag, posX, 8);
OFFSET_ASSERT(frFontDrawRequest_tag, posY, 12);
OFFSET_ASSERT(frFontDrawRequest_tag, scale, 16);
OFFSET_ASSERT(frFontDrawRequest_tag, mode, 20);

struct frFontDrawState_tag
{
    s32 posX;
    u8 unk4[4];
    s32 unk8;
    u8 unkc[20];
    s32 unk20;
    u8 unk24[4];
    s64 pPending;
    u8 unk30[56];
    u8 unk68;
    u8 unk69[7];
    u8 unk70;
    u8 unk71[7];
    u8 unk78;
    u8 unk79[111];
    s16 unke8;
    u8 unkea[214];
    u8 unk1c0;
    u8 unk1c1[7];
    u8 unk1c8;
    u8 unk1c9[7];
};
SIZE_ASSERT(frFontDrawState_tag, 464);
OFFSET_ASSERT(frFontDrawState_tag, posX, 0);
OFFSET_ASSERT(frFontDrawState_tag, unk4, 4);
OFFSET_ASSERT(frFontDrawState_tag, unk8, 8);
OFFSET_ASSERT(frFontDrawState_tag, unkc, 12);
OFFSET_ASSERT(frFontDrawState_tag, unk20, 32);
OFFSET_ASSERT(frFontDrawState_tag, unk24, 36);
OFFSET_ASSERT(frFontDrawState_tag, pPending, 40);
OFFSET_ASSERT(frFontDrawState_tag, unk30, 48);
OFFSET_ASSERT(frFontDrawState_tag, unk68, 104);
OFFSET_ASSERT(frFontDrawState_tag, unk69, 105);
OFFSET_ASSERT(frFontDrawState_tag, unk70, 112);
OFFSET_ASSERT(frFontDrawState_tag, unk71, 113);
OFFSET_ASSERT(frFontDrawState_tag, unk78, 120);
OFFSET_ASSERT(frFontDrawState_tag, unk79, 121);
OFFSET_ASSERT(frFontDrawState_tag, unke8, 232);
OFFSET_ASSERT(frFontDrawState_tag, unkea, 234);
OFFSET_ASSERT(frFontDrawState_tag, unk1c0, 448);
OFFSET_ASSERT(frFontDrawState_tag, unk1c1, 449);
OFFSET_ASSERT(frFontDrawState_tag, unk1c8, 456);
OFFSET_ASSERT(frFontDrawState_tag, unk1c9, 457);

struct frFontEntryArgs_tag
{
    u8 unk0[13];
    u8 dirty;
    u8 unke[18];
    s64 pBuf;
    u8 unk28[8];
    s32 cursor;
    u8 unk34[8];
    s32 color;
};
SIZE_ASSERT(frFontEntryArgs_tag, 64);
OFFSET_ASSERT(frFontEntryArgs_tag, unk0, 0);
OFFSET_ASSERT(frFontEntryArgs_tag, dirty, 13);
OFFSET_ASSERT(frFontEntryArgs_tag, unke, 14);
OFFSET_ASSERT(frFontEntryArgs_tag, pBuf, 32);
OFFSET_ASSERT(frFontEntryArgs_tag, unk28, 40);
OFFSET_ASSERT(frFontEntryArgs_tag, cursor, 48);
OFFSET_ASSERT(frFontEntryArgs_tag, unk34, 52);
OFFSET_ASSERT(frFontEntryArgs_tag, color, 60);

struct frFontFileHeader_tag
{
    s32 offset;
    u8 unk4[6];
    u8 shift;
    u8 unkb[3];
    s16 count;
    u8 unk10[6];
    u8 flags;
    u8 pad_17[1];
};
SIZE_ASSERT(frFontFileHeader_tag, 24);
OFFSET_ASSERT(frFontFileHeader_tag, offset, 0);
OFFSET_ASSERT(frFontFileHeader_tag, unk4, 4);
OFFSET_ASSERT(frFontFileHeader_tag, shift, 10);
OFFSET_ASSERT(frFontFileHeader_tag, unkb, 11);
OFFSET_ASSERT(frFontFileHeader_tag, count, 14);
OFFSET_ASSERT(frFontFileHeader_tag, unk10, 16);
OFFSET_ASSERT(frFontFileHeader_tag, flags, 22);

struct frFontGlyphDrawState_tag
{
    u8 unk0[2];
    u8 drawSpeed;
    u8 unk3[5];
};
SIZE_ASSERT(frFontGlyphDrawState_tag, 8);
OFFSET_ASSERT(frFontGlyphDrawState_tag, unk0, 0);
OFFSET_ASSERT(frFontGlyphDrawState_tag, drawSpeed, 2);
OFFSET_ASSERT(frFontGlyphDrawState_tag, unk3, 3);

struct frFontGlyphLineNode_tag
{
    u8 unk0[56];
    s64 pNext;
};
SIZE_ASSERT(frFontGlyphLineNode_tag, 64);
OFFSET_ASSERT(frFontGlyphLineNode_tag, unk0, 0);
OFFSET_ASSERT(frFontGlyphLineNode_tag, pNext, 56);

struct frFontHandle_tag
{
    u8 unk0[3];
    u8 charNum;
    u8 unk4[36];
    s64 pHead;
    u8 unk30[8];
    s64 pNext;
};
SIZE_ASSERT(frFontHandle_tag, 64);
OFFSET_ASSERT(frFontHandle_tag, unk0, 0);
OFFSET_ASSERT(frFontHandle_tag, charNum, 3);
OFFSET_ASSERT(frFontHandle_tag, unk4, 4);
OFFSET_ASSERT(frFontHandle_tag, pHead, 40);
OFFSET_ASSERT(frFontHandle_tag, unk30, 48);
OFFSET_ASSERT(frFontHandle_tag, pNext, 56);

struct frFontInfo_tag
{
    u8 unk0[32];
    s32 width;
    u8 unk24[28];
    s64 pNext;
};
SIZE_ASSERT(frFontInfo_tag, 72);
OFFSET_ASSERT(frFontInfo_tag, unk0, 0);
OFFSET_ASSERT(frFontInfo_tag, width, 32);
OFFSET_ASSERT(frFontInfo_tag, unk24, 36);
OFFSET_ASSERT(frFontInfo_tag, pNext, 64);

struct frFontInitParam_tag
{
    u8 unk0[15];
    u8 fontSize;
    u8 unk10[42];
    s16 cacheNum;
};
SIZE_ASSERT(frFontInitParam_tag, 60);
OFFSET_ASSERT(frFontInitParam_tag, unk0, 0);
OFFSET_ASSERT(frFontInitParam_tag, fontSize, 15);
OFFSET_ASSERT(frFontInitParam_tag, unk10, 16);
OFFSET_ASSERT(frFontInitParam_tag, cacheNum, 58);

struct frFontKeyParam_tag
{
    u8 unk0[32];
    s64 keyId;
    u8 unk28[8];
    s32 flags;
    u8 unk34[12];
    s32 code_;
    u8 pad_44[4];
};
SIZE_ASSERT(frFontKeyParam_tag, 72);
OFFSET_ASSERT(frFontKeyParam_tag, unk0, 0);
OFFSET_ASSERT(frFontKeyParam_tag, keyId, 32);
OFFSET_ASSERT(frFontKeyParam_tag, unk28, 40);
OFFSET_ASSERT(frFontKeyParam_tag, flags, 48);
OFFSET_ASSERT(frFontKeyParam_tag, unk34, 52);
OFFSET_ASSERT(frFontKeyParam_tag, code_, 64);

struct frFontLineHandle_tag
{
    u8 unk0[40];
    s64 pHead;
};
SIZE_ASSERT(frFontLineHandle_tag, 48);
OFFSET_ASSERT(frFontLineHandle_tag, unk0, 0);
OFFSET_ASSERT(frFontLineHandle_tag, pHead, 40);

struct frFontList_tag
{
    u8 unk0[64];
    s64 pLinkHead;
    s64 pHeadNode;
};
SIZE_ASSERT(frFontList_tag, 80);
OFFSET_ASSERT(frFontList_tag, unk0, 0);
OFFSET_ASSERT(frFontList_tag, pLinkHead, 64);
OFFSET_ASSERT(frFontList_tag, pHeadNode, 72);

struct frFontMessageTable_tag
{
    u8 unk0[24];
    s32 entryNum;
};
SIZE_ASSERT(frFontMessageTable_tag, 28);
OFFSET_ASSERT(frFontMessageTable_tag, unk0, 0);
OFFSET_ASSERT(frFontMessageTable_tag, entryNum, 24);

struct frFontOutput_tag
{
    u8 unk0[12];
    u8 colorR;
    u8 colorG;
    u8 colorB;
    u8 colorA;
    s32 depth;
    u8 unk14[20];
    s64 pHandle;
    u8 unk30[12];
    s32 flags;
};
SIZE_ASSERT(frFontOutput_tag, 64);
OFFSET_ASSERT(frFontOutput_tag, unk0, 0);
OFFSET_ASSERT(frFontOutput_tag, colorR, 12);
OFFSET_ASSERT(frFontOutput_tag, colorG, 13);
OFFSET_ASSERT(frFontOutput_tag, colorB, 14);
OFFSET_ASSERT(frFontOutput_tag, colorA, 15);
OFFSET_ASSERT(frFontOutput_tag, depth, 16);
OFFSET_ASSERT(frFontOutput_tag, unk14, 20);
OFFSET_ASSERT(frFontOutput_tag, pHandle, 40);
OFFSET_ASSERT(frFontOutput_tag, unk30, 48);
OFFSET_ASSERT(frFontOutput_tag, flags, 60);

struct frFontParamCtx_tag
{
    u8 unk0[48];
    s32 paramOfs;
};
SIZE_ASSERT(frFontParamCtx_tag, 52);
OFFSET_ASSERT(frFontParamCtx_tag, unk0, 0);
OFFSET_ASSERT(frFontParamCtx_tag, paramOfs, 48);

struct frFontQueueDrawWork_tag
{
    u8 unk0[104];
    s32 flags;
};
SIZE_ASSERT(frFontQueueDrawWork_tag, 108);
OFFSET_ASSERT(frFontQueueDrawWork_tag, unk0, 0);
OFFSET_ASSERT(frFontQueueDrawWork_tag, flags, 104);

struct frFontQueueFlags_tag
{
    u8 unk0[72];
    s64 pWaitNode;
};
SIZE_ASSERT(frFontQueueFlags_tag, 80);
OFFSET_ASSERT(frFontQueueFlags_tag, unk0, 0);
OFFSET_ASSERT(frFontQueueFlags_tag, pWaitNode, 72);

struct frFontQueueItem_tag
{
    u8 unk0[72];
    s64 pHead;
};
SIZE_ASSERT(frFontQueueItem_tag, 80);
OFFSET_ASSERT(frFontQueueItem_tag, unk0, 0);
OFFSET_ASSERT(frFontQueueItem_tag, pHead, 72);

struct frFontQueueRef_tag
{
    u8 unk0[72];
    s64 pHead;
};
SIZE_ASSERT(frFontQueueRef_tag, 80);
OFFSET_ASSERT(frFontQueueRef_tag, unk0, 0);
OFFSET_ASSERT(frFontQueueRef_tag, pHead, 72);

struct frFontQueueState_tag
{
    u8 unk0[72];
    s64 pWaitNode;
};
SIZE_ASSERT(frFontQueueState_tag, 80);
OFFSET_ASSERT(frFontQueueState_tag, unk0, 0);
OFFSET_ASSERT(frFontQueueState_tag, pWaitNode, 72);

struct frFontRequestHandle_tag
{
    u8 unk0[100];
    s32 state;
};
SIZE_ASSERT(frFontRequestHandle_tag, 104);
OFFSET_ASSERT(frFontRequestHandle_tag, unk0, 0);
OFFSET_ASSERT(frFontRequestHandle_tag, state, 100);

struct frFontScriptReader_tag
{
    u8 unk0[32];
    u8 *pScript;
    u8 unk28[8];
    s32 scriptPos;
    u8 pad_34[4];
};
SIZE_ASSERT(frFontScriptReader_tag, 56);
OFFSET_ASSERT(frFontScriptReader_tag, unk0, 0);
OFFSET_ASSERT(frFontScriptReader_tag, pScript, 32);
OFFSET_ASSERT(frFontScriptReader_tag, unk28, 40);
OFFSET_ASSERT(frFontScriptReader_tag, scriptPos, 48);

struct frFontSearchParam_tag
{
    u8 unk0[24];
    s64 pText;
    s64 pFont;
    u8 unk28[8];
    s32 flags;
    f32 posX;
};
SIZE_ASSERT(frFontSearchParam_tag, 56);
OFFSET_ASSERT(frFontSearchParam_tag, unk0, 0);
OFFSET_ASSERT(frFontSearchParam_tag, pText, 24);
OFFSET_ASSERT(frFontSearchParam_tag, pFont, 32);
OFFSET_ASSERT(frFontSearchParam_tag, unk28, 40);
OFFSET_ASSERT(frFontSearchParam_tag, flags, 48);
OFFSET_ASSERT(frFontSearchParam_tag, posX, 52);

struct frFontStrArgs_tag
{
    u8 unk0[12];
    u8 alignX;
    u8 alignY;
    u8 wrap;
    u8 flags;
    s32 limit;
    u8 unk14[12];
    s64 pStr;
    s64 pCharNode;
    s32 index;
    u8 unk34[8];
    s32 numChars;
};
SIZE_ASSERT(frFontStrArgs_tag, 64);
OFFSET_ASSERT(frFontStrArgs_tag, unk0, 0);
OFFSET_ASSERT(frFontStrArgs_tag, alignX, 12);
OFFSET_ASSERT(frFontStrArgs_tag, alignY, 13);
OFFSET_ASSERT(frFontStrArgs_tag, wrap, 14);
OFFSET_ASSERT(frFontStrArgs_tag, flags, 15);
OFFSET_ASSERT(frFontStrArgs_tag, limit, 16);
OFFSET_ASSERT(frFontStrArgs_tag, unk14, 20);
OFFSET_ASSERT(frFontStrArgs_tag, pStr, 32);
OFFSET_ASSERT(frFontStrArgs_tag, pCharNode, 40);
OFFSET_ASSERT(frFontStrArgs_tag, index, 48);
OFFSET_ASSERT(frFontStrArgs_tag, unk34, 52);
OFFSET_ASSERT(frFontStrArgs_tag, numChars, 60);

struct frFontStringParam_tag
{
    u8 unk0[24];
    s32 numLines;
    u8 unk1c[44];
    s64 pAlignLine;
};
SIZE_ASSERT(frFontStringParam_tag, 80);
OFFSET_ASSERT(frFontStringParam_tag, unk0, 0);
OFFSET_ASSERT(frFontStringParam_tag, numLines, 24);
OFFSET_ASSERT(frFontStringParam_tag, unk1c, 28);
OFFSET_ASSERT(frFontStringParam_tag, pAlignLine, 72);

struct frFontSwapBuf_tag
{
    u8 first;
    u8 second;
    u8 third;
    u8 fourth;
    u8 unk4[1492];
};
SIZE_ASSERT(frFontSwapBuf_tag, 1496);
OFFSET_ASSERT(frFontSwapBuf_tag, first, 0);
OFFSET_ASSERT(frFontSwapBuf_tag, second, 1);
OFFSET_ASSERT(frFontSwapBuf_tag, third, 2);
OFFSET_ASSERT(frFontSwapBuf_tag, fourth, 3);
OFFSET_ASSERT(frFontSwapBuf_tag, unk4, 4);

struct frFontTagArgs_tag
{
    u8 unk0[32];
    s64 pParam;
    u8 unk28[8];
    s32 pos;
    u8 unk34[8];
    s32 state;
};
SIZE_ASSERT(frFontTagArgs_tag, 64);
OFFSET_ASSERT(frFontTagArgs_tag, unk0, 0);
OFFSET_ASSERT(frFontTagArgs_tag, pParam, 32);
OFFSET_ASSERT(frFontTagArgs_tag, unk28, 40);
OFFSET_ASSERT(frFontTagArgs_tag, pos, 48);
OFFSET_ASSERT(frFontTagArgs_tag, unk34, 52);
OFFSET_ASSERT(frFontTagArgs_tag, state, 60);

struct frFontTagCmd_tag
{
    u8 unk0[32];
    s64 pScript;
    frFontTagState_tag *pState;
    s32 scriptOffset;
    u8 pad_34[4];
};
SIZE_ASSERT(frFontTagCmd_tag, 56);
OFFSET_ASSERT(frFontTagCmd_tag, unk0, 0);
OFFSET_ASSERT(frFontTagCmd_tag, pScript, 32);
OFFSET_ASSERT(frFontTagCmd_tag, pState, 40);
OFFSET_ASSERT(frFontTagCmd_tag, scriptOffset, 48);

struct frFontTagContext_tag
{
    u8 unk0[32];
    frFontTagParam_tag *pParam;
    u8 unk28[8];
    s32 pos;
    u8 unk34[52];
};
SIZE_ASSERT(frFontTagContext_tag, 104);
OFFSET_ASSERT(frFontTagContext_tag, unk0, 0);
OFFSET_ASSERT(frFontTagContext_tag, pParam, 32);
OFFSET_ASSERT(frFontTagContext_tag, unk28, 40);
OFFSET_ASSERT(frFontTagContext_tag, pos, 48);
OFFSET_ASSERT(frFontTagContext_tag, unk34, 52);

struct frFontTagParam_tag
{
    u8 unk0[1];
    u8 kind;
};
SIZE_ASSERT(frFontTagParam_tag, 2);
OFFSET_ASSERT(frFontTagParam_tag, unk0, 0);
OFFSET_ASSERT(frFontTagParam_tag, kind, 1);

struct frFontTagState_tag
{
    u8 unk0[92];
    s32 waitFrames;
};
SIZE_ASSERT(frFontTagState_tag, 96);
OFFSET_ASSERT(frFontTagState_tag, unk0, 0);
OFFSET_ASSERT(frFontTagState_tag, waitFrames, 92);

struct frFontVarArgs_tag
{
    u8 unk0[32];
    s64 pValue;
    u8 unk28[8];
    s32 index;
    u8 unk34[4];
};
SIZE_ASSERT(frFontVarArgs_tag, 56);
OFFSET_ASSERT(frFontVarArgs_tag, unk0, 0);
OFFSET_ASSERT(frFontVarArgs_tag, pValue, 32);
OFFSET_ASSERT(frFontVarArgs_tag, unk28, 40);
OFFSET_ASSERT(frFontVarArgs_tag, index, 48);
OFFSET_ASSERT(frFontVarArgs_tag, unk34, 52);

struct frFontWaitNodeParam_tag
{
    u8 unk0[80];
    s32 opcode;
    u8 unk54[20];
    u8 flags;
    u8 pad_69[3];
};
SIZE_ASSERT(frFontWaitNodeParam_tag, 108);
OFFSET_ASSERT(frFontWaitNodeParam_tag, unk0, 0);
OFFSET_ASSERT(frFontWaitNodeParam_tag, opcode, 80);
OFFSET_ASSERT(frFontWaitNodeParam_tag, unk54, 84);
OFFSET_ASSERT(frFontWaitNodeParam_tag, flags, 104);

struct frFontWord32_tag
{
    u8 unk0[1];
    u8 second;
    u8 third;
    u8 fourth;
    u8 unk4[4];
};
SIZE_ASSERT(frFontWord32_tag, 8);
OFFSET_ASSERT(frFontWord32_tag, unk0, 0);
OFFSET_ASSERT(frFontWord32_tag, second, 1);
OFFSET_ASSERT(frFontWord32_tag, third, 2);
OFFSET_ASSERT(frFontWord32_tag, fourth, 3);
OFFSET_ASSERT(frFontWord32_tag, unk4, 4);

struct frFont_tag
{
    u8 unk0[56];
    s64 pParent;
};
SIZE_ASSERT(frFont_tag, 64);
OFFSET_ASSERT(frFont_tag, unk0, 0);
OFFSET_ASSERT(frFont_tag, pParent, 56);

struct frMsgInfo_t
{
    u8 unk0[12];
    u8 alignX;
    u8 alignY;
    u8 wrap;
    u8 flags;
    s32 limit;
    u8 unk14[4];
    s64 pTable;
    s64 pText;
    s64 pCharNode;
    s32 pos;
    u8 unk34[8];
    s32 color;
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
OFFSET_ASSERT(frMsgInfo_t, unk34, 52);
OFFSET_ASSERT(frMsgInfo_t, color, 60);

struct itfBacklogLineWork_tag
{
    u8 unk0[64];
    s64 pNext;
};
SIZE_ASSERT(itfBacklogLineWork_tag, 72);
OFFSET_ASSERT(itfBacklogLineWork_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogLineWork_tag, pNext, 64);

struct itfFontFontCmd_tag
{
    u8 unk0[15];
    u8 glyphIdx;
    u8 unk10[16];
    s64 pFontTable;
    u8 unk28[8];
    s32 index;
    u8 unk34[6];
    s16 fontId;
    u8 pad_3c[4];
};
SIZE_ASSERT(itfFontFontCmd_tag, 64);
OFFSET_ASSERT(itfFontFontCmd_tag, unk0, 0);
OFFSET_ASSERT(itfFontFontCmd_tag, glyphIdx, 15);
OFFSET_ASSERT(itfFontFontCmd_tag, unk10, 16);
OFFSET_ASSERT(itfFontFontCmd_tag, pFontTable, 32);
OFFSET_ASSERT(itfFontFontCmd_tag, unk28, 40);
OFFSET_ASSERT(itfFontFontCmd_tag, index, 48);
OFFSET_ASSERT(itfFontFontCmd_tag, unk34, 52);
OFFSET_ASSERT(itfFontFontCmd_tag, fontId, 58);

struct itfFontMsgCtxExt_tag
{
    u8 unk0[92];
    s32 msgState;
};
SIZE_ASSERT(itfFontMsgCtxExt_tag, 96);
OFFSET_ASSERT(itfFontMsgCtxExt_tag, unk0, 0);
OFFSET_ASSERT(itfFontMsgCtxExt_tag, msgState, 92);

struct itfFontMsgCtx_tag
{
    u8 unk0[32];
    s64 pScript;
    itfFontMsgCtxExt_tag *pState;
    s32 scriptOffset;
    f32 speed;
};
SIZE_ASSERT(itfFontMsgCtx_tag, 56);
OFFSET_ASSERT(itfFontMsgCtx_tag, unk0, 0);
OFFSET_ASSERT(itfFontMsgCtx_tag, pScript, 32);
OFFSET_ASSERT(itfFontMsgCtx_tag, pState, 40);
OFFSET_ASSERT(itfFontMsgCtx_tag, scriptOffset, 48);
OFFSET_ASSERT(itfFontMsgCtx_tag, speed, 52);

struct itfFontMsgInfo_tag
{
    u8 unk0[32];
    s64 pText;
    u8 unk28[8];
    s32 offset;
    u8 pad_34[4];
};
SIZE_ASSERT(itfFontMsgInfo_tag, 56);
OFFSET_ASSERT(itfFontMsgInfo_tag, unk0, 0);
OFFSET_ASSERT(itfFontMsgInfo_tag, pText, 32);
OFFSET_ASSERT(itfFontMsgInfo_tag, unk28, 40);
OFFSET_ASSERT(itfFontMsgInfo_tag, offset, 48);

struct itfFontPosCmd_tag
{
    s32 posX;
    s32 posY;
    u8 unk8[24];
    s64 pData;
    u8 unk28[8];
    s32 charIdx;
    u8 pad_34[4];
};
SIZE_ASSERT(itfFontPosCmd_tag, 56);
OFFSET_ASSERT(itfFontPosCmd_tag, posX, 0);
OFFSET_ASSERT(itfFontPosCmd_tag, posY, 4);
OFFSET_ASSERT(itfFontPosCmd_tag, unk8, 8);
OFFSET_ASSERT(itfFontPosCmd_tag, pData, 32);
OFFSET_ASSERT(itfFontPosCmd_tag, unk28, 40);
OFFSET_ASSERT(itfFontPosCmd_tag, charIdx, 48);

struct itfFontScriptCmdF_tag
{
    u8 unk0[15];
    u8 opcode;
    u8 unk10[16];
    s64 pScript;
    u8 unk28[8];
    s32 scriptOffset;
    u8 pad_34[4];
};
SIZE_ASSERT(itfFontScriptCmdF_tag, 56);
OFFSET_ASSERT(itfFontScriptCmdF_tag, unk0, 0);
OFFSET_ASSERT(itfFontScriptCmdF_tag, opcode, 15);
OFFSET_ASSERT(itfFontScriptCmdF_tag, unk10, 16);
OFFSET_ASSERT(itfFontScriptCmdF_tag, pScript, 32);
OFFSET_ASSERT(itfFontScriptCmdF_tag, unk28, 40);
OFFSET_ASSERT(itfFontScriptCmdF_tag, scriptOffset, 48);

struct itfFontScriptCmd_tag
{
    u8 unk0[12];
    u8 opcode;
    u8 unkd[19];
    s64 pScript;
    u8 unk28[8];
    s32 scriptOffset;
    u8 pad_34[4];
};
SIZE_ASSERT(itfFontScriptCmd_tag, 56);
OFFSET_ASSERT(itfFontScriptCmd_tag, unk0, 0);
OFFSET_ASSERT(itfFontScriptCmd_tag, opcode, 12);
OFFSET_ASSERT(itfFontScriptCmd_tag, unkd, 13);
OFFSET_ASSERT(itfFontScriptCmd_tag, pScript, 32);
OFFSET_ASSERT(itfFontScriptCmd_tag, unk28, 40);
OFFSET_ASSERT(itfFontScriptCmd_tag, scriptOffset, 48);

struct itfFontTagState_tag
{
    u8 unk0[13];
    u8 flags;
    u8 unke[18];
    s64 pSource;
    u8 unk28[8];
    s32 fontSize;
    u8 unk34[8];
    s32 colorValue;
};
SIZE_ASSERT(itfFontTagState_tag, 64);
OFFSET_ASSERT(itfFontTagState_tag, unk0, 0);
OFFSET_ASSERT(itfFontTagState_tag, flags, 13);
OFFSET_ASSERT(itfFontTagState_tag, unke, 14);
OFFSET_ASSERT(itfFontTagState_tag, pSource, 32);
OFFSET_ASSERT(itfFontTagState_tag, unk28, 40);
OFFSET_ASSERT(itfFontTagState_tag, fontSize, 48);
OFFSET_ASSERT(itfFontTagState_tag, unk34, 52);
OFFSET_ASSERT(itfFontTagState_tag, colorValue, 60);

struct itfFontVisibility_tag
{
    u8 unk0[32];
    s64 pSource;
    u8 unk28[8];
    s32 mode;
    u8 unk34[4];
};
SIZE_ASSERT(itfFontVisibility_tag, 56);
OFFSET_ASSERT(itfFontVisibility_tag, unk0, 0);
OFFSET_ASSERT(itfFontVisibility_tag, pSource, 32);
OFFSET_ASSERT(itfFontVisibility_tag, unk28, 40);
OFFSET_ASSERT(itfFontVisibility_tag, mode, 48);
OFFSET_ASSERT(itfFontVisibility_tag, unk34, 52);

struct itfFontWaitCmd_tag
{
    u8 unk0[32];
    s64 pScript;
    itfFontWaitState_tag *pWaitState;
    s32 scriptOffset;
    u8 pad_34[4];
};
SIZE_ASSERT(itfFontWaitCmd_tag, 56);
OFFSET_ASSERT(itfFontWaitCmd_tag, unk0, 0);
OFFSET_ASSERT(itfFontWaitCmd_tag, pScript, 32);
OFFSET_ASSERT(itfFontWaitCmd_tag, pWaitState, 40);
OFFSET_ASSERT(itfFontWaitCmd_tag, scriptOffset, 48);

struct itfFontWaitState_tag
{
    u8 unk0[92];
    s32 waitFrames;
};
SIZE_ASSERT(itfFontWaitState_tag, 96);
OFFSET_ASSERT(itfFontWaitState_tag, unk0, 0);
OFFSET_ASSERT(itfFontWaitState_tag, waitFrames, 92);

#ifdef __cplusplus
extern "C" {
#endif
s64 frFontSetTagColor(s64 a0, itfFontTagState_tag *a1);
s64 frFontNoop(void);
s64 frFontReadOperand(s64 a0, itfFontScriptCmd_tag *a1);
s64 frFontReadOperandF(s64 a0, itfFontScriptCmdF_tag *a1);
s64 frFontNoopCmd(void);
s64 frFontReadFontParam(s64 a0, itfFontFontCmd_tag *a1);
s64 frFontReadPosition(s64 a0, itfFontPosCmd_tag *a1);
s64 frFontSetColorFromTable(s64 a0, itfFontTagState_tag *a1);
s64 frFontUpdateMessage(s64 a0, itfFontMsgCtx_tag *a1);
s64 frFontStartDungeonWait(s32 a0, itfFontWaitCmd_tag *a1);
s64 frFontStartWait(s32 a0, itfFontMsgCtx_tag *a1);
s32 frTagFunc_WAIT_NOSPK(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_SPEAKER_CHANGE(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frFontSetVoiceWait(s32 a0, frFontTagCmd_tag *a1);
s64 frFontSetStopWait(s32 a0, frFontTagCmd_tag *a1);
s64 frFontTagSetItf(s64 a0, frFontScriptReader_tag *a1);
s64 frFontTagTableChar(s64 a0, void *a1);
s64 frFontTagSubButton(s64 a0, frFontTagArgs_tag *a1);
s64 frFontSetDungeonWait(s32 a0, frFontTagCmd_tag *a1);
s64 frFontCutInResetRate(void);
s64 frFontTagFixedIcon(s64 a1, s64 a1_);
s64 frFontInitArg(s64 a0, frFontInitParam_tag *a1);
s64 frFontSetFlagFromArg(s64 a0, frFontScriptReader_tag *a1);
s64 frFontClearFlagFromArg(s64 a0, frFontScriptReader_tag *a1);
s64 frFontTagVariable(s64 a0, frFontVarArgs_tag *a1);
s32 frTagFunc_V_PARAM(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_MASK(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_SELECT_EXEC(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frFontTagGameString(s64 a0, frFontStrArgs_tag *a1);
s32 frTagFunc_VOICE(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_NAME1(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_NAME2(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_NAME_FULL(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_ITEM_ID(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_ITEM_ADD(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frTagFunc_BUSTUP_START(s64 a1, frFontVarArgs_tag *a1_);
s32 frTagFunc_BUSTUP_CLOSE(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_EMOTION_ICON(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_MODEL_MOTION_SET(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_BUSTUP_SIZE(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_BUSTUP_OFFSET(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_BUSTUP_FUKIDASI(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_BUSTUP_CHANGE(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_EMOTION_ICON2(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frFontGetNone(void);
s64 frFontCutInStart(s64 a0, frFontCutInParam_tag *a1);
s32 frTagFunc_CUTIN_START_V2(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CUTIN_STOP(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CUTIN_SIZE(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_CUTIN_LIP_STOP(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frTagFunc_CUTIN_PARAM(s64 a1, frFontVarArgs_tag *a1_);
s32 frTagFunc_MODEL_ICON(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_MODEL_ANIM(s32 Code, frMsgInfo_t *pMsgInfo);
s32 frTagFunc_MODEL_ANIM_ADD(s32 Code, frMsgInfo_t *pMsgInfo);
s64 frFontAddSearchedResrc(s64 a0, frFontSearchParam_tag *a1);
s64 frFontStoreIfKeyMatch(s64 a0, frFontKeyParam_tag *a1);
s64 frFontInitItfIfIdle(void);
s64 frFontTagHeroName(s64 a1, s64 a1_);
s64 frFontSetItfPage(s64 a0, frFontScriptReader_tag *a1);
s64 frFontTagEntryName(s64 a0, frFontEntryArgs_tag *a1);
s64 fclCmbMisc_InitLog(s64 a1, frFontVarArgs_tag *a1_);
s64 frFontTagRiskMeterName(s64 a1, s64 a1_);
s64 frFontTagPresetName(s64 a1, s64 a1_);
s64 frFontTagForeignerWord(s64 a1, s64 a1_);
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
s64 frFontSetItfIndex(s64 a0, frFontScriptReader_tag *a1);
s64 frFontStub(void);
s64 frFontSetMessageSkipResult(void);
s64 frFontIdleStub(void);
s64 frTagFunc_CMD(s64 a1, frFontCmdCtx_tag *a1_);
s64 frFontGetCharClass(void *a0);
s64 frFontGetParamByte(frFontScriptReader_tag *a0, s32 a1, char a2);
s64 frMsgInfoGetParamWORD(itfFontMsgInfo_tag *a0, s32 a1);
s64 frFontGetParamPtr(frFontScriptReader_tag *a0);
void frFontAddParamOfs(frFontParamCtx_tag *a0, s32 a1);
void frFontStateFlush(frFontDrawState_tag *a0);
void frFontAppendString(s64 *a0, frFontOutput_tag *a1);
u32 frGetMessageTagLevel(void);
s64 frGetMessageResult(s64 a1);
void frFontSetSpeakerName(const char *name, s64 len);
s64 frFontString_UTF8toDIC(char *pUTF8, char *pDic, s32 size);
void frCreateVariableRequest(u8 VarNo, frMsgInfo_t *pMsgInfo);
s64 frTagSearchResrc(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
void frFontVoiceRequestStart(utlListNodeWork_s *a0, s32 a1, s32 a2, s32 a3, frFontMessageTable_tag *a4, char *a5, char a6, long double a7);
s64 frFontLipSyncCallback(s32 a1, s64 a1_, iitem_s *a3);
s64 frFontCreateList(void);
s64 frFontClearResourceList(void);
void frFontString_SJIStoDIC(char *pSjis, char *pDic, s32 size);
void frFontSetEnabled(s64 a0);
s32 frFontGetWidth(s32 StyleNo);
void frFontSwapBufEndian(frFontSwapBuf_tag *a0, s32 a1);
void frLoadFontData(u8 StyleNo, char *pFileName);
void frFontSetFontData(s64 a0, frFontFileHeader_tag *a1);
void frInitFontTable(s32 GsFontNums, s32 TextNums);
void frDestroyFontTable(gfdTask_tag *id);
s64 frFontDestroyRequestNow(void *a0);
void frDelFontStyle_Ptr(u8 StyleNo);
void frFlushGsFontTable(_TEXT *pText);
s64 itfMesMngRequestMessageReleaseDirect(void *a0);
void frGetXShiftLev(_TEXT *pText, s32 FontNo);
void *frTranslateFont2GS(_TEXT *pText, s32 FontNo);
s64 frFontCreateHandleDefault(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 *frFontCreateHandle_0(void *a0, char a1, char a2, s32 a3, char a4, s32 a5, s64 *a6);
void frSetFontStyle(_FRQ *pFRQ, s32 Style);
void frSetDrawSpeed(_FRQ *pFRQ, u8 Speed);
u16 *frSetDrawAlphaDelay(u16 *result, s16 a1);
void frFontSetNodeValue(frFontQueueItem_tag *a0, s16 a1);
s64 frSetMessageSkip(frFontRequestHandle_tag *a0);
s32 frGetStrWidth(_FRQ *pFRQ);
s64 frFontGetLineWidth(frFontLineHandle_tag *a0);
s64 frFontSetPos(frFont_tag *a0, f32 a1, f32 a2);
void frSetFontColorNo(_FRQ *pFRQ, u8 ColorNo);
void frSetFontColorNo_Replace(_FRQ *pFRQ, u8 ColorNoSrc, u8 ColorNo);
void frSetFontColor(_FRQ *pFRQ, u32 Color);
void frSetFontColorAll(frFontQueueItem_tag *a0, s32 a1);
void frSetFontColor_Replace(_FRQ *pFRQ, u32 ColorSrc, u32 Color);
void frFontReplaceColorAll(frFontQueueRef_tag *a0, u32 a1, s32 a2);
s64 frSetDrawPosition_Float(_FRQ *a0, u32 a1, s32 a2);
void frSetFontColor_Alpha(_FRQ *pFRQ, u8 alpha);
s64 frFontSetNodeScale(_FRQ *a0, f32 a1);
u16 frEnableMode(u16 Flag);
u16 frDisableMode(u16 Flag);
s64 frFontSumNodeWidth(frFontInfo_tag *a0);
s32 frDrawFontEx(_FRQ *pFRQ, u8 Effect);
s32 frDrawFontExParam(_FRQ *pFRQ, f32 OfsX, f32 OfsY, f32 RotAngle, u8 Effect, s32 Ot, void *pExParam);
s32 frDrawFontEx2(_FRQ *pFRQ, u8 Effect, s32 Ot);
s32 frDrawEffect(_FRQ *pFRQ, _TEXT *pText, u8 AlphaDelay, u8 DrawSpeed);
s64 frWaitMessage(frFontWaitNodeParam_tag *a0);
s64 frFontDrawText(frFontDrawParam_tag *a0, char a1, u32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s32 frDrawFontEx3(_FRQ *pFRQ, f32 x, f32 y, f32 Rotate, u8 Effect, s32 Ot);
s64 frFontForEachGlyph(frFontGlyphDrawState_tag *a0, s64 a1, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7);
s64 frFontGetWaitTime(frFontQueueState_tag *a0);
s64 frFontGetWaitMessageTime(frFontQueueFlags_tag *a0);
void *frFlipPacketBuf(gfdTask_tag *id, f32 deltaTime);
frFontList_tag *frFontListPopGroup(frFontList_tag **a1, s32 a1_);
s32 frGetMessageLineNums(_FRQ *pFRQ);
void frSetExtDic(u8 *pExtFontData);
s32 frStrLen(char *pStr);
s64 frGetStrWidth2(frFontQueueItem_tag *a0);
s64 frFontGetStrWidthEx(const char *text, u8 a1, char a2);
s64 frFontGetTextWidth(void *a0, u8 a1, char a2);
s64 frPreCalcStrWidth(void *a1, s64 a1_, s64 a3, s64 a4);
s64 frFontCalcStrWidth(s64 a1, s64 a1_, s64 a3);
s32 frFontGetStrWidth(char *str, s32 a1, s32 size);
void frSetMessageDefStepY(void);
void frSetMessageStepY(s32 StepY);
s64 frFontGetMessageStepY(void);
void frFontStringAlignLines(s64 a0, s32 a1, frFontStringParam_tag *a2);
MessageRequest_ret_t *MessageRequest(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 frAnalyzeMessage(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10, s64 a11, s64 a12, s64 a13, s64 a14, s64 a15);
_FRQ *MessageRequestEx(s32 X, s32 Y, u8 Style, u8 ColNo, u8 Tp, u8 Spd, u8 *pMsg, _FRQ *pFRQ);
s64 frFontCountMessageChars(s64 a1, void *a1_);
void frSetMessageTagLevel(u32 level);
void frFontSetGameData(s32 index, s64 a1);
s64 frFontQueueSetDrawFlag(frFontQueueDrawWork_tag *a0, s32 a1, char a2);
s64 frFontAnalyzeMessageTag(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 frAnalyzeTAG(frFontTagContext_tag *a0, u32 a1);
s64 frSearchMessageTAG(s64 a1, void *a1_, s64 a3, s64 a4, s64 a5);
void frFontSystemStart(void);
s64 frFontGetMessageSize(f32 *a0, frFontQueueItem_tag *a1);
s64 frFontQueueGetBounds(f32 *a0, frFontQueueItem_tag *a1, s32 *a2);
void frFontSwapEndian32(frFontWord32_tag *a0);
s64 frFontGetDataPtr(void);
s64 frFontGetSizeWidthScaled(s64 a1);
s64 frFontGetScaledCharWidth(s64 a1);
void frFontQueueSetSize(frFontQueueItem_tag *a0, s32 a1);
s64 frFontGetCharWidth(s64 a1);
s64 frFontGetBaseWidth(s64 a1);
s64 frFontRunTagArg(s32 tag, s64 a1, s64 a3);
void frSetDepth(_FRQ *pFRQ, f32 Depth);
s32 frFontDrawEx(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data);
_FRQ *frFontCreateHandle(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, s32 *ret);
s64 frFontLayout(frFontHandle_tag *a0, s32 a1, u8 a2, char a3, f32 a4, f32 a5, f32 a6);
s64 *frFontCreateAligned(s32 a1, char a1_, u8 a3, void *a4, char a5, s32 *a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 *frFontCreateLayout(s32 a1, char a1_, char a3, void *a4, char a5, u32 *a6, f32 a7, f32 a8, f32 a9);
s64 frFontDrawAlignedFade(s32 a1, char a1_, void *a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 frFontDraw(s32 a1, char a1_, char a3, void *a4, char a5, f32 a6, f32 a7, f32 a8);
void frFontDrawExOT_Callback(void *data, void *userdata);
s32 frFontDrawEx2(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data, f32 rotate, u8 effectFlag);
s64 frFontCreateOtJob(s32 a0, char a1, u8 a2, s64 a3, char a4, f32 a5, f32 a6, long double a7, f32 a8, s64 a9, char a10, u64 *a11);
void frFontDrawRequestAndFree(s64 a0, frFontDrawRequest_tag *a1, s32 a2);
s64 frFontDrawLayoutText(s32 a1, char a1_, char a3, void *a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, s64 a10, u8 a11);
s64 frFontDrawLayoutGlyphs(s32 a1, char a1_, char a3, void *a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, s64 a10, char a11, void(*a12)(s64, u64, u64, u64, long double, long double, long double, f32), s64 a13);
s64 frFontGetSize(s64 a1);
void frFontSjisToDic(u8 *src, void *dst, s32 size);
s16 frFontCODE_UTF8toDIC(u8 *pStr, s32 *pAdv);
char *frFontUtf8Len(char *str);
s64 frFontDicToString(u8 *a0, void *a1, s32 a2, s32 a3);
s64 frFontDicToStringLang(s64 src, s64 dst);
s64 frFontDicToStringLen(u8 *a0, void *a1, u32 a2);
s32 frFontDraw_SJIS(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data);
s64 frFontDrawStr(s64 a1, s64 a1_, s64 a3, s64 str, s64 a5, f32 x, f32 y, f32 scale);
s32 frFontDraw_UTF8(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data);
s32 frFontDraw_UTF8_OT(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data, shdOt_tag *ot);
s64 itfCountChars(char *text, s32 size);
s32 frFontGetString_DIC(_FRQ *pFont, char *pString);
s64 itfMsgCheckLineHeadChar(itfBacklogLineWork_tag *a0);
s64 itfConvertTextToDic(u8 *text, u8 *dst, s32 size);
s64 itfDrawText(s32 font, char align, u8 *text, char flag, f32 x, f32 y, f32 scaleX, f32 scaleY, f32 scaleZ);
f32 itfGetMessageWidth(u8 *text, char flag);
s64 itfTextFitsWidth(s64 text);
bool frFontCheckArgVisible(itfFontVisibility_tag *a0, u32 a1);
s64 frFontIsItemRange(s64 item);
#ifdef __cplusplus
}
#endif
