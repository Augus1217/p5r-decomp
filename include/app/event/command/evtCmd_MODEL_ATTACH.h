#pragma once

#include "types.h"
#include "forward.h"
#include "app/event/command/evtCmd_MODEL_LOOKAWAY.h"

/// Size 0x40.
typedef struct evtAttachAnimInitCommand_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pData; ///< 0x38
} evtAttachAnimInitCommand;
SIZE_ASSERT(evtAttachAnimInitCommand, 64);
OFFSET_ASSERT(evtAttachAnimInitCommand, unk0, 0);
OFFSET_ASSERT(evtAttachAnimInitCommand, pData, 56);

/// Size 0x40.
typedef struct evtDetachInitCommand_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pData; ///< 0x38
} evtDetachInitCommand;
SIZE_ASSERT(evtDetachInitCommand, 64);
OFFSET_ASSERT(evtDetachInitCommand, unk0, 0);
OFFSET_ASSERT(evtDetachInitCommand, pData, 56);

/// Size 0x40.
struct evtFileCommandData_s
{
    s32 CommandID; ///< 0x0
    evtFileCommandHeader_t Header; ///< 0x4
    u8 unk34[4]; ///< 0x34
    evtFileCommandData_s_38_t *pParam; ///< 0x38
};
SIZE_ASSERT(evtFileCommandData_s, 64);
OFFSET_ASSERT(evtFileCommandData_s, CommandID, 0);
OFFSET_ASSERT(evtFileCommandData_s, Header, 4);
OFFSET_ASSERT(evtFileCommandData_s, unk34, 52);
OFFSET_ASSERT(evtFileCommandData_s, pParam, 56);

/// Size 0x60.
struct evtFileCommandData_s_38_t
{
    s32 flags; ///< 0x0
    s32 posX; ///< 0x4
    f32 time; ///< 0x8
    s32 posZ; ///< 0xC
    f32 posY; ///< 0x10
    f32 rotX; ///< 0x14
    f32 rotZ; ///< 0x18
    f32 fovY; ///< 0x1C
    f32 mode; ///< 0x20
    f32 focalPlane; ///< 0x24
    f32 nearBlurPlane; ///< 0x28
    f32 farBlurPlane; ///< 0x2C
    s32 blurScale; ///< 0x30
    s32 gaussType; ///< 0x34
    s32 aperture; ///< 0x38
    s32 focusDist; ///< 0x3C
    s32 kind; ///< 0x40
    s32 auxA; ///< 0x44
    s32 auxB; ///< 0x48
    s32 auxC; ///< 0x4C
    s32 auxD; ///< 0x50
    s32 auxE; ///< 0x54
    s32 auxF; ///< 0x58
    s32 auxG; ///< 0x5C
};
SIZE_ASSERT(evtFileCommandData_s_38_t, 96);
OFFSET_ASSERT(evtFileCommandData_s_38_t, flags, 0);
OFFSET_ASSERT(evtFileCommandData_s_38_t, posX, 4);
OFFSET_ASSERT(evtFileCommandData_s_38_t, time, 8);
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
s32 evtFileAttachAsset(evtModelCommand *pCommand);
void evtDetachInit(s64 a0, evtDetachInitCommand *a1);
void evtFileParamInput_MODEL_DETACH(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_MODEL_DETACH(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
s32 evtFileDetachAsset(evtModelCommand *pCommand);
void evtAttachAnimInit(s64 a0, evtAttachAnimInitCommand *a1);
#ifdef __cplusplus
}
#endif
