#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtCommandArgSky_tag
{
    u8 unk0[32]; ///< 0x0
    evtCommandDataSky *pData; ///< 0x20
    u8 unk28[16]; ///< 0x28
    evtCommandWorkSky *pWork; ///< 0x38
} evtCommandArgSky;
SIZE_ASSERT(evtCommandArgSky, 64);
OFFSET_ASSERT(evtCommandArgSky, unk0, 0);
OFFSET_ASSERT(evtCommandArgSky, pData, 32);
OFFSET_ASSERT(evtCommandArgSky, unk28, 40);
OFFSET_ASSERT(evtCommandArgSky, pWork, 56);

/// Size 0x40.
typedef struct evtCommandDataSky_tag
{
    u32 flags; ///< 0x0
    u8 unk4[20]; ///< 0x4
    s32 stepNum; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    evtCommandParamSky *pParam; ///< 0x38
} evtCommandDataSky;
SIZE_ASSERT(evtCommandDataSky, 64);
OFFSET_ASSERT(evtCommandDataSky, flags, 0);
OFFSET_ASSERT(evtCommandDataSky, unk4, 4);
OFFSET_ASSERT(evtCommandDataSky, stepNum, 24);
OFFSET_ASSERT(evtCommandDataSky, unk1c, 28);
OFFSET_ASSERT(evtCommandDataSky, pParam, 56);

/// Size 0x10.
typedef struct evtCommandParamSky_tag
{
    s32 visible; ///< 0x0
    s32 sceneNo; ///< 0x4
    f32 ratio; ///< 0x8
    s32 blendType; ///< 0xC
} evtCommandParamSky;
SIZE_ASSERT(evtCommandParamSky, 16);
OFFSET_ASSERT(evtCommandParamSky, visible, 0);
OFFSET_ASSERT(evtCommandParamSky, sceneNo, 4);
OFFSET_ASSERT(evtCommandParamSky, ratio, 8);
OFFSET_ASSERT(evtCommandParamSky, blendType, 12);

/// Size 0xC.
typedef struct evtCommandWorkSky_tag
{
    s32 count; ///< 0x0
    f32 alpha; ///< 0x4
    f32 scale; ///< 0x8
} evtCommandWorkSky;
SIZE_ASSERT(evtCommandWorkSky, 12);
OFFSET_ASSERT(evtCommandWorkSky, count, 0);
OFFSET_ASSERT(evtCommandWorkSky, alpha, 4);
OFFSET_ASSERT(evtCommandWorkSky, scale, 8);

/// Size 0x40.
typedef struct evtFileCommandWriteCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileCommandWriteData *pData; ///< 0x38
} evtFileCommandWriteCmd;
SIZE_ASSERT(evtFileCommandWriteCmd, 64);
OFFSET_ASSERT(evtFileCommandWriteCmd, unk0, 0);
OFFSET_ASSERT(evtFileCommandWriteCmd, pData, 56);

/// Size 0x14.
typedef struct evtFileCommandWriteData_tag
{
    s32 intValue; ///< 0x0
    f32 floatX; ///< 0x4
    f32 floatY; ///< 0x8
    s32 flags; ///< 0xC
    s32 mask; ///< 0x10
} evtFileCommandWriteData;
SIZE_ASSERT(evtFileCommandWriteData, 20);
OFFSET_ASSERT(evtFileCommandWriteData, intValue, 0);
OFFSET_ASSERT(evtFileCommandWriteData, floatX, 4);
OFFSET_ASSERT(evtFileCommandWriteData, floatY, 8);
OFFSET_ASSERT(evtFileCommandWriteData, flags, 12);
OFFSET_ASSERT(evtFileCommandWriteData, mask, 16);

/// Size 0x10.
typedef struct evtFileMixedData_tag
{
    s32 rawVal; ///< 0x0
    s32 uintVal; ///< 0x4
    f32 floatVal; ///< 0x8
    s32 intVal; ///< 0xC
} evtFileMixedData;
SIZE_ASSERT(evtFileMixedData, 16);
OFFSET_ASSERT(evtFileMixedData, rawVal, 0);
OFFSET_ASSERT(evtFileMixedData, uintVal, 4);
OFFSET_ASSERT(evtFileMixedData, floatVal, 8);
OFFSET_ASSERT(evtFileMixedData, intVal, 12);

/// Size 0x40.
typedef struct evtFileMixedReadState_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileMixedData *pData; ///< 0x38
} evtFileMixedReadState;
SIZE_ASSERT(evtFileMixedReadState, 64);
OFFSET_ASSERT(evtFileMixedReadState, unk0, 0);
OFFSET_ASSERT(evtFileMixedReadState, pData, 56);

/// Size 0x40.
typedef struct evtFileMixedWriteCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileMixedWriteData *pData; ///< 0x38
} evtFileMixedWriteCmd;
SIZE_ASSERT(evtFileMixedWriteCmd, 64);
OFFSET_ASSERT(evtFileMixedWriteCmd, unk0, 0);
OFFSET_ASSERT(evtFileMixedWriteCmd, pData, 56);

/// Size 0x10.
typedef struct evtFileMixedWriteData_tag
{
    s32 idx; ///< 0x0
    s32 uintVal; ///< 0x4
    f32 floatVal; ///< 0x8
    s32 intVal; ///< 0xC
} evtFileMixedWriteData;
SIZE_ASSERT(evtFileMixedWriteData, 16);
OFFSET_ASSERT(evtFileMixedWriteData, idx, 0);
OFFSET_ASSERT(evtFileMixedWriteData, uintVal, 4);
OFFSET_ASSERT(evtFileMixedWriteData, floatVal, 8);
OFFSET_ASSERT(evtFileMixedWriteData, intVal, 12);

/// Size 0x40.
typedef struct evtFileRumbleLink_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pState; ///< 0x38
} evtFileRumbleLink;
SIZE_ASSERT(evtFileRumbleLink, 64);
OFFSET_ASSERT(evtFileRumbleLink, unk0, 0);
OFFSET_ASSERT(evtFileRumbleLink, pState, 56);

/// Size 0x28.
typedef struct evtFileRumbleParam_tag
{
    u8 unk0[32]; ///< 0x0
    evtFileRumbleLink *pLink; ///< 0x20
} evtFileRumbleParam;
SIZE_ASSERT(evtFileRumbleParam, 40);
OFFSET_ASSERT(evtFileRumbleParam, unk0, 0);
OFFSET_ASSERT(evtFileRumbleParam, pLink, 32);

/// Size 0x10.
typedef struct evtFileSkyData_tag
{
    s32 flags; ///< 0x0
    s32 skyIndex; ///< 0x4
    f32 alpha; ///< 0x8
    s32 mode; ///< 0xC
} evtFileSkyData;
SIZE_ASSERT(evtFileSkyData, 16);
OFFSET_ASSERT(evtFileSkyData, flags, 0);
OFFSET_ASSERT(evtFileSkyData, skyIndex, 4);
OFFSET_ASSERT(evtFileSkyData, alpha, 8);
OFFSET_ASSERT(evtFileSkyData, mode, 12);

/// Size 0x40.
typedef struct evtFileSkyParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileSkyData *pSky; ///< 0x38
} evtFileSkyParam;
SIZE_ASSERT(evtFileSkyParam, 64);
OFFSET_ASSERT(evtFileSkyParam, unk0, 0);
OFFSET_ASSERT(evtFileSkyParam, pSky, 56);

/// Size 0x20.
typedef struct evtFileU32Data_tag
{
    u8 unk0[4]; ///< 0x0
    s32 offset; ///< 0x4
    s32 length; ///< 0x8
    s32 flags; ///< 0xC
    s32 mode; ///< 0x10
    s32 count; ///< 0x14
    s32 maxValue; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} evtFileU32Data;
SIZE_ASSERT(evtFileU32Data, 32);
OFFSET_ASSERT(evtFileU32Data, unk0, 0);
OFFSET_ASSERT(evtFileU32Data, offset, 4);
OFFSET_ASSERT(evtFileU32Data, length, 8);
OFFSET_ASSERT(evtFileU32Data, flags, 12);
OFFSET_ASSERT(evtFileU32Data, mode, 16);
OFFSET_ASSERT(evtFileU32Data, count, 20);
OFFSET_ASSERT(evtFileU32Data, maxValue, 24);
OFFSET_ASSERT(evtFileU32Data, unk1c, 28);

/// Size 0x40.
typedef struct evtFileU32ReadState_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pData; ///< 0x38
} evtFileU32ReadState;
SIZE_ASSERT(evtFileU32ReadState, 64);
OFFSET_ASSERT(evtFileU32ReadState, unk0, 0);
OFFSET_ASSERT(evtFileU32ReadState, pData, 56);

/// Size 0x40.
typedef struct evtFileU32WriteParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileU32Data *pData; ///< 0x38
} evtFileU32WriteParam;
SIZE_ASSERT(evtFileU32WriteParam, 64);
OFFSET_ASSERT(evtFileU32WriteParam, unk0, 0);
OFFSET_ASSERT(evtFileU32WriteParam, pData, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileWriteCommandArgs(void *pBuffer, evtFileCommandWriteCmd *pFileCommandWriteCmd, u8 endianType);
s64 evtFileRumbleUpdate(evtFileRumbleParam *a0);
s64 evtCommandReturnZero(void);
void evtFileSkipInit(s64 task);
void evtFileSkipUpdate(s64 task);
void evtFileSkipDraw(s64 task);
s64 evtFileReadUInt32Args(evtFileU32ReadState *a0, void *a1, s64 a2);
void evtFileWriteUInt32Args(void *pBuffer, evtFileU32WriteParam *pFileU32WriteParam, u8 endianType);
s64 evtCommandRequestSkyFade(evtCommandArgSky *a0);
bool evtCommandUpdateSkyFade(evtCommandArgSky *pCommandArgSky);
void evtFileSkipEnd(s64 task);
void evtFileSkipReset(s64 task);
u32 evtFileGetSkyState(s64 a0, evtFileSkyParam *pFileSkyParam);
s64 evtFileReadMixedArgs(evtFileMixedReadState *a0, void *a1, s64 a2);
void evtFileWriteMixedArgs(void *pBuffer, evtFileMixedWriteCmd *pFileMixedWriteCmd, u8 endianType);
#ifdef __cplusplus
}
#endif
