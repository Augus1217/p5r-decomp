#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct btlSoundFadeCommandData_tag
{
    u8 unk0[24]; ///< 0x0
    s32 fadeTime; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    fldSoundFadeMode *pFadeMode; ///< 0x38
} btlSoundFadeCommandData;
SIZE_ASSERT(btlSoundFadeCommandData, 64);
OFFSET_ASSERT(btlSoundFadeCommandData, unk0, 0);
OFFSET_ASSERT(btlSoundFadeCommandData, fadeTime, 24);
OFFSET_ASSERT(btlSoundFadeCommandData, unk1c, 28);
OFFSET_ASSERT(btlSoundFadeCommandData, pFadeMode, 56);

/// Size 0x40.
typedef struct evtCaptureParamOutput_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pArgValues; ///< 0x38
} evtCaptureParamOutput_t;
SIZE_ASSERT(evtCaptureParamOutput_t, 64);
OFFSET_ASSERT(evtCaptureParamOutput_t, unk0, 0);
OFFSET_ASSERT(evtCaptureParamOutput_t, pArgValues, 56);

/// Size 0x10.
typedef struct evtParamOutputUIntData_tag
{
    s32 kind; ///< 0x0
    s32 mode; ///< 0x4
    s32 count; ///< 0x8
    s32 index; ///< 0xC
} evtParamOutputUIntData;
SIZE_ASSERT(evtParamOutputUIntData, 16);
OFFSET_ASSERT(evtParamOutputUIntData, kind, 0);
OFFSET_ASSERT(evtParamOutputUIntData, mode, 4);
OFFSET_ASSERT(evtParamOutputUIntData, count, 8);
OFFSET_ASSERT(evtParamOutputUIntData, index, 12);

/// Size 0x40.
typedef struct evtParamOutputUInt_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamOutputUIntData *pData; ///< 0x38
} evtParamOutputUInt_t;
SIZE_ASSERT(evtParamOutputUInt_t, 64);
OFFSET_ASSERT(evtParamOutputUInt_t, unk0, 0);
OFFSET_ASSERT(evtParamOutputUInt_t, pData, 56);

/// Size 0x40.
typedef struct fldEvtCmdFlagSetParamA_tag
{
    u8 unk0[56]; ///< 0x0
    fldEvtCmdTableFlagWriteParam *pFlagParam; ///< 0x38
} fldEvtCmdFlagSetParamA;
SIZE_ASSERT(fldEvtCmdFlagSetParamA, 64);
OFFSET_ASSERT(fldEvtCmdFlagSetParamA, unk0, 0);
OFFSET_ASSERT(fldEvtCmdFlagSetParamA, pFlagParam, 56);

/// Size 0x40.
typedef struct fldEvtCmdFlagSetParamB_tag
{
    u8 unk0[56]; ///< 0x0
    fldEvtCmdTableFlagWriteParam *pFlagParam; ///< 0x38
} fldEvtCmdFlagSetParamB;
SIZE_ASSERT(fldEvtCmdFlagSetParamB, 64);
OFFSET_ASSERT(fldEvtCmdFlagSetParamB, unk0, 0);
OFFSET_ASSERT(fldEvtCmdFlagSetParamB, pFlagParam, 56);

/// Size 0x10.
typedef struct fldEvtCmdOrbitParam_tag
{
    s32 radius; ///< 0x0
    s32 angleH; ///< 0x4
    s32 angleV; ///< 0x8
    s32 distance; ///< 0xC
} fldEvtCmdOrbitParam;
SIZE_ASSERT(fldEvtCmdOrbitParam, 16);
OFFSET_ASSERT(fldEvtCmdOrbitParam, radius, 0);
OFFSET_ASSERT(fldEvtCmdOrbitParam, angleH, 4);
OFFSET_ASSERT(fldEvtCmdOrbitParam, angleV, 8);
OFFSET_ASSERT(fldEvtCmdOrbitParam, distance, 12);

/// Size 0x40.
typedef struct fldEvtCmdOrbitSaveParam_tag
{
    u8 unk0[56]; ///< 0x0
    fldEvtCmdOrbitParam *pParam; ///< 0x38
} fldEvtCmdOrbitSaveParam;
SIZE_ASSERT(fldEvtCmdOrbitSaveParam, 64);
OFFSET_ASSERT(fldEvtCmdOrbitSaveParam, unk0, 0);
OFFSET_ASSERT(fldEvtCmdOrbitSaveParam, pParam, 56);

/// Size 0x40.
typedef struct fldEvtCmdParam_tag
{
    u8 unk0[8]; ///< 0x0
    s16 state; ///< 0x8
    u8 unka[46]; ///< 0xA
    void *pParam; ///< 0x38
} fldEvtCmdParam;
SIZE_ASSERT(fldEvtCmdParam, 64);
OFFSET_ASSERT(fldEvtCmdParam, unk0, 0);
OFFSET_ASSERT(fldEvtCmdParam, state, 8);
OFFSET_ASSERT(fldEvtCmdParam, unka, 10);
OFFSET_ASSERT(fldEvtCmdParam, pParam, 56);

/// Size 0x28.
typedef struct fldEvtCmdTableFlagSetArgA_tag
{
    u8 unk0[32]; ///< 0x0
    fldEvtCmdFlagSetParamA *pParamA; ///< 0x20
} fldEvtCmdTableFlagSetArgA;
SIZE_ASSERT(fldEvtCmdTableFlagSetArgA, 40);
OFFSET_ASSERT(fldEvtCmdTableFlagSetArgA, unk0, 0);
OFFSET_ASSERT(fldEvtCmdTableFlagSetArgA, pParamA, 32);

/// Size 0x28.
typedef struct fldEvtCmdTableFlagSetArgB_tag
{
    u8 unk0[32]; ///< 0x0
    fldEvtCmdFlagSetParamB *pParamB; ///< 0x20
} fldEvtCmdTableFlagSetArgB;
SIZE_ASSERT(fldEvtCmdTableFlagSetArgB, 40);
OFFSET_ASSERT(fldEvtCmdTableFlagSetArgB, unk0, 0);
OFFSET_ASSERT(fldEvtCmdTableFlagSetArgB, pParamB, 32);

/// Size 0x10.
typedef struct fldEvtCmdTableFlagWriteParam_tag
{
    s32 enableFlag; ///< 0x0
    s32 tableType; ///< 0x4
    s32 tableKey; ///< 0x8
    s32 value; ///< 0xC
} fldEvtCmdTableFlagWriteParam;
SIZE_ASSERT(fldEvtCmdTableFlagWriteParam, 16);
OFFSET_ASSERT(fldEvtCmdTableFlagWriteParam, enableFlag, 0);
OFFSET_ASSERT(fldEvtCmdTableFlagWriteParam, tableType, 4);
OFFSET_ASSERT(fldEvtCmdTableFlagWriteParam, tableKey, 8);
OFFSET_ASSERT(fldEvtCmdTableFlagWriteParam, value, 12);

/// Size 0x40.
typedef struct fldEvtTableFlagWriteParam_tag
{
    u8 unk0[56]; ///< 0x0
    fldEvtCmdTableFlagWriteParam *pParam; ///< 0x38
} fldEvtTableFlagWriteParam;
SIZE_ASSERT(fldEvtTableFlagWriteParam, 64);
OFFSET_ASSERT(fldEvtTableFlagWriteParam, unk0, 0);
OFFSET_ASSERT(fldEvtTableFlagWriteParam, pParam, 56);

/// Size 0x8.
typedef struct fldSoundFadeMode_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
} fldSoundFadeMode;
SIZE_ASSERT(fldSoundFadeMode, 8);
OFFSET_ASSERT(fldSoundFadeMode, unk0, 0);
OFFSET_ASSERT(fldSoundFadeMode, mode, 4);

/// Size 0x28.
typedef struct fldSoundFadeWork_tag
{
    u8 unk0[32]; ///< 0x0
    btlSoundFadeCommandData *pFadeParam; ///< 0x20
} fldSoundFadeWork;
SIZE_ASSERT(fldSoundFadeWork, 40);
OFFSET_ASSERT(fldSoundFadeWork, unk0, 0);
OFFSET_ASSERT(fldSoundFadeWork, pFadeParam, 32);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldEvtCmdTableFlagSetA(fldEvtCmdTableFlagSetArgA *pEvtCmdTableFlagSetArgA);
void fldEvtCmdTableFlagInit(s64 a0, fldEvtCmdParam *pEvtCmdParam);
void fldEvtCmdTableFlagRead(fldEvtCmdParam *pEvtCmdParam, void *pBuffer, u8 endianType);
void fldEvtCmdTableFlagWrite(void *pBuffer, fldEvtTableFlagWriteParam *pEvtTableFlagWriteParam, u8 endianType);
s32 fldEvtCmdTableFlagSetB(fldEvtCmdTableFlagSetArgB *pEvtCmdTableFlagSetArgB);
void fldEvtCmdCameraOrbitInit(s64 a0, fldEvtCmdParam *pEvtCmdParam);
void fldEvtCmdCameraOrbitLoad(fldEvtCmdParam *pEvtCmdParam, void *pBuffer, u8 endianType);
void fldEvtCmdCameraOrbitSave(void *pBuffer, fldEvtCmdOrbitSaveParam *pEvtCmdOrbitSaveParam, u8 endianType);
s32 fldSoundFadeOutCommand(fldSoundFadeWork *pSoundFadeWork);
void fldEvtCmdArgInitIndex(s64 a0, fldEvtCmdParam *pEvtCmdParam);
void evtParamInputUInt(evtCmdWork *pCmdWork, void *pBuffer, u8 endianType);
void evtParamOutputUInt(void *pBuffer, evtParamOutputUInt_t *pParamOutputUInt, u8 endianType);
s64 evtFreeActionApplyResrc(evtModelCommand *pModelCommand);
void evtCaptureReset(s64 a0, evtCmdWork *pWork);
void evtCaptureParamInput(evtCmdWork *pCmdWork, void *pBuffer, u8 endianType);
void evtCaptureParamOutput(void *pBuffer, evtCaptureParamOutput_t *pCaptureParamOutput, u8 endianType);
#ifdef __cplusplus
}
#endif
