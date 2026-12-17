#pragma once

#include "types.h"
#include "forward.h"

struct evtCommandArgSky_tag
{
    u8 unk0[32];
    evtCommandDataSky_tag *pData;
    u8 unk28[16];
    evtCommandWorkSky_tag *pWork;
};
SIZE_ASSERT(evtCommandArgSky_tag, 64);
OFFSET_ASSERT(evtCommandArgSky_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgSky_tag, pData, 32);
OFFSET_ASSERT(evtCommandArgSky_tag, unk28, 40);
OFFSET_ASSERT(evtCommandArgSky_tag, pWork, 56);

struct evtCommandDataSky_tag
{
    u8 unk0[24];
    s32 stepNum;
    u8 unk1c[28];
    evtCommandParamSky_tag *pParam;
};
SIZE_ASSERT(evtCommandDataSky_tag, 64);
OFFSET_ASSERT(evtCommandDataSky_tag, unk0, 0);
OFFSET_ASSERT(evtCommandDataSky_tag, stepNum, 24);
OFFSET_ASSERT(evtCommandDataSky_tag, unk1c, 28);
OFFSET_ASSERT(evtCommandDataSky_tag, pParam, 56);

struct evtCommandParamSky_tag
{
    s32 visible;
    s32 sceneNo;
    f32 ratio;
    s32 blendType;
};
SIZE_ASSERT(evtCommandParamSky_tag, 16);
OFFSET_ASSERT(evtCommandParamSky_tag, visible, 0);
OFFSET_ASSERT(evtCommandParamSky_tag, sceneNo, 4);
OFFSET_ASSERT(evtCommandParamSky_tag, ratio, 8);
OFFSET_ASSERT(evtCommandParamSky_tag, blendType, 12);

struct evtCommandWorkSky_tag
{
    s32 count;
    f32 alpha;
    f32 scale;
};
SIZE_ASSERT(evtCommandWorkSky_tag, 12);
OFFSET_ASSERT(evtCommandWorkSky_tag, count, 0);
OFFSET_ASSERT(evtCommandWorkSky_tag, alpha, 4);
OFFSET_ASSERT(evtCommandWorkSky_tag, scale, 8);

struct evtFileCommandWriteCmd_tag
{
    u8 unk0[56];
    evtFileCommandWriteData_tag *pData;
};
SIZE_ASSERT(evtFileCommandWriteCmd_tag, 64);
OFFSET_ASSERT(evtFileCommandWriteCmd_tag, unk0, 0);
OFFSET_ASSERT(evtFileCommandWriteCmd_tag, pData, 56);

struct evtFileCommandWriteData_tag
{
    s32 intValue;
    f32 floatX;
    f32 floatY;
    s32 flags;
    s32 mask;
};
SIZE_ASSERT(evtFileCommandWriteData_tag, 20);
OFFSET_ASSERT(evtFileCommandWriteData_tag, intValue, 0);
OFFSET_ASSERT(evtFileCommandWriteData_tag, floatX, 4);
OFFSET_ASSERT(evtFileCommandWriteData_tag, floatY, 8);
OFFSET_ASSERT(evtFileCommandWriteData_tag, flags, 12);
OFFSET_ASSERT(evtFileCommandWriteData_tag, mask, 16);

struct evtFileMixedData_tag
{
    u8 unk0[4];
    s32 uintVal;
    f32 floatVal;
    s32 intVal;
};
SIZE_ASSERT(evtFileMixedData_tag, 16);
OFFSET_ASSERT(evtFileMixedData_tag, unk0, 0);
OFFSET_ASSERT(evtFileMixedData_tag, uintVal, 4);
OFFSET_ASSERT(evtFileMixedData_tag, floatVal, 8);
OFFSET_ASSERT(evtFileMixedData_tag, intVal, 12);

struct evtFileMixedReadState_tag
{
    u8 unk0[56];
    evtFileMixedData_tag *pData;
};
SIZE_ASSERT(evtFileMixedReadState_tag, 64);
OFFSET_ASSERT(evtFileMixedReadState_tag, unk0, 0);
OFFSET_ASSERT(evtFileMixedReadState_tag, pData, 56);

struct evtFileMixedWriteCmd_tag
{
    u8 unk0[56];
    evtFileMixedWriteData_tag *pData;
};
SIZE_ASSERT(evtFileMixedWriteCmd_tag, 64);
OFFSET_ASSERT(evtFileMixedWriteCmd_tag, unk0, 0);
OFFSET_ASSERT(evtFileMixedWriteCmd_tag, pData, 56);

struct evtFileMixedWriteData_tag
{
    s32 idx;
    s32 uintVal;
    f32 floatVal;
    s32 intVal;
};
SIZE_ASSERT(evtFileMixedWriteData_tag, 16);
OFFSET_ASSERT(evtFileMixedWriteData_tag, idx, 0);
OFFSET_ASSERT(evtFileMixedWriteData_tag, uintVal, 4);
OFFSET_ASSERT(evtFileMixedWriteData_tag, floatVal, 8);
OFFSET_ASSERT(evtFileMixedWriteData_tag, intVal, 12);

struct evtFileRumbleLink_tag
{
    u8 unk0[56];
    s64 pState;
};
SIZE_ASSERT(evtFileRumbleLink_tag, 64);
OFFSET_ASSERT(evtFileRumbleLink_tag, unk0, 0);
OFFSET_ASSERT(evtFileRumbleLink_tag, pState, 56);

struct evtFileRumbleParam_tag
{
    u8 unk0[32];
    evtFileRumbleLink_tag *pLink;
};
SIZE_ASSERT(evtFileRumbleParam_tag, 40);
OFFSET_ASSERT(evtFileRumbleParam_tag, unk0, 0);
OFFSET_ASSERT(evtFileRumbleParam_tag, pLink, 32);

struct evtFileSkyData_tag
{
    u8 unk0[4];
    s32 skyIndex;
    f32 alpha;
    s32 mode;
};
SIZE_ASSERT(evtFileSkyData_tag, 16);
OFFSET_ASSERT(evtFileSkyData_tag, unk0, 0);
OFFSET_ASSERT(evtFileSkyData_tag, skyIndex, 4);
OFFSET_ASSERT(evtFileSkyData_tag, alpha, 8);
OFFSET_ASSERT(evtFileSkyData_tag, mode, 12);

struct evtFileSkyParam_tag
{
    u8 unk0[56];
    evtFileSkyData_tag *pSky;
};
SIZE_ASSERT(evtFileSkyParam_tag, 64);
OFFSET_ASSERT(evtFileSkyParam_tag, unk0, 0);
OFFSET_ASSERT(evtFileSkyParam_tag, pSky, 56);

struct evtFileU32ReadState_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(evtFileU32ReadState_tag, 64);
OFFSET_ASSERT(evtFileU32ReadState_tag, unk0, 0);
OFFSET_ASSERT(evtFileU32ReadState_tag, pData, 56);

struct evtFileU32WriteParam_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(evtFileU32WriteParam_tag, 64);
OFFSET_ASSERT(evtFileU32WriteParam_tag, unk0, 0);
OFFSET_ASSERT(evtFileU32WriteParam_tag, pData, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileWriteCommandArgs(void *a0, evtFileCommandWriteCmd_tag *a1, u8 a2);
s64 evtFileRumbleUpdate(evtFileRumbleParam_tag *a0);
s64 evtCommandReturnZero(void);
void evtFileSkipInit(s64 task);
void evtFileSkipUpdate(s64 task);
void evtFileSkipDraw(s64 task);
s64 evtFileReadUInt32Args(evtFileU32ReadState_tag *a0, void *a1, s64 a2);
void evtFileWriteUInt32Args(void *a0, evtFileU32WriteParam_tag *a1, u8 a2);
s64 evtCommandRequestSkyFade(evtCommandArgSky_tag *a0);
bool evtCommandUpdateSkyFade(evtCommandArgSky_tag *a0);
void evtFileSkipEnd(s64 task);
void evtFileSkipReset(s64 task);
s64 evtFileGetSkyState(s64 a0, evtFileSkyParam_tag *a1);
s64 evtFileReadMixedArgs(evtFileMixedReadState_tag *a0, void *a1, s64 a2);
void evtFileWriteMixedArgs(void *a0, evtFileMixedWriteCmd_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
