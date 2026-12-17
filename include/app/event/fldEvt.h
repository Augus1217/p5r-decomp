#pragma once

#include "types.h"
#include "forward.h"

struct btlSoundFadeCommandData_tag
{
    u8 unk0[24];
    s32 fadeTime;
    u8 unk1c[28];
    fldSoundFadeMode_tag *pFadeMode;
};
SIZE_ASSERT(btlSoundFadeCommandData_tag, 64);
OFFSET_ASSERT(btlSoundFadeCommandData_tag, unk0, 0);
OFFSET_ASSERT(btlSoundFadeCommandData_tag, fadeTime, 24);
OFFSET_ASSERT(btlSoundFadeCommandData_tag, unk1c, 28);
OFFSET_ASSERT(btlSoundFadeCommandData_tag, pFadeMode, 56);

struct evtCaptureParamOutput_tag
{
    u8 unk0[56];
    s64 pArgValues;
};
SIZE_ASSERT(evtCaptureParamOutput_tag, 64);
OFFSET_ASSERT(evtCaptureParamOutput_tag, unk0, 0);
OFFSET_ASSERT(evtCaptureParamOutput_tag, pArgValues, 56);

struct evtParamOutputUIntData_tag
{
    s32 kind;
    s32 mode;
    s32 count;
    s32 index;
};
SIZE_ASSERT(evtParamOutputUIntData_tag, 16);
OFFSET_ASSERT(evtParamOutputUIntData_tag, kind, 0);
OFFSET_ASSERT(evtParamOutputUIntData_tag, mode, 4);
OFFSET_ASSERT(evtParamOutputUIntData_tag, count, 8);
OFFSET_ASSERT(evtParamOutputUIntData_tag, index, 12);

struct evtParamOutputUInt_tag
{
    u8 unk0[56];
    evtParamOutputUIntData_tag *pData;
};
SIZE_ASSERT(evtParamOutputUInt_tag, 64);
OFFSET_ASSERT(evtParamOutputUInt_tag, unk0, 0);
OFFSET_ASSERT(evtParamOutputUInt_tag, pData, 56);

struct fldEvtCmdFlagSetParamA_tag
{
    u8 unk0[56];
    s64 pFlagParam;
};
SIZE_ASSERT(fldEvtCmdFlagSetParamA_tag, 64);
OFFSET_ASSERT(fldEvtCmdFlagSetParamA_tag, unk0, 0);
OFFSET_ASSERT(fldEvtCmdFlagSetParamA_tag, pFlagParam, 56);

struct fldEvtCmdFlagSetParamB_tag
{
    u8 unk0[56];
    s64 pFlagParam;
};
SIZE_ASSERT(fldEvtCmdFlagSetParamB_tag, 64);
OFFSET_ASSERT(fldEvtCmdFlagSetParamB_tag, unk0, 0);
OFFSET_ASSERT(fldEvtCmdFlagSetParamB_tag, pFlagParam, 56);

struct fldEvtCmdOrbitParam_tag
{
    s32 radius;
    s32 angleH;
    s32 angleV;
    s32 distance;
};
SIZE_ASSERT(fldEvtCmdOrbitParam_tag, 16);
OFFSET_ASSERT(fldEvtCmdOrbitParam_tag, radius, 0);
OFFSET_ASSERT(fldEvtCmdOrbitParam_tag, angleH, 4);
OFFSET_ASSERT(fldEvtCmdOrbitParam_tag, angleV, 8);
OFFSET_ASSERT(fldEvtCmdOrbitParam_tag, distance, 12);

struct fldEvtCmdOrbitSaveParam_tag
{
    u8 unk0[56];
    fldEvtCmdOrbitParam_tag *pParam;
};
SIZE_ASSERT(fldEvtCmdOrbitSaveParam_tag, 64);
OFFSET_ASSERT(fldEvtCmdOrbitSaveParam_tag, unk0, 0);
OFFSET_ASSERT(fldEvtCmdOrbitSaveParam_tag, pParam, 56);

struct fldEvtCmdParam_tag
{
    u8 unk0[8];
    s16 state;
    u8 unka[46];
    s64 pParam;
};
SIZE_ASSERT(fldEvtCmdParam_tag, 64);
OFFSET_ASSERT(fldEvtCmdParam_tag, unk0, 0);
OFFSET_ASSERT(fldEvtCmdParam_tag, state, 8);
OFFSET_ASSERT(fldEvtCmdParam_tag, unka, 10);
OFFSET_ASSERT(fldEvtCmdParam_tag, pParam, 56);

struct fldEvtCmdTableFlagSetArgA_tag
{
    u8 unk0[32];
    fldEvtCmdFlagSetParamA_tag *pParamA;
};
SIZE_ASSERT(fldEvtCmdTableFlagSetArgA_tag, 40);
OFFSET_ASSERT(fldEvtCmdTableFlagSetArgA_tag, unk0, 0);
OFFSET_ASSERT(fldEvtCmdTableFlagSetArgA_tag, pParamA, 32);

struct fldEvtCmdTableFlagSetArgB_tag
{
    u8 unk0[32];
    fldEvtCmdFlagSetParamB_tag *pParamB;
};
SIZE_ASSERT(fldEvtCmdTableFlagSetArgB_tag, 40);
OFFSET_ASSERT(fldEvtCmdTableFlagSetArgB_tag, unk0, 0);
OFFSET_ASSERT(fldEvtCmdTableFlagSetArgB_tag, pParamB, 32);

struct fldEvtCmdTableFlagWriteParam_tag
{
    s32 enableFlag;
    s32 tableType;
    s32 tableKey;
    s32 value;
};
SIZE_ASSERT(fldEvtCmdTableFlagWriteParam_tag, 16);
OFFSET_ASSERT(fldEvtCmdTableFlagWriteParam_tag, enableFlag, 0);
OFFSET_ASSERT(fldEvtCmdTableFlagWriteParam_tag, tableType, 4);
OFFSET_ASSERT(fldEvtCmdTableFlagWriteParam_tag, tableKey, 8);
OFFSET_ASSERT(fldEvtCmdTableFlagWriteParam_tag, value, 12);

struct fldEvtTableFlagWriteParam_tag
{
    u8 unk0[56];
    fldEvtCmdTableFlagWriteParam_tag *pParam;
};
SIZE_ASSERT(fldEvtTableFlagWriteParam_tag, 64);
OFFSET_ASSERT(fldEvtTableFlagWriteParam_tag, unk0, 0);
OFFSET_ASSERT(fldEvtTableFlagWriteParam_tag, pParam, 56);

struct fldSoundFadeMode_tag
{
    u8 unk0[4];
    s32 mode;
};
SIZE_ASSERT(fldSoundFadeMode_tag, 8);
OFFSET_ASSERT(fldSoundFadeMode_tag, unk0, 0);
OFFSET_ASSERT(fldSoundFadeMode_tag, mode, 4);

struct fldSoundFadeWork_tag
{
    u8 unk0[32];
    btlSoundFadeCommandData_tag *pFadeParam;
};
SIZE_ASSERT(fldSoundFadeWork_tag, 40);
OFFSET_ASSERT(fldSoundFadeWork_tag, unk0, 0);
OFFSET_ASSERT(fldSoundFadeWork_tag, pFadeParam, 32);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEvtCmdTableFlagSetA(fldEvtCmdTableFlagSetArgA_tag *a0);
void fldEvtCmdTableFlagInit(s64 a0, fldEvtCmdParam_tag *a1);
s64 fldEvtCmdTableFlagRead(fldEvtCmdParam_tag *a0, void *a1, s64 a2);
void fldEvtCmdTableFlagWrite(void *a0, fldEvtTableFlagWriteParam_tag *a1, u8 a2);
s64 fldEvtCmdTableFlagSetB(fldEvtCmdTableFlagSetArgB_tag *a0);
void fldEvtCmdCameraOrbitInit(s64 a0, fldEvtCmdParam_tag *a1);
s64 fldEvtCmdCameraOrbitLoad(fldEvtCmdParam_tag *a0, void *a1, s64 a2);
void fldEvtCmdCameraOrbitSave(void *a0, fldEvtCmdOrbitSaveParam_tag *a1, u8 a2);
s64 fldSoundFadeOutCommand(fldSoundFadeWork_tag *a0);
void fldEvtCmdArgInitIndex(s64 a0, fldEvtCmdParam_tag *a1);
s64 evtParamInputUInt(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtParamOutputUInt(void *a0, evtParamOutputUInt_tag *a1, u8 a2);
s64 evtFreeActionApplyResrc(evtModelCommand_tag *a0);
void evtCaptureReset(s64 a0, evtCmdWork_tag *a1);
s64 evtCaptureParamInput(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtCaptureParamOutput(void *a0, evtCaptureParamOutput_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
