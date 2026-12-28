#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x16F0.
typedef struct fldCarCtrlState_tag
{
    s64 typeCode; ///< 0x0
    u8 unk8[5856]; ///< 0x8
    s64 pSoundCtx; ///< 0x16E8
} fldCarCtrlState;
SIZE_ASSERT(fldCarCtrlState, 5872);
OFFSET_ASSERT(fldCarCtrlState, typeCode, 0);
OFFSET_ASSERT(fldCarCtrlState, unk8, 8);
OFFSET_ASSERT(fldCarCtrlState, pSoundCtx, 5864);

#ifdef __cplusplus
extern "C" {
#endif
void appResrcFieldPlaySoundEnv(appResrcUnit *pRes, s32 cueId, char *pSelector, char *pLabel);
void appResrcFieldPlayBgEnvSe(appResrcUnit *pRes, s32 id);
void appResrcFieldFadeOutBgEnvSe(appResrcUnit *a0, s64 a1, s32 a2);
s64 appResrcFieldStopBgEnvSe(appResrcUnit *pRes, s32 id);
bool appResrcFieldCheckBgEnvSePlay(appResrcUnit *pRes, s32 id);
s64 gameSetCarSoundPosition(fldCarCtrlState *a0, _VmathVector3 *a1);
s64 appResrcFieldSetHoldSoundDistance(resrcSoundHoldPlay *a0, f32 a1, f32 a2);
void appResrcFieldPlayBgEnvLineSe(appResrcUnit *pRes, s32 id);
void appResrcFieldFadeOutBgEnvLineSe(appResrcUnit *a0, s64 a1, s32 a2);
s64 appResrcFieldStopBgEnvLineSe(appResrcUnit *pRes, s32 id);
s32 appResrcFieldCheckBgEnvLineSePlay(appResrcUnit *a0);
void appResrcFieldPlayBgEnvDefSe(appResrcUnit *pRes, s32 id);
void fldNpcSeDefFadeOut(appResrcUnit *a0, s64 a1, s32 a2);
s64 fldNpcSeDefStop(appResrcUnit *pRes, s32 id);
s32 appResrcFieldCheckBgEnvDefSePlay(appResrcUnit *a0);
#ifdef __cplusplus
}
#endif
