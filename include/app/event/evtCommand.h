#pragma once

#include "types.h"
#include "forward.h"

struct evtCmd_SKY_FILTER_GB_t
{
    u8 Visible;
    u8 unk1[3];
    s32 BlendMode;
    f32 Alpha;
    s32 ID;
};
SIZE_ASSERT(evtCmd_SKY_FILTER_GB_t, 16);
OFFSET_ASSERT(evtCmd_SKY_FILTER_GB_t, Visible, 0);
OFFSET_ASSERT(evtCmd_SKY_FILTER_GB_t, unk1, 1);
OFFSET_ASSERT(evtCmd_SKY_FILTER_GB_t, BlendMode, 4);
OFFSET_ASSERT(evtCmd_SKY_FILTER_GB_t, Alpha, 8);
OFFSET_ASSERT(evtCmd_SKY_FILTER_GB_t, ID, 12);

struct evtCommandInfo_t
{
    evtFileCommandCode_t *pCommandCode;
    evtCommandData_t *pCommandData;
    void *pFileParamControl;
    void *pEditorCommandData;
};
SIZE_ASSERT(evtCommandInfo_t, 32);
OFFSET_ASSERT(evtCommandInfo_t, pCommandCode, 0);
OFFSET_ASSERT(evtCommandInfo_t, pCommandData, 8);
OFFSET_ASSERT(evtCommandInfo_t, pFileParamControl, 16);
OFFSET_ASSERT(evtCommandInfo_t, pEditorCommandData, 24);

struct evtCommandSkyFilterState_tag
{
    u8 visible;
    u8 unk1[3];
    s32 skyIndex;
    f32 alpha;
    s32 blendType;
};
SIZE_ASSERT(evtCommandSkyFilterState_tag, 16);
OFFSET_ASSERT(evtCommandSkyFilterState_tag, visible, 0);
OFFSET_ASSERT(evtCommandSkyFilterState_tag, unk1, 1);
OFFSET_ASSERT(evtCommandSkyFilterState_tag, skyIndex, 4);
OFFSET_ASSERT(evtCommandSkyFilterState_tag, alpha, 8);
OFFSET_ASSERT(evtCommandSkyFilterState_tag, blendType, 12);

#ifdef __cplusplus
extern "C" {
#endif
evtCommandInfo_t *evtGetCommandInfo_TEX_REGISTER(void);
evtCommandInfo_t *evtGetCommandInfo_TEX_COLOR(void);
evtCommandInfo_t *evtGetCommandInfo_TEX_SCALE(void);
evtCommandInfo_t *evtGetCommandInfo_FIELD_SET(void);
bool evtCommandIsActive(evtRequest_tag *a0);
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
s64 evtCommandGetSkyFilterState(evtCommandSkyFilterState_tag *a0);
s64 evtCmd_SKY_FILTER_GB_Restore(evtCmd_SKY_FILTER_GB_t *a0);
evtCommandInfo_t *evtGetCommandInfo_PFX_BLUR_NOISE(void);
evtCommandInfo_t *evtGetCommandInfo_PFX_BLUR_DISTORT(void);
evtCommandInfo_t *evtGetCommandInfo_PFX_COLORCORRECT(void);
#ifdef __cplusplus
}
#endif
