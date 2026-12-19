#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class cmpLogoDraw
{
public:
    virtual ~cmpLogoDraw();
};
SIZE_ASSERT(cmpLogoDraw, 8);
#endif

/// Size 0x10.
typedef struct cmpLogoStage_tag
{
    u8 unk0[4]; ///< 0x0
    s32 stage; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 timer; ///< 0xC
} cmpLogoStage;
SIZE_ASSERT(cmpLogoStage, 16);
OFFSET_ASSERT(cmpLogoStage, unk0, 0);
OFFSET_ASSERT(cmpLogoStage, stage, 4);
OFFSET_ASSERT(cmpLogoStage, unk8, 8);
OFFSET_ASSERT(cmpLogoStage, timer, 12);

/// Size 0x30.
typedef struct gfdSceneSyncExportCameraContext_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pExportCameraNode; ///< 0x28
} gfdSceneSyncExportCameraContext;
SIZE_ASSERT(gfdSceneSyncExportCameraContext, 48);
OFFSET_ASSERT(gfdSceneSyncExportCameraContext, unk0, 0);
OFFSET_ASSERT(gfdSceneSyncExportCameraContext, pExportCameraNode, 40);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpLogoTaskUpdate(gfdTask *a1);
s64 cmpFreeWorkDataB(gfdTask *a0);
bool cmpIsLogoDone(void);
void cmpReleaseSlotA(void);
s64 cmpLogoDrawTaskCreate(gfdTask *a0);
s64 campSequenceUpdate(gfdTask *a1);
s64 cmpLogoDrawTaskFree(gfdTask *a0, long double a1);
s32 cmpLogoDrawTaskKill(gfdTask *a1);
s64 cmpLogoSceneDetach(void);
void cmpLogoStageDraw(s64 a0, cmpLogoStage *a1);
void gfdSceneSyncExportCamera(gfdSceneSyncExportCameraContext *a0);
void gameMovieCreate(gameMovieArg_t *a0);
s64 gameMovieTaskStart(gfdTask *a0, s32 a1, s16 a2);
s64 gameMovieTaskUpdate(gfdTask *a0);
extern const char *gameMovieDrawNameRef;
extern void *s_CmpLogoTask HIDDEN;
#ifdef __cplusplus
}
#endif
