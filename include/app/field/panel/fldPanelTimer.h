#pragma once

#include "types.h"
#include "forward.h"

struct fldPanelTimer_tag
{
    u8 unk0[40];
    s32 scaleX;
    u8 unk2c[12];
    s32 scaleY;
    u8 unk3c[4];
    s32 speed;
    u8 unk44[16];
    s32 alpha;
    u8 unk58[24];
    s32 posX;
    s32 posY;
    u8 unk78[8];
    u8 mode;
    u8 unk81[7];
    s32 duration;
    u8 unk8c[16];
    s32 fadeScale;
    u8 unka0[24];
    s32 frame;
    s32 count;
    u8 unkc0[8];
    u8 kind;
    u8 pad_c9[3];
};
SIZE_ASSERT(fldPanelTimer_tag, 204);
OFFSET_ASSERT(fldPanelTimer_tag, unk0, 0);
OFFSET_ASSERT(fldPanelTimer_tag, scaleX, 40);
OFFSET_ASSERT(fldPanelTimer_tag, unk2c, 44);
OFFSET_ASSERT(fldPanelTimer_tag, scaleY, 56);
OFFSET_ASSERT(fldPanelTimer_tag, unk3c, 60);
OFFSET_ASSERT(fldPanelTimer_tag, speed, 64);
OFFSET_ASSERT(fldPanelTimer_tag, unk44, 68);
OFFSET_ASSERT(fldPanelTimer_tag, alpha, 84);
OFFSET_ASSERT(fldPanelTimer_tag, unk58, 88);
OFFSET_ASSERT(fldPanelTimer_tag, posX, 112);
OFFSET_ASSERT(fldPanelTimer_tag, posY, 116);
OFFSET_ASSERT(fldPanelTimer_tag, unk78, 120);
OFFSET_ASSERT(fldPanelTimer_tag, mode, 128);
OFFSET_ASSERT(fldPanelTimer_tag, unk81, 129);
OFFSET_ASSERT(fldPanelTimer_tag, duration, 136);
OFFSET_ASSERT(fldPanelTimer_tag, unk8c, 140);
OFFSET_ASSERT(fldPanelTimer_tag, fadeScale, 156);
OFFSET_ASSERT(fldPanelTimer_tag, unka0, 160);
OFFSET_ASSERT(fldPanelTimer_tag, frame, 184);
OFFSET_ASSERT(fldPanelTimer_tag, count, 188);
OFFSET_ASSERT(fldPanelTimer_tag, unkc0, 192);
OFFSET_ASSERT(fldPanelTimer_tag, kind, 200);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldPanelTimerCreate(gfdTask_tag *pParent);
s64 sampleUpdate(gfdTask_tag *id, long double deltaTime);
void timerShutdown(gfdTask_tag *id);
char fldPanelTimerSetupSync(void);
void fldPanelTimerDestroy(void);
char fldPanelTimerGetExist(void);
s64 fldPanelTimerGetVisible(void);
void fldPanelTimerSetVisible(char visible);
s64 fldPanelTimerGetPause(void);
void fldPanelTimerSetPause(char pause);
s32 fldPanelTimerGetTime(void);
void fldPanelTimerSetTime(s32 sec);
void fldPanelTimerInit(fldPanelTimer_tag *a0);
void fldPanelTimerAddTime(s32 sec);
#ifdef __cplusplus
}
#endif
