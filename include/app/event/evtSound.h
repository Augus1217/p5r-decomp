#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct evtSkipObject
{
    virtual ~evtSkipObject();
};
#else
struct evtSkipObject
{
    evtSkipObject_vtbl *__vftable;
};
#endif
SIZE_ASSERT(evtSkipObject, 8);

struct evtSkipObject_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*SoundGetListEnd)(void);
};
SIZE_ASSERT(evtSkipObject_vtbl, 24);
OFFSET_ASSERT(evtSkipObject_vtbl, dtor, 0);
OFFSET_ASSERT(evtSkipObject_vtbl, dtor_del, 8);
OFFSET_ASSERT(evtSkipObject_vtbl, SoundGetListEnd, 16);

struct fldEffect_tag
{
    u8 unk0[48];
    s32 mode;
    u8 unk34[1];
    u8 visible;
    u8 unk36[2];
    u8 flags;
    u8 stateFlags;
    u8 unk3a[1];
    u8 ctrlFlags;
    u8 unk3c[4];
    s32 enabled;
    u8 unk44[20];
    f32 phase;
    f32 pulseTimer;
    s32 prevValue;
    f32 value;
    f32 target;
    f32 timer;
    s32 scale;
    f32 frameTimer;
    s32 frame;
    u8 drawFlags;
    u8 pad_7d[3];
};
SIZE_ASSERT(fldEffect_tag, 128);
OFFSET_ASSERT(fldEffect_tag, unk0, 0);
OFFSET_ASSERT(fldEffect_tag, mode, 48);
OFFSET_ASSERT(fldEffect_tag, unk34, 52);
OFFSET_ASSERT(fldEffect_tag, visible, 53);
OFFSET_ASSERT(fldEffect_tag, unk36, 54);
OFFSET_ASSERT(fldEffect_tag, flags, 56);
OFFSET_ASSERT(fldEffect_tag, stateFlags, 57);
OFFSET_ASSERT(fldEffect_tag, unk3a, 58);
OFFSET_ASSERT(fldEffect_tag, ctrlFlags, 59);
OFFSET_ASSERT(fldEffect_tag, unk3c, 60);
OFFSET_ASSERT(fldEffect_tag, enabled, 64);
OFFSET_ASSERT(fldEffect_tag, unk44, 68);
OFFSET_ASSERT(fldEffect_tag, phase, 88);
OFFSET_ASSERT(fldEffect_tag, pulseTimer, 92);
OFFSET_ASSERT(fldEffect_tag, prevValue, 96);
OFFSET_ASSERT(fldEffect_tag, value, 100);
OFFSET_ASSERT(fldEffect_tag, target, 104);
OFFSET_ASSERT(fldEffect_tag, timer, 108);
OFFSET_ASSERT(fldEffect_tag, scale, 112);
OFFSET_ASSERT(fldEffect_tag, frameTimer, 116);
OFFSET_ASSERT(fldEffect_tag, frame, 120);
OFFSET_ASSERT(fldEffect_tag, drawFlags, 124);

struct fldMenuItem_tag
{
    s64 pSpr;
    u8 unk8[40];
    s32 index;
    u8 isActive;
    u8 isVisible;
    u8 unk36[10];
    s32 state;
    u8 unk44[20];
    f32 posX;
    u8 unk5c[4];
    f32 posY;
    u8 unk64[12];
    f32 scale;
    u8 unk74[4];
    s32 iconIndex;
    u8 flags;
    u8 unk7d[1];
    u8 attrs;
    u8 pad_7f[1];
};
SIZE_ASSERT(fldMenuItem_tag, 128);
OFFSET_ASSERT(fldMenuItem_tag, pSpr, 0);
OFFSET_ASSERT(fldMenuItem_tag, unk8, 8);
OFFSET_ASSERT(fldMenuItem_tag, index, 48);
OFFSET_ASSERT(fldMenuItem_tag, isActive, 52);
OFFSET_ASSERT(fldMenuItem_tag, isVisible, 53);
OFFSET_ASSERT(fldMenuItem_tag, unk36, 54);
OFFSET_ASSERT(fldMenuItem_tag, state, 64);
OFFSET_ASSERT(fldMenuItem_tag, unk44, 68);
OFFSET_ASSERT(fldMenuItem_tag, posX, 88);
OFFSET_ASSERT(fldMenuItem_tag, unk5c, 92);
OFFSET_ASSERT(fldMenuItem_tag, posY, 96);
OFFSET_ASSERT(fldMenuItem_tag, unk64, 100);
OFFSET_ASSERT(fldMenuItem_tag, scale, 112);
OFFSET_ASSERT(fldMenuItem_tag, unk74, 116);
OFFSET_ASSERT(fldMenuItem_tag, iconIndex, 120);
OFFSET_ASSERT(fldMenuItem_tag, flags, 124);
OFFSET_ASSERT(fldMenuItem_tag, unk7d, 125);
OFFSET_ASSERT(fldMenuItem_tag, attrs, 126);

struct fldMeshMaterial_tag
{
    u8 unk0[8];
    s32 flags;
    u8 unkc[4];
    s64 pMaterials;
};
SIZE_ASSERT(fldMeshMaterial_tag, 24);
OFFSET_ASSERT(fldMeshMaterial_tag, unk0, 0);
OFFSET_ASSERT(fldMeshMaterial_tag, flags, 8);
OFFSET_ASSERT(fldMeshMaterial_tag, unkc, 12);
OFFSET_ASSERT(fldMeshMaterial_tag, pMaterials, 16);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *evtSoundEplSetPadEnable(char a1);
gfdTask_tag *fldUpdateMovieFlag(void);
void addMeshTexture(fldMeshMaterial_tag *a0, gfdTexture_tag *a1, gfdTexture_tag **a3);
void fldEffectUpdate(fldEffect_tag *a0, f32 a1, u32 a2, char *a3, u32 a4);
void fldDrawScreenBorder(void);
void fldDrawMenuItem(s64 a0, fldMenuItem_tag *a1);
s64 fldSpriteDraw(sprWork_s *pSprite, s64 animId, s64 initFlags, s64 drawPrio, s64 posMode, f32 x, f32 y, f64 rotDeg, f64 scale);
bool fldCanDrawMenu(void);
gfdNode_tag *fldMeshCalcScreenBox(gfdMesh_tag *a0);
f32 fldMatrix4Mul(f32 *a1, _VmathMatrix4 *a1_, f32 *a3);
void fldDrawScreenTexture(long double a0, f64 a1, f64 a2, f64 a3, f64 a4, long double a5, s64 a6, cmpDetailPageTexture_tag *a7);
s64 evtSoundGetListEnd(void);
s64 evtSoundMakeLsdPath(s64 a1);
s64 evtSoundRequestSetup(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 evtSoundRequestSetupFlags(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
char evtSoundSyncSetup(void);
void evtSoundRelease(s64 a1);
s64 evtSoundStopAll(void);
sndAppPlayer_tag *evtSoundFadeOutMainPlayer(u64 a0);
s64 evtSoundStopSE(s64 a1, s64 a1_);
s64 evtSoundStopBGM(s32 fadeTime);
s64 evtSoundFadeOutPlayers(s64 a1);
void evtSoundStopVoice(u32 a0);
s64 evtCtrlSetSoundPause(char isPause);
s64 evtSetVolumeClamped(f32 a0);
#ifdef __cplusplus
}
#endif
