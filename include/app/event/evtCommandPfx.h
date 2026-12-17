#pragma once

#include "types.h"
#include "forward.h"

struct evtBlendReadState_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtBlendReadState_tag, 64);
OFFSET_ASSERT(evtBlendReadState_tag, unk0, 0);
OFFSET_ASSERT(evtBlendReadState_tag, pRecord, 56);

struct evtCommandArgPfx_tag
{
    u8 unk0[16];
    s64 pFileWork;
    u8 unk18[4];
    s32 pfxIndex;
    evtCommandDataPfx_tag *pData;
    evtPfxArg_tag *pCommonWork;
    u8 unk30[8];
    s64 pWork;
};
SIZE_ASSERT(evtCommandArgPfx_tag, 64);
OFFSET_ASSERT(evtCommandArgPfx_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgPfx_tag, pFileWork, 16);
OFFSET_ASSERT(evtCommandArgPfx_tag, unk18, 24);
OFFSET_ASSERT(evtCommandArgPfx_tag, pfxIndex, 28);
OFFSET_ASSERT(evtCommandArgPfx_tag, pData, 32);
OFFSET_ASSERT(evtCommandArgPfx_tag, pCommonWork, 40);
OFFSET_ASSERT(evtCommandArgPfx_tag, unk30, 48);
OFFSET_ASSERT(evtCommandArgPfx_tag, pWork, 56);

struct evtCommandDataPfx_tag
{
    u8 unk0[20];
    s32 startFrame;
    s32 duration;
    u8 unk1c[28];
    s64 pParam;
};
SIZE_ASSERT(evtCommandDataPfx_tag, 64);
OFFSET_ASSERT(evtCommandDataPfx_tag, unk0, 0);
OFFSET_ASSERT(evtCommandDataPfx_tag, startFrame, 20);
OFFSET_ASSERT(evtCommandDataPfx_tag, duration, 24);
OFFSET_ASSERT(evtCommandDataPfx_tag, unk1c, 28);
OFFSET_ASSERT(evtCommandDataPfx_tag, pParam, 56);

struct evtLetterBoxParseState_tag
{
    u8 unk0[56];
    s64 pParams;
};
SIZE_ASSERT(evtLetterBoxParseState_tag, 64);
OFFSET_ASSERT(evtLetterBoxParseState_tag, unk0, 0);
OFFSET_ASSERT(evtLetterBoxParseState_tag, pParams, 56);

struct evtMiscBlendRecordParam_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscBlendRecordParam_tag, 64);
OFFSET_ASSERT(evtMiscBlendRecordParam_tag, unk0, 0);
OFFSET_ASSERT(evtMiscBlendRecordParam_tag, pRecord, 56);

struct evtMiscEffectRecordParam_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscEffectRecordParam_tag, 64);
OFFSET_ASSERT(evtMiscEffectRecordParam_tag, unk0, 0);
OFFSET_ASSERT(evtMiscEffectRecordParam_tag, pRecord, 56);

struct evtMiscTextureWriteSrc_tag
{
    u8 unk0[56];
    s64 pTextureRecord;
};
SIZE_ASSERT(evtMiscTextureWriteSrc_tag, 64);
OFFSET_ASSERT(evtMiscTextureWriteSrc_tag, unk0, 0);
OFFSET_ASSERT(evtMiscTextureWriteSrc_tag, pTextureRecord, 56);

struct evtMoverPfxCursor_tag
{
    u8 unk0[280];
    s32 curFrame;
};
SIZE_ASSERT(evtMoverPfxCursor_tag, 284);
OFFSET_ASSERT(evtMoverPfxCursor_tag, unk0, 0);
OFFSET_ASSERT(evtMoverPfxCursor_tag, curFrame, 280);

struct evtMoverPfxFields_tag
{
    u8 unk0[8];
    s64 pMover;
};
SIZE_ASSERT(evtMoverPfxFields_tag, 16);
OFFSET_ASSERT(evtMoverPfxFields_tag, unk0, 0);
OFFSET_ASSERT(evtMoverPfxFields_tag, pMover, 8);

struct evtMoverPfxRange_tag
{
    u8 unk0[20];
    s32 startFrame;
    s32 frameCount;
};
SIZE_ASSERT(evtMoverPfxRange_tag, 28);
OFFSET_ASSERT(evtMoverPfxRange_tag, unk0, 0);
OFFSET_ASSERT(evtMoverPfxRange_tag, startFrame, 20);
OFFSET_ASSERT(evtMoverPfxRange_tag, frameCount, 24);

struct evtMoverPfx_tag
{
    u8 unk0[28];
    s32 pfxIndex;
    evtMoverPfxRange_tag *pRange;
    evtMoverPfxCursor_tag *pCursor;
    u8 unk30[8];
    evtMoverPfxFields_tag *pFields;
};
SIZE_ASSERT(evtMoverPfx_tag, 64);
OFFSET_ASSERT(evtMoverPfx_tag, unk0, 0);
OFFSET_ASSERT(evtMoverPfx_tag, pfxIndex, 28);
OFFSET_ASSERT(evtMoverPfx_tag, pRange, 32);
OFFSET_ASSERT(evtMoverPfx_tag, pCursor, 40);
OFFSET_ASSERT(evtMoverPfx_tag, unk30, 48);
OFFSET_ASSERT(evtMoverPfx_tag, pFields, 56);

struct evtPfxArg_tag
{
    u8 unk0[280];
    s32 frame;
};
SIZE_ASSERT(evtPfxArg_tag, 284);
OFFSET_ASSERT(evtPfxArg_tag, unk0, 0);
OFFSET_ASSERT(evtPfxArg_tag, frame, 280);

struct evtPfxInitTarget_tag
{
    u8 unk0[56];
    s64 pFields;
};
SIZE_ASSERT(evtPfxInitTarget_tag, 64);
OFFSET_ASSERT(evtPfxInitTarget_tag, unk0, 0);
OFFSET_ASSERT(evtPfxInitTarget_tag, pFields, 56);

struct evtRenderInitTarget_tag
{
    u8 unk0[56];
    s64 pFields;
};
SIZE_ASSERT(evtRenderInitTarget_tag, 64);
OFFSET_ASSERT(evtRenderInitTarget_tag, unk0, 0);
OFFSET_ASSERT(evtRenderInitTarget_tag, pFields, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandRequestPfxShape(evtCommandArgPfx_tag *a0);
bool evtMoverPfxUpdate(evtMoverPfx_tag *a0);
void evtMoverPfxDestroy(evtMoverPfx_tag *a0);
void evtEnvInitDefaults(s64 a0, evtCmdWork_tag *a1);
s64 evtParamReadRecord(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteEffectRecord(void *a0, evtMiscEffectRecordParam_tag *a1, char a2);
s64 evtCommandRequestPfxFilter(evtCommandArgPfx_tag *a0);
bool evtMoverPfxUpdateSmooth(evtMoverPfx_tag *a0);
void evtMoverPfxReset(evtMoverPfx_tag *a0);
void evtRenderInitDefaults(s64 a0, evtRenderInitTarget_tag *a1);
s64 evtParamReadBlendRecord(evtBlendReadState_tag *a0, void *a1, s64 a2);
void evtMiscWriteBlendRecord(void *a0, evtMiscBlendRecordParam_tag *a1, char a2);
s64 evtCommandRequestPfxFlash(evtCommandArgPfx_tag *a0);
bool evtCommandUpdatePfxFlash(evtCommandArgPfx_tag *a0);
void evtMoverPfxDestroyAll(evtMoverPfx_tag *a0);
void evtPfxInitDefaults(s64 a0, evtPfxInitTarget_tag *a1);
s64 evtLetterBoxParseParams(evtLetterBoxParseState_tag *a0, void *a1, s64 a2);
void evtMiscWriteTextureRecord(void *a0, evtMiscTextureWriteSrc_tag *a1, char a2);
char evtCommandRequest_PFX_BLUR_DISTORT(evtCommandWork_s *work);
bool evtCommandUpdatePfxWater(evtCommandArgPfx_tag *a0);
#ifdef __cplusplus
}
#endif
