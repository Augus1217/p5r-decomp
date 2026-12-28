#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
struct evtCmd_SKY_FILTER_GB_t
{
    u8 Visible; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 BlendMode; ///< 0x4
    f32 Alpha; ///< 0x8
    s32 ID; ///< 0xC
};
SIZE_ASSERT(evtCmd_SKY_FILTER_GB_t, 16);
OFFSET_ASSERT(evtCmd_SKY_FILTER_GB_t, Visible, 0);
OFFSET_ASSERT(evtCmd_SKY_FILTER_GB_t, unk1, 1);
OFFSET_ASSERT(evtCmd_SKY_FILTER_GB_t, BlendMode, 4);
OFFSET_ASSERT(evtCmd_SKY_FILTER_GB_t, Alpha, 8);
OFFSET_ASSERT(evtCmd_SKY_FILTER_GB_t, ID, 12);

/// Size 0x20.
struct evtCommandInfo_t
{
    evtFileCommandCode_t *pCommandCode; ///< 0x0
    evtCommandData_t *pCommandData; ///< 0x8
    void *pFileParamControl; ///< 0x10
    void *pEditorCommandData; ///< 0x18
};
SIZE_ASSERT(evtCommandInfo_t, 32);
OFFSET_ASSERT(evtCommandInfo_t, pCommandCode, 0);
OFFSET_ASSERT(evtCommandInfo_t, pCommandData, 8);
OFFSET_ASSERT(evtCommandInfo_t, pFileParamControl, 16);
OFFSET_ASSERT(evtCommandInfo_t, pEditorCommandData, 24);

/// Size 0x10.
typedef struct evtCommandSkyFilterState_tag
{
    u8 visible; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 skyIndex; ///< 0x4
    f32 alpha; ///< 0x8
    s32 blendType; ///< 0xC
} evtCommandSkyFilterState;
SIZE_ASSERT(evtCommandSkyFilterState, 16);
OFFSET_ASSERT(evtCommandSkyFilterState, visible, 0);
OFFSET_ASSERT(evtCommandSkyFilterState, unk1, 1);
OFFSET_ASSERT(evtCommandSkyFilterState, skyIndex, 4);
OFFSET_ASSERT(evtCommandSkyFilterState, alpha, 8);
OFFSET_ASSERT(evtCommandSkyFilterState, blendType, 12);

#ifdef __cplusplus
extern "C" {
#endif
evtCommandInfo_t *evtGetCommandInfo_TEX_REGISTER(void);
evtCommandInfo_t *evtGetCommandInfo_TEX_COLOR(void);
evtCommandInfo_t *evtGetCommandInfo_TEX_SCALE(void);
evtCommandInfo_t *evtGetCommandInfo_FIELD_SET(void);
bool evtCommandIsActive(evtRequest *pRequest);
evtCommandInfo_t *evtGetCommandInfo_FIELD_OBJ_DISP(void);
evtCommandInfo_t *evtGetCommandInfo_FIELD_OBJ_ANIM_BASE(void);
evtCommandInfo_t *evtGetCommandInfo_CHAPTER(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_SET_DIRECT(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_SET_ASSET(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_CLIPPLANE(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_ADD_ASSET(void);
evtCommandInfo_t *evtGetCommandInfo_FRAME_JUMP(void);
evtCommandInfo_t *evtGetCommandInfo_MESSAGE(void);
evtCommandInfo_t *evtGetCommandInfo_CHAT(void);
evtCommandInfo_t *evtGetCommandInfo_SCRIPT(void);
evtCommandInfo_t *evtGetCommandInfo_SOUND(void);
evtCommandInfo_t *evtGetCommandInfo_SCNSHOT_CAPTURE(void);
evtCommandInfo_t *evtGetCommandInfo_ENV(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_LIGHT_0(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_LIGHT_INDEP(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_FOG_DIST(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_FOG_HEIGHT(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_HDR(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_DOF(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_SSAO(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_SHADOW(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_CORRECT(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_OUTLINE(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_BGCOLOR(void);
evtCommandInfo_t *evtGetCommandInfo_ENV_PHYSICS(void);
evtCommandInfo_t *evtGetCommandInfo_PFX_BLUR_RADIAL(void);
void evtCommandGetSkyFilterState(evtCommandSkyFilterState *pState);
void evtCmd_SKY_FILTER_GB_Restore(evtCmd_SKY_FILTER_GB_t *pCmd);
evtCommandInfo_t *evtGetCommandInfo_PFX_BLUR_NOISE(void);
evtCommandInfo_t *evtGetCommandInfo_PFX_BLUR_DISTORT(void);
evtCommandInfo_t *evtGetCommandInfo_PFX_COLORCORRECT(void);
extern evtCommandInfo_t s_CommandInfo_TEX_REGISTER HIDDEN;
extern evtCommandInfo_t s_CommandInfo_TEX_COLOR HIDDEN;
extern evtCommandInfo_t s_CommandInfo_TEX_SCALE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_FIELD_SET HIDDEN;
extern evtCommandInfo_t s_CommandInfo_FIELD_OBJ_DISP HIDDEN;
extern evtCommandInfo_t s_CommandInfo_FIELD_OBJ_ANIM_BASE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CHAPTER HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAMERA_SET_DIRECT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAMERA_SET_ASSET HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAMERA_CLIPPLANE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAMERA_ADD_ASSET HIDDEN;
extern evtCommandInfo_t s_CommandInfo_FRAME_JUMP HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MESSAGE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CHAT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_SCRIPT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_SOUND HIDDEN;
extern evtCommandInfo_t s_CommandInfo_SCNSHOT_CAPTURE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_LIGHT_0 HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_LIGHT_INDEP HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_FOG_DIST HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_FOG_HEIGHT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_HDR HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_DOF HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_SSAO HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_SHADOW HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_CORRECT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_OUTLINE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_BGCOLOR HIDDEN;
extern evtCommandInfo_t s_CommandInfo_ENV_PHYSICS HIDDEN;
extern evtCommandInfo_t s_CommandInfo_PFX_BLUR_RADIAL HIDDEN;
extern evtCommandInfo_t s_CommandInfo_PFX_BLUR_NOISE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_PFX_BLUR_DISTORT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_PFX_COLORCORRECT HIDDEN;
#ifdef __cplusplus
}
#endif
