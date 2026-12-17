#pragma once

#include "types.h"
#include "forward.h"

struct evtAttachAnimInitCommand_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(evtAttachAnimInitCommand_tag, 64);
OFFSET_ASSERT(evtAttachAnimInitCommand_tag, unk0, 0);
OFFSET_ASSERT(evtAttachAnimInitCommand_tag, pData, 56);

struct evtDetachInitCommand_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(evtDetachInitCommand_tag, 64);
OFFSET_ASSERT(evtDetachInitCommand_tag, unk0, 0);
OFFSET_ASSERT(evtDetachInitCommand_tag, pData, 56);

struct evtFileCommandHeader_t
{
    u8 CommandCode[4];
    s16 CommandVersion;
    s16 CommandType;
    s32 AssetID;
    s32 Flags;
    s32 FrameStart;
    s32 FrameLength;
    s32 CommandParamOfs;
    s32 CommandParamSize;
    s32 CondType;
    s32 CondIndex;
    s32 CondValue;
    s32 CondCompType;
};
SIZE_ASSERT(evtFileCommandHeader_t, 48);
OFFSET_ASSERT(evtFileCommandHeader_t, CommandCode, 0);
OFFSET_ASSERT(evtFileCommandHeader_t, CommandVersion, 4);
OFFSET_ASSERT(evtFileCommandHeader_t, CommandType, 6);
OFFSET_ASSERT(evtFileCommandHeader_t, AssetID, 8);
OFFSET_ASSERT(evtFileCommandHeader_t, Flags, 12);
OFFSET_ASSERT(evtFileCommandHeader_t, FrameStart, 16);
OFFSET_ASSERT(evtFileCommandHeader_t, FrameLength, 20);
OFFSET_ASSERT(evtFileCommandHeader_t, CommandParamOfs, 24);
OFFSET_ASSERT(evtFileCommandHeader_t, CommandParamSize, 28);
OFFSET_ASSERT(evtFileCommandHeader_t, CondType, 32);
OFFSET_ASSERT(evtFileCommandHeader_t, CondIndex, 36);
OFFSET_ASSERT(evtFileCommandHeader_t, CondValue, 40);
OFFSET_ASSERT(evtFileCommandHeader_t, CondCompType, 44);

struct evtFileCommandData_s
{
    s32 CommandID;
    evtFileCommandHeader_t Header;
    u8 unk34[4];
    evtFileCommandData_s_38_t *pParam;
};
SIZE_ASSERT(evtFileCommandData_s, 64);
OFFSET_ASSERT(evtFileCommandData_s, CommandID, 0);
OFFSET_ASSERT(evtFileCommandData_s, Header, 4);
OFFSET_ASSERT(evtFileCommandData_s, unk34, 52);
OFFSET_ASSERT(evtFileCommandData_s, pParam, 56);

struct evtFileCommandData_s_38_t
{
    s32 flags;
    s32 posX;
    u8 unk8[4];
    s32 posZ;
    f32 posY;
    f32 rotX;
    s32 rotZ;
    f32 fovY;
    f32 mode;
    f32 focalPlane;
    f32 nearBlurPlane;
    f32 farBlurPlane;
    s32 blurScale;
    s32 gaussType;
    s32 aperture;
    s32 focusDist;
    s32 kind;
    s32 auxA;
    s32 auxB;
    s32 auxC;
    s32 auxD;
    s32 auxE;
    s32 auxF;
    s32 auxG;
};
SIZE_ASSERT(evtFileCommandData_s_38_t, 96);
OFFSET_ASSERT(evtFileCommandData_s_38_t, flags, 0);
OFFSET_ASSERT(evtFileCommandData_s_38_t, posX, 4);
OFFSET_ASSERT(evtFileCommandData_s_38_t, unk8, 8);
OFFSET_ASSERT(evtFileCommandData_s_38_t, posZ, 12);
OFFSET_ASSERT(evtFileCommandData_s_38_t, posY, 16);
OFFSET_ASSERT(evtFileCommandData_s_38_t, rotX, 20);
OFFSET_ASSERT(evtFileCommandData_s_38_t, rotZ, 24);
OFFSET_ASSERT(evtFileCommandData_s_38_t, fovY, 28);
OFFSET_ASSERT(evtFileCommandData_s_38_t, mode, 32);
OFFSET_ASSERT(evtFileCommandData_s_38_t, focalPlane, 36);
OFFSET_ASSERT(evtFileCommandData_s_38_t, nearBlurPlane, 40);
OFFSET_ASSERT(evtFileCommandData_s_38_t, farBlurPlane, 44);
OFFSET_ASSERT(evtFileCommandData_s_38_t, blurScale, 48);
OFFSET_ASSERT(evtFileCommandData_s_38_t, gaussType, 52);
OFFSET_ASSERT(evtFileCommandData_s_38_t, aperture, 56);
OFFSET_ASSERT(evtFileCommandData_s_38_t, focusDist, 60);
OFFSET_ASSERT(evtFileCommandData_s_38_t, kind, 64);
OFFSET_ASSERT(evtFileCommandData_s_38_t, auxA, 68);
OFFSET_ASSERT(evtFileCommandData_s_38_t, auxB, 72);
OFFSET_ASSERT(evtFileCommandData_s_38_t, auxC, 76);
OFFSET_ASSERT(evtFileCommandData_s_38_t, auxD, 80);
OFFSET_ASSERT(evtFileCommandData_s_38_t, auxE, 84);
OFFSET_ASSERT(evtFileCommandData_s_38_t, auxF, 88);
OFFSET_ASSERT(evtFileCommandData_s_38_t, auxG, 92);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_MODEL_ATTACH(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_MODEL_ATTACH(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
s64 evtFileAttachAsset(evtModelCommand_tag *a0);
void evtDetachInit(s64 a0, evtDetachInitCommand_tag *a1);
void evtFileParamInput_MODEL_DETACH(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_MODEL_DETACH(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
s64 evtFileDetachAsset(evtModelCommand_tag *a0);
void evtAttachAnimInit(s64 a0, evtAttachAnimInitCommand_tag *a1);
#ifdef __cplusplus
}
#endif
