#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/event/evtFileMisc.h"
#include "app/field/fldMisc.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdEnvironmentRelease(gfdEnvironment_tag *a1);
s64 gfdEnvironmentApplyScene(gfdEnvironment_tag *a0);
void gfdEnvironmentLightApplyScene(gfdEnvironmentLight_tag *pEnvLight, s32 index);
void gfdEnvironmentIndependenceLightApplyScene(gfdEnvironmentLight_tag *pEnvLight);
void gfdEnvironmentCameraApplyScene(gfdEnvironmentCamera_tag *pEnvCamera);
void gfdEnvironmentFogApplyScene(gfdEnvironmentFog_tag *pEnvFog);
void gfdEnvironmentHeightFogApplyScene(gfdEnvironmentHeightFog_tag *pEnvHeightFog);
void gfdEnvironmentHDRApplyScene(gfdEnvironmentHDR_tag *pEnvHDR);
s64 gfdEnvironmentDOFApplyScene(gfdEnvironmentDOF_tag *a0, u64 a1);
void gfdEnvironmentPersonaStatusSet(shdPersonaStatusFlagSet_tag *a0);
void gfdEnvironmentShadowApplyScene(gfdEnvironmentShadow_tag *pEnvShadow);
void gfdEnvironmentColorCorrectApplyScene(gfdEnvironmentColorCorrect_tag *pEnvColorCorrect);
void gfdEnvironmentLightMapApplyScene(gfdLightMapSceneState_tag *a0);
void gfdEnvironmentSetStatusFlags(shdPersonaStatusFlagSet_tag *a0);
void gfdEnvironmentSetParam(u32 *a0);
void gfdEnvironmentPhysicsApplyScene(gfdEnvironmentPhysics_tag *pEnvPhysics);
void gfdEnvironmentClearColorApplyScene(u32 clearColor);
s64 gfdEnvironmentAcquireScene(gfdEnvironment_tag *a0);
gfdEnvironment_tag *gfdEnvironmentLoad(s64 a1, s64 a1_);
gfdEnvironment_tag *gfdEnvironmentLoadAsyncFromFile(char *pFilename);
void gfdEnvironmentLoadAsyncFromFileJob(gfdJobWork_tag *pWork);
bool gfdEnvironmentCheckPrepared(gfdEnvironmentObject_tag *a0);
char gfdEnvironmentStreamReadInside(gfdStream_tag *pStream, gfdEnvironment_tag *pEnv);
s64 gfdEnvironmentCopy(s64 a1, s64 a1_);
f32 gfdFadeNearGet(void);
f32 gfdFadeFarGet(void);
#ifdef __cplusplus
}
#endif
