#pragma once

#include "types.h"
#include "forward.h"

struct evtCommandArgEffect_tag
{
    u8 unk0[16];
    s64 pFileWork;
    u8 unk18[8];
    evtCommandDataEffect_tag *pData;
    u8 unk28[16];
    s64 pWork;
};
SIZE_ASSERT(evtCommandArgEffect_tag, 64);
OFFSET_ASSERT(evtCommandArgEffect_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgEffect_tag, pFileWork, 16);
OFFSET_ASSERT(evtCommandArgEffect_tag, unk18, 24);
OFFSET_ASSERT(evtCommandArgEffect_tag, pData, 32);
OFFSET_ASSERT(evtCommandArgEffect_tag, unk28, 40);
OFFSET_ASSERT(evtCommandArgEffect_tag, pWork, 56);

struct evtCommandArgEnv_tag
{
    u8 unk0[16];
    s64 pFileWork;
    u8 unk18[8];
    evtCommandDataEnv_tag *pData;
    evtCtrlWork_tag *pCtrlWork;
    u8 unk30[8];
    s64 pWork;
};
SIZE_ASSERT(evtCommandArgEnv_tag, 64);
OFFSET_ASSERT(evtCommandArgEnv_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgEnv_tag, pFileWork, 16);
OFFSET_ASSERT(evtCommandArgEnv_tag, unk18, 24);
OFFSET_ASSERT(evtCommandArgEnv_tag, pData, 32);
OFFSET_ASSERT(evtCommandArgEnv_tag, pCtrlWork, 40);
OFFSET_ASSERT(evtCommandArgEnv_tag, unk30, 48);
OFFSET_ASSERT(evtCommandArgEnv_tag, pWork, 56);

struct evtCommandBoneSyncParam_tag
{
    u8 unk0[8];
    s64 pFileWork;
    s32 assetId;
    u8 pad_14[4];
};
SIZE_ASSERT(evtCommandBoneSyncParam_tag, 24);
OFFSET_ASSERT(evtCommandBoneSyncParam_tag, unk0, 0);
OFFSET_ASSERT(evtCommandBoneSyncParam_tag, pFileWork, 8);
OFFSET_ASSERT(evtCommandBoneSyncParam_tag, assetId, 16);

struct evtCommandBoneSync_tag
{
    u8 unk0[40];
    s64 pNodeHierarchy;
};
SIZE_ASSERT(evtCommandBoneSync_tag, 48);
OFFSET_ASSERT(evtCommandBoneSync_tag, unk0, 0);
OFFSET_ASSERT(evtCommandBoneSync_tag, pNodeHierarchy, 40);

struct evtCommandCommonPfxListData_t
{
    u8 unk0[4];
    s32 commandId;
    s32 commandType;
    u8 unkc[4];
    s64 pPfxOut;
};
SIZE_ASSERT(evtCommandCommonPfxListData_t, 24);
OFFSET_ASSERT(evtCommandCommonPfxListData_t, unk0, 0);
OFFSET_ASSERT(evtCommandCommonPfxListData_t, commandId, 4);
OFFSET_ASSERT(evtCommandCommonPfxListData_t, commandType, 8);
OFFSET_ASSERT(evtCommandCommonPfxListData_t, unkc, 12);
OFFSET_ASSERT(evtCommandCommonPfxListData_t, pPfxOut, 16);

struct evtCommandCommonViewState_tag
{
    s32 unk0;
    u8 unk4[260];
    s32 unk108;
    u8 unk10c[4];
    s32 unk110;
    u8 unk114[159];
    u8 alpha;
    u8 unk1b4[36];
    s64 pTexture;
};
SIZE_ASSERT(evtCommandCommonViewState_tag, 480);
OFFSET_ASSERT(evtCommandCommonViewState_tag, unk0, 0);
OFFSET_ASSERT(evtCommandCommonViewState_tag, unk4, 4);
OFFSET_ASSERT(evtCommandCommonViewState_tag, unk108, 264);
OFFSET_ASSERT(evtCommandCommonViewState_tag, unk10c, 268);
OFFSET_ASSERT(evtCommandCommonViewState_tag, unk110, 272);
OFFSET_ASSERT(evtCommandCommonViewState_tag, unk114, 276);
OFFSET_ASSERT(evtCommandCommonViewState_tag, alpha, 435);
OFFSET_ASSERT(evtCommandCommonViewState_tag, unk1b4, 436);
OFFSET_ASSERT(evtCommandCommonViewState_tag, pTexture, 472);

struct evtCommandCommonWork_t
{
    s32 flags;
    u8 unk4[260];
    s64 pCameraHandle;
    s64 pCameraView;
    u8 unk118[12];
    s32 commandIndex;
    s64 taskId;
    u8 unk130[32];
    s64 pEffectHandle;
    s64 pPfxList;
    u8 unk160[4];
    s32 enabled;
    u8 unk168[64];
    s64 pMover;
    s16 slotId;
    u8 layer;
    u8 unk1b3[8];
    u8 mode;
    f32 screenWidth;
    f32 screenHeight;
    u8 unk1c4[20];
    s64 pTexture;
    s64 pendingTaskId;
    s64 handle;
    s64 pFadeWork;
    s64 pFilterWork;
    s64 pHdrWork;
    s64 pSkyWork;
    u8 unk210[1120];
    s64 pBlankTexture;
    u8 unk678[1824];
    s64 unkd98;
    u8 unkda0[128];
    s64 unke20;
    u8 unke28[56];
    s64 unke60;
};
SIZE_ASSERT(evtCommandCommonWork_t, 3688);
OFFSET_ASSERT(evtCommandCommonWork_t, flags, 0);
OFFSET_ASSERT(evtCommandCommonWork_t, unk4, 4);
OFFSET_ASSERT(evtCommandCommonWork_t, pCameraHandle, 264);
OFFSET_ASSERT(evtCommandCommonWork_t, pCameraView, 272);
OFFSET_ASSERT(evtCommandCommonWork_t, unk118, 280);
OFFSET_ASSERT(evtCommandCommonWork_t, commandIndex, 292);
OFFSET_ASSERT(evtCommandCommonWork_t, taskId, 296);
OFFSET_ASSERT(evtCommandCommonWork_t, unk130, 304);
OFFSET_ASSERT(evtCommandCommonWork_t, pEffectHandle, 336);
OFFSET_ASSERT(evtCommandCommonWork_t, pPfxList, 344);
OFFSET_ASSERT(evtCommandCommonWork_t, unk160, 352);
OFFSET_ASSERT(evtCommandCommonWork_t, enabled, 356);
OFFSET_ASSERT(evtCommandCommonWork_t, unk168, 360);
OFFSET_ASSERT(evtCommandCommonWork_t, pMover, 424);
OFFSET_ASSERT(evtCommandCommonWork_t, slotId, 432);
OFFSET_ASSERT(evtCommandCommonWork_t, layer, 434);
OFFSET_ASSERT(evtCommandCommonWork_t, unk1b3, 435);
OFFSET_ASSERT(evtCommandCommonWork_t, mode, 443);
OFFSET_ASSERT(evtCommandCommonWork_t, screenWidth, 444);
OFFSET_ASSERT(evtCommandCommonWork_t, screenHeight, 448);
OFFSET_ASSERT(evtCommandCommonWork_t, unk1c4, 452);
OFFSET_ASSERT(evtCommandCommonWork_t, pTexture, 472);
OFFSET_ASSERT(evtCommandCommonWork_t, pendingTaskId, 480);
OFFSET_ASSERT(evtCommandCommonWork_t, handle, 488);
OFFSET_ASSERT(evtCommandCommonWork_t, pFadeWork, 496);
OFFSET_ASSERT(evtCommandCommonWork_t, pFilterWork, 504);
OFFSET_ASSERT(evtCommandCommonWork_t, pHdrWork, 512);
OFFSET_ASSERT(evtCommandCommonWork_t, pSkyWork, 520);
OFFSET_ASSERT(evtCommandCommonWork_t, unk210, 528);
OFFSET_ASSERT(evtCommandCommonWork_t, pBlankTexture, 1648);
OFFSET_ASSERT(evtCommandCommonWork_t, unk678, 1656);
OFFSET_ASSERT(evtCommandCommonWork_t, unkd98, 3480);
OFFSET_ASSERT(evtCommandCommonWork_t, unkda0, 3488);
OFFSET_ASSERT(evtCommandCommonWork_t, unke20, 3616);
OFFSET_ASSERT(evtCommandCommonWork_t, unke28, 3624);
OFFSET_ASSERT(evtCommandCommonWork_t, unke60, 3680);

struct evtCommandCommonWork_tag
{
    u8 unk0[260];
    u8 visible;
    u8 enabled;
    u8 active;
    u8 locked;
};
SIZE_ASSERT(evtCommandCommonWork_tag, 264);
OFFSET_ASSERT(evtCommandCommonWork_tag, unk0, 0);
OFFSET_ASSERT(evtCommandCommonWork_tag, visible, 260);
OFFSET_ASSERT(evtCommandCommonWork_tag, enabled, 261);
OFFSET_ASSERT(evtCommandCommonWork_tag, active, 262);
OFFSET_ASSERT(evtCommandCommonWork_tag, locked, 263);

struct evtCommandDataEffect_tag
{
    u8 unk0[12];
    s32 assetId;
    u8 unk10[8];
    s32 frameEnd;
    u8 unk1c[28];
    s64 pParam;
};
SIZE_ASSERT(evtCommandDataEffect_tag, 64);
OFFSET_ASSERT(evtCommandDataEffect_tag, unk0, 0);
OFFSET_ASSERT(evtCommandDataEffect_tag, assetId, 12);
OFFSET_ASSERT(evtCommandDataEffect_tag, unk10, 16);
OFFSET_ASSERT(evtCommandDataEffect_tag, frameEnd, 24);
OFFSET_ASSERT(evtCommandDataEffect_tag, unk1c, 28);
OFFSET_ASSERT(evtCommandDataEffect_tag, pParam, 56);

struct evtCommandDataEnv_tag
{
    u8 unk0[20];
    s32 startFrame;
    s32 duration;
    u8 unk1c[28];
    evtCommandParamEnvFade_tag *pParam;
};
SIZE_ASSERT(evtCommandDataEnv_tag, 64);
OFFSET_ASSERT(evtCommandDataEnv_tag, unk0, 0);
OFFSET_ASSERT(evtCommandDataEnv_tag, startFrame, 20);
OFFSET_ASSERT(evtCommandDataEnv_tag, duration, 24);
OFFSET_ASSERT(evtCommandDataEnv_tag, unk1c, 28);
OFFSET_ASSERT(evtCommandDataEnv_tag, pParam, 56);

struct evtCommandData_t
{
    void *RequestFunc;
    void *UpdateFunc;
    void *RenderFunc;
    void *DestroyFunc;
    s32 UpdateWorkSize;
    s32 CommandParamSize;
};
SIZE_ASSERT(evtCommandData_t, 40);
OFFSET_ASSERT(evtCommandData_t, RequestFunc, 0);
OFFSET_ASSERT(evtCommandData_t, UpdateFunc, 8);
OFFSET_ASSERT(evtCommandData_t, RenderFunc, 16);
OFFSET_ASSERT(evtCommandData_t, DestroyFunc, 24);
OFFSET_ASSERT(evtCommandData_t, UpdateWorkSize, 32);
OFFSET_ASSERT(evtCommandData_t, CommandParamSize, 36);

struct evtCommandEnvironmentSceneState_tag
{
    u8 unk0[748];
    s32 unk2ec;
    s32 unk2f0;
    s32 unk2f4;
    s32 unk2f8;
    f32 unk2fc;
    s32 unk300;
    u8 unk304[184];
    s32 clearColor;
};
SIZE_ASSERT(evtCommandEnvironmentSceneState_tag, 960);
OFFSET_ASSERT(evtCommandEnvironmentSceneState_tag, unk0, 0);
OFFSET_ASSERT(evtCommandEnvironmentSceneState_tag, unk2ec, 748);
OFFSET_ASSERT(evtCommandEnvironmentSceneState_tag, unk2f0, 752);
OFFSET_ASSERT(evtCommandEnvironmentSceneState_tag, unk2f4, 756);
OFFSET_ASSERT(evtCommandEnvironmentSceneState_tag, unk2f8, 760);
OFFSET_ASSERT(evtCommandEnvironmentSceneState_tag, unk2fc, 764);
OFFSET_ASSERT(evtCommandEnvironmentSceneState_tag, unk300, 768);
OFFSET_ASSERT(evtCommandEnvironmentSceneState_tag, unk304, 772);
OFFSET_ASSERT(evtCommandEnvironmentSceneState_tag, clearColor, 956);

struct evtCommandEnvironmentSetupContext_tag
{
    u8 unk0[16];
    s64 pFile;
    u8 unk18[8];
    evtCommandSetupAsset_tag *pAsset;
    s64 pLightBuf;
};
SIZE_ASSERT(evtCommandEnvironmentSetupContext_tag, 48);
OFFSET_ASSERT(evtCommandEnvironmentSetupContext_tag, unk0, 0);
OFFSET_ASSERT(evtCommandEnvironmentSetupContext_tag, pFile, 16);
OFFSET_ASSERT(evtCommandEnvironmentSetupContext_tag, unk18, 24);
OFFSET_ASSERT(evtCommandEnvironmentSetupContext_tag, pAsset, 32);
OFFSET_ASSERT(evtCommandEnvironmentSetupContext_tag, pLightBuf, 40);

struct evtCommandFrameJumpContext_tag
{
    u8 unk0[32];
    evtCommandFrameJumpSrc_tag *pSrc;
    evtCommandFrameJumpDst_tag *pDst;
};
SIZE_ASSERT(evtCommandFrameJumpContext_tag, 48);
OFFSET_ASSERT(evtCommandFrameJumpContext_tag, unk0, 0);
OFFSET_ASSERT(evtCommandFrameJumpContext_tag, pSrc, 32);
OFFSET_ASSERT(evtCommandFrameJumpContext_tag, pDst, 40);

struct evtCommandFrameJumpDst_tag
{
    u8 unk0[292];
    s32 jumpFrame;
};
SIZE_ASSERT(evtCommandFrameJumpDst_tag, 296);
OFFSET_ASSERT(evtCommandFrameJumpDst_tag, unk0, 0);
OFFSET_ASSERT(evtCommandFrameJumpDst_tag, jumpFrame, 292);

struct evtCommandFrameJumpSrc_tag
{
    u8 unk0[56];
    s64 pFrame;
};
SIZE_ASSERT(evtCommandFrameJumpSrc_tag, 64);
OFFSET_ASSERT(evtCommandFrameJumpSrc_tag, unk0, 0);
OFFSET_ASSERT(evtCommandFrameJumpSrc_tag, pFrame, 56);

struct evtCommandHelperSync_tag
{
    u8 unk0[40];
    s64 pNodeHierarchy;
};
SIZE_ASSERT(evtCommandHelperSync_tag, 48);
OFFSET_ASSERT(evtCommandHelperSync_tag, unk0, 0);
OFFSET_ASSERT(evtCommandHelperSync_tag, pNodeHierarchy, 40);

struct evtCommandHelperWork_tag
{
    u8 unk0[56];
    s64 pState;
};
SIZE_ASSERT(evtCommandHelperWork_tag, 64);
OFFSET_ASSERT(evtCommandHelperWork_tag, unk0, 0);
OFFSET_ASSERT(evtCommandHelperWork_tag, pState, 56);

struct evtCommandInitBuffer_tag
{
    u8 unk0[20];
    s32 flags;
};
SIZE_ASSERT(evtCommandInitBuffer_tag, 24);
OFFSET_ASSERT(evtCommandInitBuffer_tag, unk0, 0);
OFFSET_ASSERT(evtCommandInitBuffer_tag, flags, 20);

struct evtCommandInitContext_tag
{
    u8 unk0[56];
    evtCommandInitBuffer_tag *pState;
};
SIZE_ASSERT(evtCommandInitContext_tag, 64);
OFFSET_ASSERT(evtCommandInitContext_tag, unk0, 0);
OFFSET_ASSERT(evtCommandInitContext_tag, pState, 56);

struct evtCommandInstance_tag
{
    s64 pSelf;
    u8 unk8[20];
    s32 commandIndex;
    u8 unk20[24];
    s64 pWork;
};
SIZE_ASSERT(evtCommandInstance_tag, 64);
OFFSET_ASSERT(evtCommandInstance_tag, pSelf, 0);
OFFSET_ASSERT(evtCommandInstance_tag, unk8, 8);
OFFSET_ASSERT(evtCommandInstance_tag, commandIndex, 28);
OFFSET_ASSERT(evtCommandInstance_tag, unk20, 32);
OFFSET_ASSERT(evtCommandInstance_tag, pWork, 56);

struct evtCommandMatrix_tag
{
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(evtCommandMatrix_tag, 64);
OFFSET_ASSERT(evtCommandMatrix_tag, m00, 0);
OFFSET_ASSERT(evtCommandMatrix_tag, m01, 4);
OFFSET_ASSERT(evtCommandMatrix_tag, m02, 8);
OFFSET_ASSERT(evtCommandMatrix_tag, m03, 12);
OFFSET_ASSERT(evtCommandMatrix_tag, m10, 16);
OFFSET_ASSERT(evtCommandMatrix_tag, m11, 20);
OFFSET_ASSERT(evtCommandMatrix_tag, m12, 24);
OFFSET_ASSERT(evtCommandMatrix_tag, m13, 28);
OFFSET_ASSERT(evtCommandMatrix_tag, m20, 32);
OFFSET_ASSERT(evtCommandMatrix_tag, m21, 36);
OFFSET_ASSERT(evtCommandMatrix_tag, m22, 40);
OFFSET_ASSERT(evtCommandMatrix_tag, m23, 44);
OFFSET_ASSERT(evtCommandMatrix_tag, m30, 48);
OFFSET_ASSERT(evtCommandMatrix_tag, m31, 52);
OFFSET_ASSERT(evtCommandMatrix_tag, m32, 56);
OFFSET_ASSERT(evtCommandMatrix_tag, m33, 60);

struct evtCommandMoverHandle_tag
{
    u8 unk0[56];
    s64 pMoverHandle;
};
SIZE_ASSERT(evtCommandMoverHandle_tag, 64);
OFFSET_ASSERT(evtCommandMoverHandle_tag, unk0, 0);
OFFSET_ASSERT(evtCommandMoverHandle_tag, pMoverHandle, 56);

struct evtCommandMoverPair_tag
{
    u8 unk0[56];
    s64 pState;
};
SIZE_ASSERT(evtCommandMoverPair_tag, 64);
OFFSET_ASSERT(evtCommandMoverPair_tag, unk0, 0);
OFFSET_ASSERT(evtCommandMoverPair_tag, pState, 56);

struct evtCommandMoverSlot_tag
{
    u8 unk0[56];
    s64 pMoverHandle;
};
SIZE_ASSERT(evtCommandMoverSlot_tag, 64);
OFFSET_ASSERT(evtCommandMoverSlot_tag, unk0, 0);
OFFSET_ASSERT(evtCommandMoverSlot_tag, pMoverHandle, 56);

struct evtCommandParamEnvFade_tag
{
    u8 unk0[12];
    s32 color;
};
SIZE_ASSERT(evtCommandParamEnvFade_tag, 16);
OFFSET_ASSERT(evtCommandParamEnvFade_tag, unk0, 0);
OFFSET_ASSERT(evtCommandParamEnvFade_tag, color, 12);

struct evtCommandParseState_tag
{
    u8 unk0[56];
    s64 pValues;
};
SIZE_ASSERT(evtCommandParseState_tag, 64);
OFFSET_ASSERT(evtCommandParseState_tag, unk0, 0);
OFFSET_ASSERT(evtCommandParseState_tag, pValues, 56);

struct evtCommandPfxList_tag
{
    u8 unk0[16];
    s64 pPfxList;
};
SIZE_ASSERT(evtCommandPfxList_tag, 24);
OFFSET_ASSERT(evtCommandPfxList_tag, unk0, 0);
OFFSET_ASSERT(evtCommandPfxList_tag, pPfxList, 16);

struct evtCommandReleaseTextureContext_tag
{
    u8 unk0[56];
    evtCommandReleaseTextureSlots_tag *pSlots;
};
SIZE_ASSERT(evtCommandReleaseTextureContext_tag, 64);
OFFSET_ASSERT(evtCommandReleaseTextureContext_tag, unk0, 0);
OFFSET_ASSERT(evtCommandReleaseTextureContext_tag, pSlots, 56);

struct evtCommandReleaseTextureSlots_tag
{
    u8 unk0[8];
    s64 pMover;
};
SIZE_ASSERT(evtCommandReleaseTextureSlots_tag, 16);
OFFSET_ASSERT(evtCommandReleaseTextureSlots_tag, unk0, 0);
OFFSET_ASSERT(evtCommandReleaseTextureSlots_tag, pMover, 8);

struct evtCommandRequestWork_tag
{
    s64 pSelf;
    u8 unk8[4];
    s32 flags;
    u8 unk10[12];
    s32 commandIndex;
};
SIZE_ASSERT(evtCommandRequestWork_tag, 32);
OFFSET_ASSERT(evtCommandRequestWork_tag, pSelf, 0);
OFFSET_ASSERT(evtCommandRequestWork_tag, unk8, 8);
OFFSET_ASSERT(evtCommandRequestWork_tag, flags, 12);
OFFSET_ASSERT(evtCommandRequestWork_tag, unk10, 16);
OFFSET_ASSERT(evtCommandRequestWork_tag, commandIndex, 28);

struct evtCommandSetupAsset_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(evtCommandSetupAsset_tag, 64);
OFFSET_ASSERT(evtCommandSetupAsset_tag, unk0, 0);
OFFSET_ASSERT(evtCommandSetupAsset_tag, pData, 56);

struct evtCommandStateRecordCmd_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtCommandStateRecordCmd_tag, 64);
OFFSET_ASSERT(evtCommandStateRecordCmd_tag, unk0, 0);
OFFSET_ASSERT(evtCommandStateRecordCmd_tag, pRecord, 56);

struct evtCommandTransform_tag
{
    u8 unk0[4];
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
SIZE_ASSERT(evtCommandTransform_tag, 64);
OFFSET_ASSERT(evtCommandTransform_tag, unk0, 0);
OFFSET_ASSERT(evtCommandTransform_tag, xAxisY, 4);
OFFSET_ASSERT(evtCommandTransform_tag, xAxisZ, 8);
OFFSET_ASSERT(evtCommandTransform_tag, xAxisW, 12);
OFFSET_ASSERT(evtCommandTransform_tag, yAxisX, 16);
OFFSET_ASSERT(evtCommandTransform_tag, yAxisY, 20);
OFFSET_ASSERT(evtCommandTransform_tag, yAxisZ, 24);
OFFSET_ASSERT(evtCommandTransform_tag, yAxisW, 28);
OFFSET_ASSERT(evtCommandTransform_tag, zAxisX, 32);
OFFSET_ASSERT(evtCommandTransform_tag, zAxisY, 36);
OFFSET_ASSERT(evtCommandTransform_tag, zAxisZ, 40);
OFFSET_ASSERT(evtCommandTransform_tag, zAxisW, 44);
OFFSET_ASSERT(evtCommandTransform_tag, posX, 48);
OFFSET_ASSERT(evtCommandTransform_tag, posY, 52);
OFFSET_ASSERT(evtCommandTransform_tag, posZ, 56);
OFFSET_ASSERT(evtCommandTransform_tag, posW, 60);

struct evtCommandWork_s
{
    s32 AddrID;
    s32 Flags;
    void *hFile;
    s32 CommandIndex;
    s32 CommandType;
    void *pCommandData;
    evtCommandCommonWork_t *pCommonWork;
    evtCommandWork_s_28_t *pCamera;
    evtCommandWork_s_30_t *pUpdateWork;
};
SIZE_ASSERT(evtCommandWork_s, 56);
OFFSET_ASSERT(evtCommandWork_s, AddrID, 0);
OFFSET_ASSERT(evtCommandWork_s, Flags, 4);
OFFSET_ASSERT(evtCommandWork_s, hFile, 8);
OFFSET_ASSERT(evtCommandWork_s, CommandIndex, 16);
OFFSET_ASSERT(evtCommandWork_s, CommandType, 20);
OFFSET_ASSERT(evtCommandWork_s, pCommandData, 24);
OFFSET_ASSERT(evtCommandWork_s, pCommonWork, 32);
OFFSET_ASSERT(evtCommandWork_s, pCamera, 40);
OFFSET_ASSERT(evtCommandWork_s, pUpdateWork, 48);

struct evtCommandWork_s_28_t
{
    u8 unk0[260];
    u8 eventCount;
    u8 callCount;
    u8 loopCount;
    u8 retryCount;
    s32 moveCmdId;
    s32 animCmdId;
    s32 rotCmdId;
    u8 unk114[4];
    s32 frame;
    u8 unk11c[12];
    s64 pScriptData;
    u8 unk130[32];
    s32 flags;
    u8 unk154[16];
    s32 rawValue;
    u8 unk168[75];
    u8 alpha;
    u8 pad_1b4[4];
};
SIZE_ASSERT(evtCommandWork_s_28_t, 440);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk0, 0);
OFFSET_ASSERT(evtCommandWork_s_28_t, eventCount, 260);
OFFSET_ASSERT(evtCommandWork_s_28_t, callCount, 261);
OFFSET_ASSERT(evtCommandWork_s_28_t, loopCount, 262);
OFFSET_ASSERT(evtCommandWork_s_28_t, retryCount, 263);
OFFSET_ASSERT(evtCommandWork_s_28_t, moveCmdId, 264);
OFFSET_ASSERT(evtCommandWork_s_28_t, animCmdId, 268);
OFFSET_ASSERT(evtCommandWork_s_28_t, rotCmdId, 272);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk114, 276);
OFFSET_ASSERT(evtCommandWork_s_28_t, frame, 280);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk11c, 284);
OFFSET_ASSERT(evtCommandWork_s_28_t, pScriptData, 296);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk130, 304);
OFFSET_ASSERT(evtCommandWork_s_28_t, flags, 336);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk154, 340);
OFFSET_ASSERT(evtCommandWork_s_28_t, rawValue, 356);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk168, 360);
OFFSET_ASSERT(evtCommandWork_s_28_t, alpha, 435);

struct evtCommandWork_s_30_t
{
    u8 unk0[424];
    s32 keyStart;
    u8 unk1ac[4];
    s32 keyEnd;
};
SIZE_ASSERT(evtCommandWork_s_30_t, 436);
OFFSET_ASSERT(evtCommandWork_s_30_t, unk0, 0);
OFFSET_ASSERT(evtCommandWork_s_30_t, keyStart, 424);
OFFSET_ASSERT(evtCommandWork_s_30_t, unk1ac, 428);
OFFSET_ASSERT(evtCommandWork_s_30_t, keyEnd, 432);

struct evtCtrlWork_tag
{
    u8 unk0[2];
    u8 flags;
    u8 unk3[273];
    s32 handleNum;
    s32 frame;
    u8 unk11c[1200];
    s32 index;
    u8 unk5d0[160];
    s64 pTexture;
};
SIZE_ASSERT(evtCtrlWork_tag, 1656);
OFFSET_ASSERT(evtCtrlWork_tag, unk0, 0);
OFFSET_ASSERT(evtCtrlWork_tag, flags, 2);
OFFSET_ASSERT(evtCtrlWork_tag, unk3, 3);
OFFSET_ASSERT(evtCtrlWork_tag, handleNum, 276);
OFFSET_ASSERT(evtCtrlWork_tag, frame, 280);
OFFSET_ASSERT(evtCtrlWork_tag, unk11c, 284);
OFFSET_ASSERT(evtCtrlWork_tag, index, 1484);
OFFSET_ASSERT(evtCtrlWork_tag, unk5d0, 1488);
OFFSET_ASSERT(evtCtrlWork_tag, pTexture, 1648);

struct evtFadeObj_tag
{
    u8 unk0[435];
    u8 status;
};
SIZE_ASSERT(evtFadeObj_tag, 436);
OFFSET_ASSERT(evtFadeObj_tag, unk0, 0);
OFFSET_ASSERT(evtFadeObj_tag, status, 435);

struct evtMoverTaskContext_tag
{
    u8 unk0[40];
    evtFadeObj_tag *pFadeObj;
    u8 unk30[8];
    s64 pWork;
};
SIZE_ASSERT(evtMoverTaskContext_tag, 64);
OFFSET_ASSERT(evtMoverTaskContext_tag, unk0, 0);
OFFSET_ASSERT(evtMoverTaskContext_tag, pFadeObj, 40);
OFFSET_ASSERT(evtMoverTaskContext_tag, unk30, 48);
OFFSET_ASSERT(evtMoverTaskContext_tag, pWork, 56);

struct evtPfxCommandState_tag
{
    u8 unk0[344];
    s64 pNodeList;
};
SIZE_ASSERT(evtPfxCommandState_tag, 352);
OFFSET_ASSERT(evtPfxCommandState_tag, unk0, 0);
OFFSET_ASSERT(evtPfxCommandState_tag, pNodeList, 344);

struct evtReleaseMoverCmdWork_tag
{
    u8 unk0[56];
    s64 pMoverWork;
};
SIZE_ASSERT(evtReleaseMoverCmdWork_tag, 64);
OFFSET_ASSERT(evtReleaseMoverCmdWork_tag, unk0, 0);
OFFSET_ASSERT(evtReleaseMoverCmdWork_tag, pMoverWork, 56);

struct evtReleaseMoverEntryCmdWork_tag
{
    u8 unk0[56];
    s64 pMoverWork;
};
SIZE_ASSERT(evtReleaseMoverEntryCmdWork_tag, 64);
OFFSET_ASSERT(evtReleaseMoverEntryCmdWork_tag, unk0, 0);
OFFSET_ASSERT(evtReleaseMoverEntryCmdWork_tag, pMoverWork, 56);

struct evtReleaseMoverItemCmdWork_tag
{
    u8 unk0[56];
    s64 pMoverWork;
};
SIZE_ASSERT(evtReleaseMoverItemCmdWork_tag, 64);
OFFSET_ASSERT(evtReleaseMoverItemCmdWork_tag, unk0, 0);
OFFSET_ASSERT(evtReleaseMoverItemCmdWork_tag, pMoverWork, 56);

struct evtReleaseMoverPairCmdWork_tag
{
    u8 unk0[56];
    s64 pMoverWork;
};
SIZE_ASSERT(evtReleaseMoverPairCmdWork_tag, 64);
OFFSET_ASSERT(evtReleaseMoverPairCmdWork_tag, unk0, 0);
OFFSET_ASSERT(evtReleaseMoverPairCmdWork_tag, pMoverWork, 56);

struct evtReleaseMoverSlotCmdWork_tag
{
    u8 unk0[56];
    s64 pMoverWork;
};
SIZE_ASSERT(evtReleaseMoverSlotCmdWork_tag, 64);
OFFSET_ASSERT(evtReleaseMoverSlotCmdWork_tag, unk0, 0);
OFFSET_ASSERT(evtReleaseMoverSlotCmdWork_tag, pMoverWork, 56);

struct evtReleaseTexColorCmdWork_tag
{
    u8 unk0[56];
    s64 pMoverWork;
};
SIZE_ASSERT(evtReleaseTexColorCmdWork_tag, 64);
OFFSET_ASSERT(evtReleaseTexColorCmdWork_tag, unk0, 0);
OFFSET_ASSERT(evtReleaseTexColorCmdWork_tag, pMoverWork, 56);

struct evtReleaseTexScaleCmdWork_tag
{
    u8 unk0[56];
    s64 pMoverWork;
};
SIZE_ASSERT(evtReleaseTexScaleCmdWork_tag, 64);
OFFSET_ASSERT(evtReleaseTexScaleCmdWork_tag, unk0, 0);
OFFSET_ASSERT(evtReleaseTexScaleCmdWork_tag, pMoverWork, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtCommandCommonSetCurrentWork(evtCommandCommonWork_t *a_pCommonWork);
evtCommandCommonWork_tag *evtCommandGetCommonWork(void);
evtCommandCommonWork_t *evtCommandCommonCreateWork(void);
void evtCommandCommonResetWork(evtCommandCommonWork_t *a_pCommonWork);
void evtCommandCommonDestroyWork(evtCommandCommonWork_t *a_pCommonWork);
evtCommandCommonPfxListData_t *evtCommandCommonGetPfxListData(evtCommandCommonWork_t *a_pCommonWork, u32 a_CommandID, u32 a_CommandType);
void evtCommandCommonAddPfx(evtCommandCommonWork_t *a_pCommonWork, u32 a_CommandID, u32 a_CommandType, void *a_pParams, u32 a_ParamsSize);
void evtCommandCommonPfxListDestructor(evtCommandPfxList_tag *a0);
utlListNodeWork_s *evtCommandDestroy_PFX_COLORCORRECT(evtPfxCommandState_tag *a0, s32 a1, s32 a3);
void evtCommandViewCaptureScreenshot(evtCommandCommonViewState_tag *a0, char a1);
s64 evtCommandGetTableA(void);
s64 evtCommandGetTableB(void);
s64 evtCommandGetTableC(void);
s64 evtCommandGetTableD(void);
s64 evtCommandGetTableE(void);
s64 evtCommandGetTableF(void);
s64 evtCommandGetTableG(void);
evtCommandInfo_t *evtGetCommandInfo_TRIGGER_MOTION(void);
s64 evtCommandGetDataFirst(void);
s64 evtCommandGetDataSecond(void);
s64 evtCommandGetDataThird(void);
s64 evtCommandGetDataFourth(void);
s64 evtCommandGetDataFifth(void);
evtCommandInfo_t *evtGetCommandInfo_EFFECT_REGISTER(void);
evtCommandInfo_t *evtGetCommandInfo_EFFECT_ALPHA(void);
evtCommandInfo_t *evtGetCommandInfo_EFFECT_SET_DIRECT(void);
evtCommandInfo_t *evtGetCommandInfo_EFFECT_SCALE(void);
evtCommandInfo_t *evtGetCommandInfo_TEXTURE(void);
evtCommandInfo_t *evtGetCommandInfo_TEX_MOVE(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_SET_EVTCMR(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_MOVE_DIRECT(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_MOVE_CHARA(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_MOVE_ASSET(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_SHAKE(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_ADD_RESET(void);
evtCommandInfo_t *evtGetCommandInfo_FRAME_MARKER(void);
evtCommandInfo_t *evtGetCommandInfo_MESSAGE_REF(void);
s64 evtCommandCreateHandle(s64 a1, s64 a1_, s64 a3, s64 a4);
void evtCommandFreeInstance(evtCommandInstance_tag *a0);
void evtCommandReset(evtCommandWork_s *a_hCommand);
char evtCommandRequest(evtCommandWork_s *a_hCommand);
s64 evtCommandTryRequest(void *a0);
s64 evtCommandTryRequestWork(evtCommandRequestWork_tag *a0);
u32 evtCommandUpdate(evtCommandWork_s *a_hCommand);
void evtCommandRender(evtCommandWork_s *a_hCommand);
evtCommandData_t *evtCommandDestroyIfActive(evtCommandData_t *result);
char evtCommandRequest_MODEL_REGISTER(evtCommandWork_s *work);
char evtCommandRequest_MODEL_SCALE(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_SCALE(evtCommandWork_s *work);
void evtCommandDestroy_MODEL_SCALE(evtCommandWork_s *work);
char evtCommandRequest_MODEL_ATTACH_OFFSET(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_ATTACH_OFFSET(evtCommandWork_s *work);
void evtCommandDestroyMoverHandle(evtCommandMoverHandle_tag *a0);
char evtCommandRequest_EFFECT_REGISTER(evtCommandWork_s *work);
char evtCommandRequest_EFFECT_ALPHA(evtCommandWork_s *work);
u32 evtCommandUpdate_EFFECT_ALPHA(evtCommandWork_s *work);
void evtCommandDestroyMoverSlot(evtCommandMoverSlot_tag *a0);
s64 evtCommandRequestEffectSetMesh(evtCommandArgEffect_tag *a0);
s64 evtCommandUpdateAlpha(evtCommandArgEffect_tag *a0);
void evtCommandDestroyMoverPair(evtCommandMoverPair_tag *a0);
void evtCommandSyncHelperCallback(evtCommandHelperSync_tag *a0, evtFileWork_s **a1);
f32 evtCommandMatrix4Inverse(f32 *a1, _VmathMatrix4 *a1_);
void evtCommandMatrix4Multiply(evtCommandMatrix_tag *a0, evtCommandMatrix_tag *a1, evtCommandTransform_tag *a2);
gfdMesh_tag *evtCommandRequest_EFFECT_SET_HELPER(evtCommandArgEffect_tag *a0);
s64 evtCommandUpdateHelperAlpha(evtCommandArgEffect_tag *a0);
void evtCommandDestroyHelperMovers(evtCommandHelperWork_tag *a0);
void evtCommandSyncBoneHeadCallback(evtCommandBoneSync_tag *a0, evtCommandBoneSyncParam_tag *a1);
void evtCommandInitArg(s64 a0, evtCommandInitContext_tag *a1);
s64 evtCommandParseArgs(evtCommandParseState_tag *a0, void *a1, s64 a2);
void evtCommandWriteStateRecord(void *a0, evtCommandStateRecordCmd_tag *a1, char a2);
char evtCommandRequest_EFFECT_SCALE(evtCommandWork_s *work);
u32 evtCommandUpdate_EFFECT_SCALE(evtCommandWork_s *work);
void evtCommandReleaseMover(evtReleaseMoverCmdWork_tag *a0);
char evtCommandRequest_TEXTURE(evtCommandWork_s *work);
u32 evtCommandUpdate_TEXTURE(evtCommandWork_s *work);
void evtCommandRender_TEXTURE(evtCommandWork_s *work);
void evtCommandReleaseTexture(evtCommandReleaseTextureContext_tag *a0);
char evtCommandRequest_TEX_REGISTER(evtCommandWork_s *work);
char evtCommandRequest_TEX_COLOR(evtCommandWork_s *work);
u32 evtCommandUpdate_TEX_COLOR(evtCommandWork_s *work);
void evtCommandReleaseTexColor(evtReleaseTexColorCmdWork_tag *a0);
char evtCommandRequest_TEX_SCALE(evtCommandWork_s *work);
u32 evtCommandUpdate_TEX_SCALE(evtCommandWork_s *work);
void evtCommandReleaseTexScale(evtReleaseTexScaleCmdWork_tag *a0);
char evtCommandRequest_CAMERA_MOVE_ASSET(evtCommandWork_s *work);
u32 evtCommandUpdate_CAMERA_MOVE_ASSET(evtCommandWork_s *work);
void evtCommandDestroy_CAMERA_MOVE_ASSET(evtCommandWork_s *work);
char evtCommandRequest_CAMERA_SHAKE(evtCommandWork_s *work);
char evtCommandRequest_CAMERA_CLIPPLANE(evtCommandWork_s *work);
s64 evtCommandFrameJump(evtCommandFrameJumpContext_tag *a0);
char evtCommandRequest_CHAT(evtCommandWork_s *work);
s64 evtCommandEnvironmentSetup(evtCommandEnvironmentSetupContext_tag *a0);
void evtCommandEnvironmentRender(s64 a0, evtCommandEnvironmentSceneState_tag *a1);
char evtCommandRequest_ENV_LIGHT_0(evtCommandWork_s *work);
u32 evtCommandUpdate_ENV_LIGHT_0(evtCommandWork_s *work);
void evtCommandDestroy_ENV_LIGHT_0(evtCommandWork_s *work);
char evtCommandRequest_ENV_LIGHT_INDEP(evtCommandWork_s *work);
u32 evtCommandUpdate_ENV_LIGHT_INDEP(evtCommandWork_s *work);
void evtCommandDestroy_ENV_LIGHT_INDEP(evtCommandWork_s *work);
char evtCommandRequest_ENV_FOG_DIST(evtCommandWork_s *work);
u32 evtCommandUpdate_ENV_FOG_DIST(evtCommandWork_s *work);
void evtCommandDestroy_ENV_FOG_DIST(evtCommandWork_s *work);
char evtCommandRequest_ENV_FOG_HEIGHT(evtCommandWork_s *work);
s64 evtCommandUpdateHeightFog(evtMoverTaskContext_tag *a0);
void evtCommandReleaseMoverSlot(evtReleaseMoverSlotCmdWork_tag *a0);
s64 evtCommandRequestEnvBloom(evtCommandArgEnv_tag *a0);
s64 evtCommandUpdatePersonaStatus(evtMoverTaskContext_tag *a0);
void evtCommandReleaseMoverItem(evtReleaseMoverItemCmdWork_tag *a0);
s64 evtCommandRenderPersonaStatus(s64 a1, s64 a1_);
s64 evtCommandRequestEnvBloomAdd(evtCommandArgEnv_tag *a0);
s64 evtCommandUpdateColorCorrect(evtMoverTaskContext_tag *a0);
void evtCommandReleaseMoverEntry(evtReleaseMoverEntryCmdWork_tag *a0);
void evtCommandRenderColorCorrect(s64 a1, s64 a1_);
s64 evtCommandRequestEnvToneColor(evtCommandArgEnv_tag *a0);
s64 evtCommandUpdateClearColor(evtTask_tag *a0);
void evtCommandReleaseMoverPair(evtReleaseMoverPairCmdWork_tag *a0);
void evtCommandRenderClearColor(s64 a1, u32 *a1_);
#ifdef __cplusplus
}
#endif
