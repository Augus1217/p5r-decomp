#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct appResrcSwapHeader_tag
{
    u8 magic[3]; ///< 0x0
    u8 isSwapped; ///< 0x3
    s32 word0; ///< 0x4
    s32 word1; ///< 0x8
    s32 word2; ///< 0xC
    s32 word3; ///< 0x10
    s32 word4; ///< 0x14
    s32 word5; ///< 0x18
    u8 word6[4]; ///< 0x1C
    s32 word7; ///< 0x20
    s32 word8; ///< 0x24
    s32 word9; ///< 0x28
    s32 word10; ///< 0x2C
    s32 word11; ///< 0x30
    s32 word12; ///< 0x34
    s32 word13; ///< 0x38
    s32 word14; ///< 0x3C
    s32 word15; ///< 0x40
    s32 word16; ///< 0x44
} appResrcSwapHeader;
SIZE_ASSERT(appResrcSwapHeader, 72);
OFFSET_ASSERT(appResrcSwapHeader, magic, 0);
OFFSET_ASSERT(appResrcSwapHeader, isSwapped, 3);
OFFSET_ASSERT(appResrcSwapHeader, word0, 4);
OFFSET_ASSERT(appResrcSwapHeader, word1, 8);
OFFSET_ASSERT(appResrcSwapHeader, word2, 12);
OFFSET_ASSERT(appResrcSwapHeader, word3, 16);
OFFSET_ASSERT(appResrcSwapHeader, word4, 20);
OFFSET_ASSERT(appResrcSwapHeader, word5, 24);
OFFSET_ASSERT(appResrcSwapHeader, word6, 28);
OFFSET_ASSERT(appResrcSwapHeader, word7, 32);
OFFSET_ASSERT(appResrcSwapHeader, word8, 36);
OFFSET_ASSERT(appResrcSwapHeader, word9, 40);
OFFSET_ASSERT(appResrcSwapHeader, word10, 44);
OFFSET_ASSERT(appResrcSwapHeader, word11, 48);
OFFSET_ASSERT(appResrcSwapHeader, word12, 52);
OFFSET_ASSERT(appResrcSwapHeader, word13, 56);
OFFSET_ASSERT(appResrcSwapHeader, word14, 60);
OFFSET_ASSERT(appResrcSwapHeader, word15, 64);
OFFSET_ASSERT(appResrcSwapHeader, word16, 68);

/// Size 0xC.
struct evtCmd_MODEL_ROTATE_Param_t
{
    s32 Angle; ///< 0x0
    f32 Frame; ///< 0x4
    f32 Speed; ///< 0x8
};
SIZE_ASSERT(evtCmd_MODEL_ROTATE_Param_t, 12);
OFFSET_ASSERT(evtCmd_MODEL_ROTATE_Param_t, Angle, 0);
OFFSET_ASSERT(evtCmd_MODEL_ROTATE_Param_t, Frame, 4);
OFFSET_ASSERT(evtCmd_MODEL_ROTATE_Param_t, Speed, 8);

/// Size 0x18.
typedef struct evtFileLeadingEntry_tag
{
    s16 firstId; ///< 0x0
    s16 leadA; ///< 0x2
    s16 leadB; ///< 0x4
    s16 leadC; ///< 0x6
    s16 leadD; ///< 0x8
    s16 leadE; ///< 0xA
    s16 leadF; ///< 0xC
    s16 leadG; ///< 0xE
    s16 leadH; ///< 0x10
    s16 leadI; ///< 0x12
    s16 secondId; ///< 0x14
    s16 leadJ; ///< 0x16
} evtFileLeadingEntry;
SIZE_ASSERT(evtFileLeadingEntry, 24);
OFFSET_ASSERT(evtFileLeadingEntry, firstId, 0);
OFFSET_ASSERT(evtFileLeadingEntry, leadA, 2);
OFFSET_ASSERT(evtFileLeadingEntry, leadB, 4);
OFFSET_ASSERT(evtFileLeadingEntry, leadC, 6);
OFFSET_ASSERT(evtFileLeadingEntry, leadD, 8);
OFFSET_ASSERT(evtFileLeadingEntry, leadE, 10);
OFFSET_ASSERT(evtFileLeadingEntry, leadF, 12);
OFFSET_ASSERT(evtFileLeadingEntry, leadG, 14);
OFFSET_ASSERT(evtFileLeadingEntry, leadH, 16);
OFFSET_ASSERT(evtFileLeadingEntry, leadI, 18);
OFFSET_ASSERT(evtFileLeadingEntry, secondId, 20);
OFFSET_ASSERT(evtFileLeadingEntry, leadJ, 22);

/// Size 0x10.
typedef struct evtFileLeadingPair_tag
{
    u8 unk0[4]; ///< 0x0
    s16 keyGroup; ///< 0x4
    s16 keySub; ///< 0x6
    s16 altGroup; ///< 0x8
    s16 altSub; ///< 0xA
    s32 pairIdx; ///< 0xC
} evtFileLeadingPair;
SIZE_ASSERT(evtFileLeadingPair, 16);
OFFSET_ASSERT(evtFileLeadingPair, unk0, 0);
OFFSET_ASSERT(evtFileLeadingPair, keyGroup, 4);
OFFSET_ASSERT(evtFileLeadingPair, keySub, 6);
OFFSET_ASSERT(evtFileLeadingPair, altGroup, 8);
OFFSET_ASSERT(evtFileLeadingPair, altSub, 10);
OFFSET_ASSERT(evtFileLeadingPair, pairIdx, 12);

/// Size 0x38.
typedef struct evtLeadingHistory_tag
{
    s32 index; ///< 0x0
    u8 pad_4[4]; ///< 0x4
    s64 unk4; ///< 0x8
    s64 unkc; ///< 0x10
    s32 unk14; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
    s64 unk18; ///< 0x20
    s64 unk20; ///< 0x28
    s32 unk28; ///< 0x30
    u8 unk2c[4]; ///< 0x34
} evtLeadingHistory_t;
SIZE_ASSERT(evtLeadingHistory_t, 56);
OFFSET_ASSERT(evtLeadingHistory_t, index, 0);
OFFSET_ASSERT(evtLeadingHistory_t, unk4, 8);
OFFSET_ASSERT(evtLeadingHistory_t, unkc, 16);
OFFSET_ASSERT(evtLeadingHistory_t, unk14, 24);
OFFSET_ASSERT(evtLeadingHistory_t, unk18, 32);
OFFSET_ASSERT(evtLeadingHistory_t, unk20, 40);
OFFSET_ASSERT(evtLeadingHistory_t, unk28, 48);
OFFSET_ASSERT(evtLeadingHistory_t, unk2c, 52);

/// Size 0x40.
typedef struct evtMiscMatrix4_tag
{
    f32 xAxisX; ///< 0x0
    f32 xAxisY; ///< 0x4
    f32 xAxisZ; ///< 0x8
    f32 xAxisW; ///< 0xC
    f32 yAxisX; ///< 0x10
    f32 yAxisY; ///< 0x14
    f32 yAxisZ; ///< 0x18
    f32 yAxisW; ///< 0x1C
    f32 zAxisX; ///< 0x20
    f32 zAxisY; ///< 0x24
    f32 zAxisZ; ///< 0x28
    f32 zAxisW; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
    f32 posW; ///< 0x3C
} evtMiscMatrix4;
SIZE_ASSERT(evtMiscMatrix4, 64);
OFFSET_ASSERT(evtMiscMatrix4, xAxisX, 0);
OFFSET_ASSERT(evtMiscMatrix4, xAxisY, 4);
OFFSET_ASSERT(evtMiscMatrix4, xAxisZ, 8);
OFFSET_ASSERT(evtMiscMatrix4, xAxisW, 12);
OFFSET_ASSERT(evtMiscMatrix4, yAxisX, 16);
OFFSET_ASSERT(evtMiscMatrix4, yAxisY, 20);
OFFSET_ASSERT(evtMiscMatrix4, yAxisZ, 24);
OFFSET_ASSERT(evtMiscMatrix4, yAxisW, 28);
OFFSET_ASSERT(evtMiscMatrix4, zAxisX, 32);
OFFSET_ASSERT(evtMiscMatrix4, zAxisY, 36);
OFFSET_ASSERT(evtMiscMatrix4, zAxisZ, 40);
OFFSET_ASSERT(evtMiscMatrix4, zAxisW, 44);
OFFSET_ASSERT(evtMiscMatrix4, posX, 48);
OFFSET_ASSERT(evtMiscMatrix4, posY, 52);
OFFSET_ASSERT(evtMiscMatrix4, posZ, 56);
OFFSET_ASSERT(evtMiscMatrix4, posW, 60);

/// Size 0x18.
typedef struct evtMiscMypalaceWork_tag
{
    u8 unk0[16]; ///< 0x0
    evtMypalaceEntry *pEntry; ///< 0x10
} evtMiscMypalaceWork;
SIZE_ASSERT(evtMiscMypalaceWork, 24);
OFFSET_ASSERT(evtMiscMypalaceWork, unk0, 0);
OFFSET_ASSERT(evtMiscMypalaceWork, pEntry, 16);

/// Size 0x40.
typedef struct evtMiscTransform_tag
{
    f32 posX; ///< 0x0
    f32 scaleX; ///< 0x4
    f32 scaleY; ///< 0x8
    f32 scaleZ; ///< 0xC
    f32 rotX; ///< 0x10
    f32 rotY; ///< 0x14
    f32 rotZ; ///< 0x18
    f32 matA; ///< 0x1C
    f32 matB; ///< 0x20
    f32 matC; ///< 0x24
    f32 matD; ///< 0x28
    f32 matE; ///< 0x2C
    f32 matF; ///< 0x30
    f32 matG; ///< 0x34
    f32 matH; ///< 0x38
    f32 matI; ///< 0x3C
} evtMiscTransform;
SIZE_ASSERT(evtMiscTransform, 64);
OFFSET_ASSERT(evtMiscTransform, posX, 0);
OFFSET_ASSERT(evtMiscTransform, scaleX, 4);
OFFSET_ASSERT(evtMiscTransform, scaleY, 8);
OFFSET_ASSERT(evtMiscTransform, scaleZ, 12);
OFFSET_ASSERT(evtMiscTransform, rotX, 16);
OFFSET_ASSERT(evtMiscTransform, rotY, 20);
OFFSET_ASSERT(evtMiscTransform, rotZ, 24);
OFFSET_ASSERT(evtMiscTransform, matA, 28);
OFFSET_ASSERT(evtMiscTransform, matB, 32);
OFFSET_ASSERT(evtMiscTransform, matC, 36);
OFFSET_ASSERT(evtMiscTransform, matD, 40);
OFFSET_ASSERT(evtMiscTransform, matE, 44);
OFFSET_ASSERT(evtMiscTransform, matF, 48);
OFFSET_ASSERT(evtMiscTransform, matG, 52);
OFFSET_ASSERT(evtMiscTransform, matH, 56);
OFFSET_ASSERT(evtMiscTransform, matI, 60);

/// Size 0x10.
typedef struct evtMypalaceEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pList; ///< 0x8
} evtMypalaceEntry;
SIZE_ASSERT(evtMypalaceEntry, 16);
OFFSET_ASSERT(evtMypalaceEntry, unk0, 0);
OFFSET_ASSERT(evtMypalaceEntry, pList, 8);

/// Size 0x8.
struct evtPathData_t
{
    s32 flags; ///< 0x0
    s32 count; ///< 0x4
};
SIZE_ASSERT(evtPathData_t, 8);
OFFSET_ASSERT(evtPathData_t, flags, 0);
OFFSET_ASSERT(evtPathData_t, count, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtGetGlobalFlagIndex(s64 a1);
u8 evtMiscGetEndianType(void);
u8 evtMiscGetUInt8_(void *a_pBuffer, u32 *a_pIndex);
s16 evtMiscGetInt16_(void *a_pBuffer, u32 *a_pIndex, u8 a_EndianType);
u16 evtMiscGetUInt16(void *a_pBuffer, u32 *a_pIndex, u8 a_EndianType);
s32 evtMiscGetInt32_(void *a_pBuffer, u32 *a_pIndex, u8 a_EndianType);
u32 evtMiscGetUInt32(void *a_pBuffer, u32 *a_pIndex, u8 a_EndianType);
f32 evtMiscGetFloat_(void *a_pBuffer, u32 *a_pIndex, u8 a_EndianType);
s64 evtMiscGetCharArray(s64 a0, u32 a1, void *a2, u32 *a3);
void evtMiscSetInt8(void *pBuffer, u32 *pIndex, char value);
void evtMiscSetInt16_(void *a_pBuffer, u32 *a_pIndex, s16 a_Value, u8 a_EndianType);
void evtMiscWriteInt16Swap(void *pBuffer, u32 *pIndex, s16 value, char bBigEndian);
void evtMiscSetInt32_(void *a_pBuffer, u32 *a_pIndex, s32 a_Value, u8 a_EndianType);
void evtMiscSetUInt32(void *a_pBuffer, u32 *a_pIndex, u32 a_Value, u8 a_EndianType);
void evtMiscSetFloat_(void *a_pBuffer, u32 *a_pIndex, f32 a_Value, u8 a_EndianType);
void evtMiscMakeGfdRGBAFromColorRGBA(gfdRGBA *a_pGfdRGBA, u32 a_ColorRGBA);
void evtMiscMakeColorRGBAFromGfdRGBA(u32 *a_pColorRGBA, gfdRGBA *a_pGfdRGBA);
void evtMiscDebugNop(void);
void evtMiscEmpty(void);
bool evtMiscCheckEplResrc(appResrcUnit *pResrcUnit);
s32 evtMiscSetAnim(appResrcUnit *a1, u32 a2, s32 a3, s32 a4, s32 a5, u32 a6, f32 a7, f32 a8, f32 a9);
s64 evtMiscResetAnimAll(appResrcUnit *a0);
s64 evtMiscResetAnimExceptBase(appResrcUnit *a0);
appResrcUnit *evtMiscGetFieldObjectResrc(u32 a_ObjectID);
s64 evtMiscSetFieldObjectVisible(s64 a1, s64 a2, s64 a3);
gfdAnimController *evtMiscGetFieldAnimController(u32 a_ObjectID);
void evtMiscDummy(void);
void evtMiscEnvironmentApplySceneMinimum(void);
char evtMiscEnvironmentApplyScene(gfdEnvironment *a_pEnvironment, _VmathMatrix4 *a_pParentMatrix);
void evtMiscExtractRollAngle(_VmathMatrix4 *a_pMatrixDst, f32 *a_pRollAngle, _VmathMatrix4 *a_pMatrixSrc);
void evtMiscInitCamera(gfdCamera *a_pCamera);
f32 evtMiscMatrix4Inverse(f32 *a1, _VmathMatrix4 *a2);
void evtMiscMultiplyMatrix4(evtMiscMatrix4 *a0, evtMiscMatrix4 *a1, evtMiscTransform *a2);
char evtMiscGetCameraParam2(gfdCommonVec3 *a_pPov, gfdCommonVec3 *a_pRotateDeg, f32 *a_pFovY, f32 *a_pNearClipPlane, f32 *a_pFarClipPlane, gfdCamera *a_pCamera, _VmathMatrix4 *a_pParentMatrix, _VmathMatrix4 *a_pAddMatrix);
u16 evtMiscGetAnalogAxisDirection(void);
f32 evtMiscGetScreenDepth(f32 a_PosZ, f32 a_CameraNearClipPlane, f32 a_CameraFarClipPlane);
f32 evtMiscGetCameraPlane(f32 a_ScreenDepth, f32 a_CameraNearClipPlane, f32 a_CameraFarClipPlane);
s32 evtMiscGetStatCode(s64 a1);
s64 evtMiscSearchCustomRes(void);
s32 evtCmd_MODEL_ROTATE_UpdateAnimDataTemplate(s32 *a1, u32 *a2, f32 *a3, f32 a4);
s64 evtPathInitialize(evtPathData_t *a0, _VmathVector3 *a1, _VmathQuat *a2);
f32 evtPathGetLength(evtPathData_t *a_pData, f32 a_PosX, f32 a_PosY, f32 a_PosZ);
void evtPathGetCoord(_VmathVector3 *pOut, evtPathData_t *pData, f32 x, f32 y, f32 z);
void evtPathInput(s32 *a1, s64 a2, u32 *a3, char a4);
void evtPathOutput(void *a_pBuffer, u32 *a_pIndex, evtPathData_t *a_pData, u8 a_EndianType);
s64 evtMsgRootGetPos(u32 *a1, u32 *a2, u32 a3);
void evtMsgRootInitialize(u32 *a_pPosType, char *a_pbValidDirectPos, f32 *a_pDirectPosX, f32 *a_pDirectPosY);
void evtMsgRootSet(u32 a_PosType, char a_bValidDirectPos, f32 a_DirectPosX, f32 a_DirectPosY);
s64 evtMiscInitMsgRoot(void);
void evtMiscMsgProcWinFlagSet(void);
void evtMsgRootReset(void);
u32 *evtMsgRootGetCurrent(u32 *result, u8 *a1, u32 *a3, u32 *a4);
void appResrcHeaderSwapEndian(appResrcSwapHeader *a0);
void j_utlMoverSetTimeAdd(utlMoverWork_s *a_hMover, f32 a_TimeAdd);
s64 evtMiscForwardAppCDD580(s64 a1);
s64 cmmCommand_EVT_MONOTONE_START(void);
s64 cmmCommand_EVT_MONOTONE_END(void);
s64 itfMonotoneEffectTaskUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 evtMiscEplTaskEnd(gfdTask *a0) HIDDEN;
gfdTask *evtMiscFindMypalaceTask(void);
void evtFileLeadingAdd(evtFileLeadingPair *a0);
s32 evtFileHasLeadingPair(s64 id0, s64 id1);
void evtFileLeadingAddPair(s64 id0, s64 id1);
s64 evtMiscStartLeadingMainTask(gfdTask *a0);
s64 evtTaskLeadingUpdate(gfdTask *a1) HIDDEN;
s64 evtMiscLeadingMainTaskEnd(gfdTask *a0) HIDDEN;
s32 evtMiscLeadingMainIsEmpty(void);
s64 evtMiscLeadingMainFlagSetByKey(evtFileLeadingPair *a0);
void evtMiscDataReset(gfdItemArray *a0);
s64 evtMiscLeadingMainFlagSetExcept(s64 a1, s64 a2);
s64 evtMiscStartMypalaceTask(gfdTask *a1);
s64 evtTaskLeadingMainUpdate(gfdTask *a1) HIDDEN;
s64 evtMiscMypalaceTaskEnd(gfdTask *a0) HIDDEN;
void evtMiscMypalaceEntryAdd(evtMiscMypalaceWork *a0, s32 a1, s32 a2, s32 a3, s32 a4);
gfdTask *evtMiscMypalaceTaskGet(void);
s32 evtMiscMypalaceFlagIsSet(gfdTask *pTask);
s64 evtMiscMypalaceSetFlag(gfdTask *a1, char a2);
bool evtMiscMypalaceIsEmpty(gfdTask *pTask);
s32 evtMiscMypalaceEntryMissing(gfdTask *a0, u64 a1, u64 a2);
s64 evtMiscMypalaceMarkEntries(gfdTask *a1);
void evtMiscMypalaceEntryAddByKey(s32 a1);
void evtLeadingFreeQueue(s32 a0);
s64 evtLeadingFreeRemove(appResrcUnit *a0, u64 a1);
s64 evtLeadingFreeUpdate(gfdTask *a1) HIDDEN;
s64 evtLeadingFreeDelete(gfdTask *a0) HIDDEN;
extern u32 evtGlobalFlagTypeBaseNums[12] HIDDEN;
extern evtCmd_MODEL_ROTATE_Param_t s_TurnParam[15] HIDDEN;
extern u32 s_MsgRootPosType HIDDEN;
extern f32 evtMiscMsgRootPos[2] HIDDEN;
extern evtLeadingHistory_t evtLeadingHistory HIDDEN;
extern evtFileLeadingEntry evtFileLeadingGroup HIDDEN;
extern evtFileLeadingEntry evtFileLeadingSub HIDDEN;
#ifdef __cplusplus
}
#endif
