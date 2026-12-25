#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xCC.
typedef struct fldPanelTimer_tag
{
    u8 unk0[28]; ///< 0x0
    u8 scaleXTween[8]; ///< 0x1C
    u8 unk24[4]; ///< 0x24
    s32 scaleX; ///< 0x28
    u8 scaleYTween[8]; ///< 0x2C
    u8 unk34[4]; ///< 0x34
    s32 scaleY; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s32 speed; ///< 0x40
    u8 unk44[16]; ///< 0x44
    s32 alpha; ///< 0x54
    u8 unk58[24]; ///< 0x58
    s32 posX; ///< 0x70
    s32 posY; ///< 0x74
    u8 unk78[8]; ///< 0x78
    u8 mode; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s32 duration; ///< 0x88
    u8 unk8c[16]; ///< 0x8C
    s32 fadeScale; ///< 0x9C
    u8 unka0[24]; ///< 0xA0
    s32 frame; ///< 0xB8
    s32 count; ///< 0xBC
    u8 unkc0[8]; ///< 0xC0
    u8 kind; ///< 0xC8
    u8 pad_c9[3]; ///< 0xC9
} fldPanelTimer;
SIZE_ASSERT(fldPanelTimer, 204);
OFFSET_ASSERT(fldPanelTimer, unk0, 0);
OFFSET_ASSERT(fldPanelTimer, scaleXTween, 28);
OFFSET_ASSERT(fldPanelTimer, unk24, 36);
OFFSET_ASSERT(fldPanelTimer, scaleX, 40);
OFFSET_ASSERT(fldPanelTimer, scaleYTween, 44);
OFFSET_ASSERT(fldPanelTimer, unk34, 52);
OFFSET_ASSERT(fldPanelTimer, scaleY, 56);
OFFSET_ASSERT(fldPanelTimer, unk3c, 60);
OFFSET_ASSERT(fldPanelTimer, speed, 64);
OFFSET_ASSERT(fldPanelTimer, unk44, 68);
OFFSET_ASSERT(fldPanelTimer, alpha, 84);
OFFSET_ASSERT(fldPanelTimer, unk58, 88);
OFFSET_ASSERT(fldPanelTimer, posX, 112);
OFFSET_ASSERT(fldPanelTimer, posY, 116);
OFFSET_ASSERT(fldPanelTimer, unk78, 120);
OFFSET_ASSERT(fldPanelTimer, mode, 128);
OFFSET_ASSERT(fldPanelTimer, unk81, 129);
OFFSET_ASSERT(fldPanelTimer, duration, 136);
OFFSET_ASSERT(fldPanelTimer, unk8c, 140);
OFFSET_ASSERT(fldPanelTimer, fadeScale, 156);
OFFSET_ASSERT(fldPanelTimer, unka0, 160);
OFFSET_ASSERT(fldPanelTimer, frame, 184);
OFFSET_ASSERT(fldPanelTimer, count, 188);
OFFSET_ASSERT(fldPanelTimer, unkc0, 192);
OFFSET_ASSERT(fldPanelTimer, kind, 200);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldPanelTimerCreate(gfdTask *pParent);
s64 sampleUpdate(gfdTask *id, long double deltaTime) HIDDEN;
void timerShutdown(gfdTask *id) HIDDEN;
char fldPanelTimerSetupSync(void);
void fldPanelTimerDestroy(void);
char fldPanelTimerGetExist(void);
s32 fldPanelTimerGetVisible(void);
void fldPanelTimerSetVisible(char visible);
s32 fldPanelTimerGetPause(void);
void fldPanelTimerSetPause(char pause);
s32 fldPanelTimerGetTime(void);
void fldPanelTimerSetTime(s32 sec);
void fldPanelTimerInit(fldPanelTimer *a0);
void fldPanelTimerAddTime(s32 sec);
extern s32 FLD_PANEL_TIMER_EASE_START[0] HIDDEN;
extern gfdTask *pTimerTask HIDDEN;
#ifdef __cplusplus
}
#endif
