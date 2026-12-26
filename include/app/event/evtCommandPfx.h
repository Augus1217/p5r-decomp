#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtBlendReadState_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRecord; ///< 0x38
} evtBlendReadState;
SIZE_ASSERT(evtBlendReadState, 64);
OFFSET_ASSERT(evtBlendReadState, unk0, 0);
OFFSET_ASSERT(evtBlendReadState, pRecord, 56);

/// Size 0x40.
typedef struct evtCommandArgPfx_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFileWork; ///< 0x10
    u8 unk18[4]; ///< 0x18
    s32 pfxIndex; ///< 0x1C
    evtCommandDataPfx *pData; ///< 0x20
    evtPfxArg *pCommonWork; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pWork; ///< 0x38
} evtCommandArgPfx;
SIZE_ASSERT(evtCommandArgPfx, 64);
OFFSET_ASSERT(evtCommandArgPfx, unk0, 0);
OFFSET_ASSERT(evtCommandArgPfx, pFileWork, 16);
OFFSET_ASSERT(evtCommandArgPfx, unk18, 24);
OFFSET_ASSERT(evtCommandArgPfx, pfxIndex, 28);
OFFSET_ASSERT(evtCommandArgPfx, pData, 32);
OFFSET_ASSERT(evtCommandArgPfx, pCommonWork, 40);
OFFSET_ASSERT(evtCommandArgPfx, unk30, 48);
OFFSET_ASSERT(evtCommandArgPfx, pWork, 56);

/// Size 0x40.
typedef struct evtCommandDataPfx_tag
{
    s32 pfxId; ///< 0x0
    u8 unk4[16]; ///< 0x4
    s32 startFrame; ///< 0x14
    s32 duration; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    s64 pParam; ///< 0x38
} evtCommandDataPfx;
SIZE_ASSERT(evtCommandDataPfx, 64);
OFFSET_ASSERT(evtCommandDataPfx, pfxId, 0);
OFFSET_ASSERT(evtCommandDataPfx, unk4, 4);
OFFSET_ASSERT(evtCommandDataPfx, startFrame, 20);
OFFSET_ASSERT(evtCommandDataPfx, duration, 24);
OFFSET_ASSERT(evtCommandDataPfx, unk1c, 28);
OFFSET_ASSERT(evtCommandDataPfx, pParam, 56);

/// Size 0x40.
typedef struct evtLetterBoxParseState_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pParams; ///< 0x38
} evtLetterBoxParseState;
SIZE_ASSERT(evtLetterBoxParseState, 64);
OFFSET_ASSERT(evtLetterBoxParseState, unk0, 0);
OFFSET_ASSERT(evtLetterBoxParseState, pParams, 56);

/// Size 0x40.
typedef struct evtMiscBlendRecordParam_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRecord; ///< 0x38
} evtMiscBlendRecordParam;
SIZE_ASSERT(evtMiscBlendRecordParam, 64);
OFFSET_ASSERT(evtMiscBlendRecordParam, unk0, 0);
OFFSET_ASSERT(evtMiscBlendRecordParam, pRecord, 56);

/// Size 0x40.
typedef struct evtMiscEffectRecordParam_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRecord; ///< 0x38
} evtMiscEffectRecordParam;
SIZE_ASSERT(evtMiscEffectRecordParam, 64);
OFFSET_ASSERT(evtMiscEffectRecordParam, unk0, 0);
OFFSET_ASSERT(evtMiscEffectRecordParam, pRecord, 56);

/// Size 0x40.
typedef struct evtMiscTextureWriteSrc_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pTextureRecord; ///< 0x38
} evtMiscTextureWriteSrc;
SIZE_ASSERT(evtMiscTextureWriteSrc, 64);
OFFSET_ASSERT(evtMiscTextureWriteSrc, unk0, 0);
OFFSET_ASSERT(evtMiscTextureWriteSrc, pTextureRecord, 56);

/// Size 0x11C.
typedef struct evtMoverPfxCursor_tag
{
    u8 unk0[280]; ///< 0x0
    s32 curFrame; ///< 0x118
} evtMoverPfxCursor;
SIZE_ASSERT(evtMoverPfxCursor, 284);
OFFSET_ASSERT(evtMoverPfxCursor, unk0, 0);
OFFSET_ASSERT(evtMoverPfxCursor, curFrame, 280);

/// Size 0x10.
typedef struct evtMoverPfxFields_tag
{
    utlMoverWork_s *pHandle; ///< 0x0
    utlMoverWork_s *pMover; ///< 0x8
} evtMoverPfxFields;
SIZE_ASSERT(evtMoverPfxFields, 16);
OFFSET_ASSERT(evtMoverPfxFields, pHandle, 0);
OFFSET_ASSERT(evtMoverPfxFields, pMover, 8);

/// Size 0x1C.
typedef struct evtMoverPfxRange_tag
{
    u32 commandId; ///< 0x0
    u8 unk4[16]; ///< 0x4
    s32 startFrame; ///< 0x14
    s32 frameCount; ///< 0x18
} evtMoverPfxRange;
SIZE_ASSERT(evtMoverPfxRange, 28);
OFFSET_ASSERT(evtMoverPfxRange, commandId, 0);
OFFSET_ASSERT(evtMoverPfxRange, unk4, 4);
OFFSET_ASSERT(evtMoverPfxRange, startFrame, 20);
OFFSET_ASSERT(evtMoverPfxRange, frameCount, 24);

/// Size 0x40.
typedef struct evtMoverPfx_tag
{
    u8 unk0[28]; ///< 0x0
    s32 pfxIndex; ///< 0x1C
    evtMoverPfxRange *pRange; ///< 0x20
    evtMoverPfxCursor *pCursor; ///< 0x28
    u8 unk30[8]; ///< 0x30
    evtMoverPfxFields *pFields; ///< 0x38
} evtMoverPfx;
SIZE_ASSERT(evtMoverPfx, 64);
OFFSET_ASSERT(evtMoverPfx, unk0, 0);
OFFSET_ASSERT(evtMoverPfx, pfxIndex, 28);
OFFSET_ASSERT(evtMoverPfx, pRange, 32);
OFFSET_ASSERT(evtMoverPfx, pCursor, 40);
OFFSET_ASSERT(evtMoverPfx, unk30, 48);
OFFSET_ASSERT(evtMoverPfx, pFields, 56);

/// Size 0x11C.
typedef struct evtPfxArg_tag
{
    u8 unk0[280]; ///< 0x0
    s32 frame; ///< 0x118
} evtPfxArg;
SIZE_ASSERT(evtPfxArg, 284);
OFFSET_ASSERT(evtPfxArg, unk0, 0);
OFFSET_ASSERT(evtPfxArg, frame, 280);

/// Size 0x40.
typedef struct evtPfxInitTarget_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pFields; ///< 0x38
} evtPfxInitTarget;
SIZE_ASSERT(evtPfxInitTarget, 64);
OFFSET_ASSERT(evtPfxInitTarget, unk0, 0);
OFFSET_ASSERT(evtPfxInitTarget, pFields, 56);

/// Size 0x40.
typedef struct evtRenderInitTarget_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pFields; ///< 0x38
} evtRenderInitTarget;
SIZE_ASSERT(evtRenderInitTarget, 64);
OFFSET_ASSERT(evtRenderInitTarget, unk0, 0);
OFFSET_ASSERT(evtRenderInitTarget, pFields, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandRequestPfxShape(evtCommandArgPfx *a0);
bool evtMoverPfxUpdate(evtMoverPfx *a0);
void evtMoverPfxDestroy(evtMoverPfx *a0);
void evtEnvInitDefaults(s64 a0, evtCmdWork *a1);
s64 evtParamReadRecord(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteEffectRecord(void *a0, evtMiscEffectRecordParam *a1, char a2);
s64 evtCommandRequestPfxFilter(evtCommandArgPfx *a0);
bool evtMoverPfxUpdateSmooth(evtMoverPfx *a0);
void evtMoverPfxReset(evtMoverPfx *a0);
void evtRenderInitDefaults(s64 a0, evtRenderInitTarget *a1);
s64 evtParamReadBlendRecord(evtBlendReadState *a0, void *a1, s64 a2);
void evtMiscWriteBlendRecord(void *a0, evtMiscBlendRecordParam *a1, char a2);
s64 evtCommandRequestPfxFlash(evtCommandArgPfx *a0);
bool evtCommandUpdatePfxFlash(evtCommandArgPfx *a0);
void evtMoverPfxDestroyAll(evtMoverPfx *a0);
void evtPfxInitDefaults(s64 a0, evtPfxInitTarget *a1);
s64 evtLetterBoxParseParams(evtLetterBoxParseState *a0, void *a1, s64 a2);
void evtMiscWriteTextureRecord(void *a0, evtMiscTextureWriteSrc *a1, char a2);
char evtCommandRequest_PFX_BLUR_DISTORT(evtCommandWork_s *work);
bool evtCommandUpdatePfxWater(evtCommandArgPfx *a0);
#ifdef __cplusplus
}
#endif
