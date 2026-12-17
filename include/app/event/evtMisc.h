#pragma once

#include "types.h"
#include "forward.h"

struct appResrcSwapHeader_tag
{
    u8 magic[3];
    u8 isSwapped;
    s32 word0;
    s32 word1;
    s32 word2;
    s32 word3;
    s32 word4;
    s32 word5;
    u8 word6[4];
    s32 word7;
    s32 word8;
    s32 word9;
    s32 word10;
    s32 word11;
    s32 word12;
    s32 word13;
    s32 word14;
    s32 word15;
    s32 word16;
};
SIZE_ASSERT(appResrcSwapHeader_tag, 72);
OFFSET_ASSERT(appResrcSwapHeader_tag, magic, 0);
OFFSET_ASSERT(appResrcSwapHeader_tag, isSwapped, 3);
OFFSET_ASSERT(appResrcSwapHeader_tag, word0, 4);
OFFSET_ASSERT(appResrcSwapHeader_tag, word1, 8);
OFFSET_ASSERT(appResrcSwapHeader_tag, word2, 12);
OFFSET_ASSERT(appResrcSwapHeader_tag, word3, 16);
OFFSET_ASSERT(appResrcSwapHeader_tag, word4, 20);
OFFSET_ASSERT(appResrcSwapHeader_tag, word5, 24);
OFFSET_ASSERT(appResrcSwapHeader_tag, word6, 28);
OFFSET_ASSERT(appResrcSwapHeader_tag, word7, 32);
OFFSET_ASSERT(appResrcSwapHeader_tag, word8, 36);
OFFSET_ASSERT(appResrcSwapHeader_tag, word9, 40);
OFFSET_ASSERT(appResrcSwapHeader_tag, word10, 44);
OFFSET_ASSERT(appResrcSwapHeader_tag, word11, 48);
OFFSET_ASSERT(appResrcSwapHeader_tag, word12, 52);
OFFSET_ASSERT(appResrcSwapHeader_tag, word13, 56);
OFFSET_ASSERT(appResrcSwapHeader_tag, word14, 60);
OFFSET_ASSERT(appResrcSwapHeader_tag, word15, 64);
OFFSET_ASSERT(appResrcSwapHeader_tag, word16, 68);

struct evtFileLeadingPair_tag
{
    u8 unk0[4];
    s16 keyGroup;
    s16 keySub;
    s16 altGroup;
    s16 altSub;
    s32 pairIdx;
};
SIZE_ASSERT(evtFileLeadingPair_tag, 16);
OFFSET_ASSERT(evtFileLeadingPair_tag, unk0, 0);
OFFSET_ASSERT(evtFileLeadingPair_tag, keyGroup, 4);
OFFSET_ASSERT(evtFileLeadingPair_tag, keySub, 6);
OFFSET_ASSERT(evtFileLeadingPair_tag, altGroup, 8);
OFFSET_ASSERT(evtFileLeadingPair_tag, altSub, 10);
OFFSET_ASSERT(evtFileLeadingPair_tag, pairIdx, 12);

struct evtMiscMatrix4_tag
{
    f32 xAxisX;
    f32 xAxisY;
    f32 xAxisZ;
    f32 xAxisW;
    f32 yAxisX;
    f32 yAxisY;
    f32 yAxisZ;
    f32 yAxisW;
    f32 zAxisX;
    f32 zAxisY;
    f32 zAxisZ;
    f32 zAxisW;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 posW;
};
SIZE_ASSERT(evtMiscMatrix4_tag, 64);
OFFSET_ASSERT(evtMiscMatrix4_tag, xAxisX, 0);
OFFSET_ASSERT(evtMiscMatrix4_tag, xAxisY, 4);
OFFSET_ASSERT(evtMiscMatrix4_tag, xAxisZ, 8);
OFFSET_ASSERT(evtMiscMatrix4_tag, xAxisW, 12);
OFFSET_ASSERT(evtMiscMatrix4_tag, yAxisX, 16);
OFFSET_ASSERT(evtMiscMatrix4_tag, yAxisY, 20);
OFFSET_ASSERT(evtMiscMatrix4_tag, yAxisZ, 24);
OFFSET_ASSERT(evtMiscMatrix4_tag, yAxisW, 28);
OFFSET_ASSERT(evtMiscMatrix4_tag, zAxisX, 32);
OFFSET_ASSERT(evtMiscMatrix4_tag, zAxisY, 36);
OFFSET_ASSERT(evtMiscMatrix4_tag, zAxisZ, 40);
OFFSET_ASSERT(evtMiscMatrix4_tag, zAxisW, 44);
OFFSET_ASSERT(evtMiscMatrix4_tag, posX, 48);
OFFSET_ASSERT(evtMiscMatrix4_tag, posY, 52);
OFFSET_ASSERT(evtMiscMatrix4_tag, posZ, 56);
OFFSET_ASSERT(evtMiscMatrix4_tag, posW, 60);

struct evtMiscMypalaceWork_tag
{
    u8 unk0[16];
    evtMypalaceEntry_tag *pEntry;
};
SIZE_ASSERT(evtMiscMypalaceWork_tag, 24);
OFFSET_ASSERT(evtMiscMypalaceWork_tag, unk0, 0);
OFFSET_ASSERT(evtMiscMypalaceWork_tag, pEntry, 16);

struct evtMiscTransform_tag
{
    u8 unk0[4];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 matA;
    f32 matB;
    f32 matC;
    f32 matD;
    f32 matE;
    f32 matF;
    f32 matG;
    f32 matH;
    f32 matI;
};
SIZE_ASSERT(evtMiscTransform_tag, 64);
OFFSET_ASSERT(evtMiscTransform_tag, unk0, 0);
OFFSET_ASSERT(evtMiscTransform_tag, scaleX, 4);
OFFSET_ASSERT(evtMiscTransform_tag, scaleY, 8);
OFFSET_ASSERT(evtMiscTransform_tag, scaleZ, 12);
OFFSET_ASSERT(evtMiscTransform_tag, rotX, 16);
OFFSET_ASSERT(evtMiscTransform_tag, rotY, 20);
OFFSET_ASSERT(evtMiscTransform_tag, rotZ, 24);
OFFSET_ASSERT(evtMiscTransform_tag, matA, 28);
OFFSET_ASSERT(evtMiscTransform_tag, matB, 32);
OFFSET_ASSERT(evtMiscTransform_tag, matC, 36);
OFFSET_ASSERT(evtMiscTransform_tag, matD, 40);
OFFSET_ASSERT(evtMiscTransform_tag, matE, 44);
OFFSET_ASSERT(evtMiscTransform_tag, matF, 48);
OFFSET_ASSERT(evtMiscTransform_tag, matG, 52);
OFFSET_ASSERT(evtMiscTransform_tag, matH, 56);
OFFSET_ASSERT(evtMiscTransform_tag, matI, 60);

struct evtMypalaceEntry_tag
{
    u8 unk0[8];
    s64 pList;
};
SIZE_ASSERT(evtMypalaceEntry_tag, 16);
OFFSET_ASSERT(evtMypalaceEntry_tag, unk0, 0);
OFFSET_ASSERT(evtMypalaceEntry_tag, pList, 8);

struct evtPathData_t
{
    s32 flags;
    s32 count;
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
void evtMiscSetInt8(void *a0, u32 *a1, char a2);
void evtMiscSetInt16_(void *a_pBuffer, u32 *a_pIndex, s16 a_Value, u8 a_EndianType);
void evtMiscWriteInt16Swap(void *a0, u32 *a1, s16 a2, char a3);
void evtMiscSetInt32_(void *a_pBuffer, u32 *a_pIndex, s32 a_Value, u8 a_EndianType);
void evtMiscSetUInt32(void *a_pBuffer, u32 *a_pIndex, u32 a_Value, u8 a_EndianType);
void evtMiscSetFloat_(void *a_pBuffer, u32 *a_pIndex, f32 a_Value, u8 a_EndianType);
void evtMiscMakeGfdRGBAFromColorRGBA(gfdRGBA_tag *a_pGfdRGBA, u32 a_ColorRGBA);
void evtMiscMakeColorRGBAFromGfdRGBA(u32 *a_pColorRGBA, gfdRGBA_tag *a_pGfdRGBA);
void evtMiscDebugNop(void);
void evtMiscEmpty(void);
bool evtMiscCheckEplResrc(appResrcUnit_tag *a0);
s64 evtMiscSetAnim(appResrcUnit_tag *a1, u32 a1_, s32 a3, s32 a4, s32 a5, u32 a6, f32 a7, f32 a8, f32 a9);
s64 evtMiscResetAnimAll(appResrcUnit_tag *a0);
s64 evtMiscResetAnimExceptBase(appResrcUnit_tag *a0);
appResrcUnit_tag *evtMiscGetFieldObjectResrc(u32 a_ObjectID);
s64 evtMiscSetFieldObjectVisible(s64 a1, s64 a1_, s64 a3);
gfdAnimController_tag *evtMiscGetFieldAnimController(u32 a_ObjectID);
void evtMiscDummy(void);
void evtMiscEnvironmentApplySceneMinimum(void);
char evtMiscEnvironmentApplyScene(gfdEnvironment_tag *a_pEnvironment, _VmathMatrix4 *a_pParentMatrix);
void evtMiscExtractRollAngle(_VmathMatrix4 *a_pMatrixDst, f32 *a_pRollAngle, _VmathMatrix4 *a_pMatrixSrc);
void evtMiscInitCamera(gfdCamera_tag *a_pCamera);
f32 evtMiscMatrix4Inverse(f32 *a1, _VmathMatrix4 *a1_);
void evtMiscMultiplyMatrix4(evtMiscMatrix4_tag *a0, evtMiscMatrix4_tag *a1, evtMiscTransform_tag *a2);
char evtMiscGetCameraParam2(gfdCommonVec3_tag *a_pPov, gfdCommonVec3_tag *a_pRotateDeg, f32 *a_pFovY, f32 *a_pNearClipPlane, f32 *a_pFarClipPlane, gfdCamera_tag *a_pCamera, _VmathMatrix4 *a_pParentMatrix, _VmathMatrix4 *a_pAddMatrix);
u16 evtMiscGetAnalogAxisDirection(void);
f32 evtMiscGetScreenDepth(f32 a_PosZ, f32 a_CameraNearClipPlane, f32 a_CameraFarClipPlane);
f32 evtMiscGetCameraPlane(f32 a_ScreenDepth, f32 a_CameraNearClipPlane, f32 a_CameraFarClipPlane);
s64 evtMiscGetStatCode(s64 a1);
s64 evtMiscSearchCustomRes(void);
s64 evtCmd_MODEL_ROTATE_UpdateAnimDataTemplate(s32 *a1, u32 *a1_, f32 *a3, f32 a4);
s64 evtPathInitialize(evtPathData_t *a0, _VmathVector3 *a1, _VmathQuat *a2);
f32 evtPathGetLength(evtPathData_t *a_pData, f32 a_PosX, f32 a_PosY, f32 a_PosZ);
s64 evtPathGetCoord(_VmathVector3 *a1, u32 *a1_, f32 a3, f32 a4, f32 a5);
void evtPathInput(s32 *a1, s64 a1_, u32 *a3, char a4);
void evtPathOutput(void *a_pBuffer, u32 *a_pIndex, evtPathData_t *a_pData, u8 a_EndianType);
s64 evtMsgRootGetPos(u32 *a1, u32 *a1_, u32 a3);
void evtMsgRootInitialize(u32 *a_pPosType, char *a_pbValidDirectPos, f32 *a_pDirectPosX, f32 *a_pDirectPosY);
void evtMsgRootSet(u32 a_PosType, char a_bValidDirectPos, f32 a_DirectPosX, f32 a_DirectPosY);
s64 evtMiscInitMsgRoot(void);
void evtMiscMsgProcWinFlagSet(void);
void evtMsgRootReset(void);
u32 *evtMsgRootGetCurrent(u32 *result, u8 *a1, u32 *a3, u32 *a4);
void appResrcHeaderSwapEndian(appResrcSwapHeader_tag *a0);
s64 j_utlMoverSetTimeAdd(utlMoverWork_s *a0);
s64 evtMiscForwardAppCDD580(s64 a1);
s64 cmmCommand_EVT_MONOTONE_START(void);
s64 cmmCommand_EVT_MONOTONE_END(void);
s64 itfMonotoneEffectTaskUpdate(gfdTask_tag *a1, f32 a1_);
s64 evtMiscEplTaskEnd(gfdTask_tag *a0);
gfdTask_tag *evtMiscFindMypalaceTask(void);
void evtFileLeadingAdd(evtFileLeadingPair_tag *a0);
s64 evtFileHasLeadingPair(s64 id0, s64 id1);
void evtFileLeadingAddPair(s64 id0, s64 id1);
s64 evtMiscStartLeadingMainTask(gfdTask_tag *a0);
s64 evtTaskLeadingUpdate(gfdTask_tag *a1);
s64 evtMiscLeadingMainTaskEnd(gfdTask_tag *a0);
s64 evtMiscLeadingMainIsEmpty(void);
s64 evtMiscLeadingMainFlagSetByKey(evtFileLeadingPair_tag *a0);
void evtMiscDataReset(gfdItemArray_tag *a0);
s64 evtMiscLeadingMainFlagSetExcept(s64 a1, s64 a1_);
s64 evtMiscStartMypalaceTask(gfdTask_tag *a1);
s64 evtTaskLeadingMainUpdate(gfdTask_tag *a1);
s64 evtMiscMypalaceTaskEnd(gfdTask_tag *a0);
void evtMiscMypalaceEntryAdd(evtMiscMypalaceWork_tag *a0, s32 a1, s32 a2, s32 a3, s32 a4);
gfdTask_tag *evtMiscMypalaceTaskGet(void);
s64 evtMiscMypalaceFlagIsSet(gfdTask_tag *a1);
s64 evtMiscMypalaceSetFlag(gfdTask_tag *a1, char a1_);
bool evtMiscMypalaceIsEmpty(gfdTask_tag *a1);
s64 evtMiscMypalaceEntryMissing(gfdTask_tag *a0, u64 a1, u64 a2);
s64 evtMiscMypalaceMarkEntries(gfdTask_tag *a1);
void evtMiscMypalaceEntryAddByKey(s32 a1);
void evtLeadingFreeQueue(s32 a0);
s64 evtLeadingFreeRemove(appResrcUnit_tag *a0, u64 a1);
s64 evtLeadingFreeUpdate(gfdTask_tag *a1);
s64 evtLeadingFreeDelete(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
