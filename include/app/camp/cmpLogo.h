#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct cmpLogoDraw
{
    virtual ~cmpLogoDraw();
};
#else
struct cmpLogoDraw
{
    cmpLogoDraw_vtbl *__vftable;
};
#endif
SIZE_ASSERT(cmpLogoDraw, 8);

struct cmpLogoDraw_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(cmpLogoDraw_vtbl, 16);
OFFSET_ASSERT(cmpLogoDraw_vtbl, dtor, 0);
OFFSET_ASSERT(cmpLogoDraw_vtbl, dtor_del, 8);

struct cmpLogoStage_tag
{
    u8 unk0[4];
    s32 stage;
    u8 unk8[4];
    f32 timer;
};
SIZE_ASSERT(cmpLogoStage_tag, 16);
OFFSET_ASSERT(cmpLogoStage_tag, unk0, 0);
OFFSET_ASSERT(cmpLogoStage_tag, stage, 4);
OFFSET_ASSERT(cmpLogoStage_tag, unk8, 8);
OFFSET_ASSERT(cmpLogoStage_tag, timer, 12);

struct gfdSceneSyncExportCameraContext_tag
{
    u8 unk0[40];
    s64 pExportCameraNode;
};
SIZE_ASSERT(gfdSceneSyncExportCameraContext_tag, 48);
OFFSET_ASSERT(gfdSceneSyncExportCameraContext_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneSyncExportCameraContext_tag, pExportCameraNode, 40);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpLogoTaskUpdate(gfdTask_tag *a1);
s64 cmpFreeWorkDataB(gfdTask_tag *a0);
bool cmpIsLogoDone(void);
void cmpReleaseSlotA(void);
s64 cmpLogoDrawTaskCreate(gfdTask_tag *a0);
s64 campSequenceUpdate(gfdTask_tag *a1);
s64 cmpLogoDrawTaskFree(gfdTask_tag *a0, long double a1);
s64 cmpLogoDrawTaskKill(gfdTask_tag *a1);
s64 cmpLogoSceneDetach(void);
void cmpLogoStageDraw(s64 a0, cmpLogoStage_tag *a1);
void gfdSceneSyncExportCamera(gfdSceneSyncExportCameraContext_tag *a0);
void gameMovieCreate(gameMovieArg_tag *a0);
s64 gameMovieTaskStart(gfdTask_tag *a0, s32 a1, s16 a2);
s64 gameMovieTaskUpdate(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
