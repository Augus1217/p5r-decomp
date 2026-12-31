#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class evtSkipObject
{
public:
    virtual ~evtSkipObject();
    virtual s64 SoundGetListEnd();
};
SIZE_ASSERT(evtSkipObject, 8);
#endif

/// Size 0x80.
typedef struct fldEffect_tag
{
    u8 unk0[48]; ///< 0x0
    s32 mode; ///< 0x30
    u8 unk34[1]; ///< 0x34
    u8 visible; ///< 0x35
    u8 unk36[2]; ///< 0x36
    u8 flags; ///< 0x38
    u8 stateFlags; ///< 0x39
    u8 unk3a[1]; ///< 0x3A
    u8 ctrlFlags; ///< 0x3B
    u8 unk3c[4]; ///< 0x3C
    s32 enabled; ///< 0x40
    u8 unk44[20]; ///< 0x44
    f32 phase; ///< 0x58
    f32 pulseTimer; ///< 0x5C
    s32 prevValue; ///< 0x60
    f32 value; ///< 0x64
    f32 target; ///< 0x68
    f32 timer; ///< 0x6C
    s32 scale; ///< 0x70
    f32 frameTimer; ///< 0x74
    s32 frame; ///< 0x78
    u8 drawFlags; ///< 0x7C
    u8 pad_7d[3]; ///< 0x7D
} fldEffect;
SIZE_ASSERT(fldEffect, 128);
OFFSET_ASSERT(fldEffect, unk0, 0);
OFFSET_ASSERT(fldEffect, mode, 48);
OFFSET_ASSERT(fldEffect, unk34, 52);
OFFSET_ASSERT(fldEffect, visible, 53);
OFFSET_ASSERT(fldEffect, unk36, 54);
OFFSET_ASSERT(fldEffect, flags, 56);
OFFSET_ASSERT(fldEffect, stateFlags, 57);
OFFSET_ASSERT(fldEffect, unk3a, 58);
OFFSET_ASSERT(fldEffect, ctrlFlags, 59);
OFFSET_ASSERT(fldEffect, unk3c, 60);
OFFSET_ASSERT(fldEffect, enabled, 64);
OFFSET_ASSERT(fldEffect, unk44, 68);
OFFSET_ASSERT(fldEffect, phase, 88);
OFFSET_ASSERT(fldEffect, pulseTimer, 92);
OFFSET_ASSERT(fldEffect, prevValue, 96);
OFFSET_ASSERT(fldEffect, value, 100);
OFFSET_ASSERT(fldEffect, target, 104);
OFFSET_ASSERT(fldEffect, timer, 108);
OFFSET_ASSERT(fldEffect, scale, 112);
OFFSET_ASSERT(fldEffect, frameTimer, 116);
OFFSET_ASSERT(fldEffect, frame, 120);
OFFSET_ASSERT(fldEffect, drawFlags, 124);

/// Size 0x80.
typedef struct fldMenuItem_tag
{
    s64 pSpr; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s32 index; ///< 0x30
    u8 isActive; ///< 0x34
    u8 isVisible; ///< 0x35
    u8 unk36[2]; ///< 0x36
    u8 itemFlags; ///< 0x38
    s8 subFlags; ///< 0x39
    u8 unk3a[1]; ///< 0x3A
    s8 lockFlags; ///< 0x3B
    u8 unk3c[4]; ///< 0x3C
    s32 state; ///< 0x40
    u8 unk44[20]; ///< 0x44
    f32 posX; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 posY; ///< 0x60
    u8 unk64[12]; ///< 0x64
    f32 scale; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s32 iconIndex; ///< 0x78
    u8 flags; ///< 0x7C
    u8 unk7d[1]; ///< 0x7D
    u8 attrs; ///< 0x7E
    u8 pad_7f[1]; ///< 0x7F
} fldMenuItem;
SIZE_ASSERT(fldMenuItem, 128);
OFFSET_ASSERT(fldMenuItem, pSpr, 0);
OFFSET_ASSERT(fldMenuItem, unk8, 8);
OFFSET_ASSERT(fldMenuItem, index, 48);
OFFSET_ASSERT(fldMenuItem, isActive, 52);
OFFSET_ASSERT(fldMenuItem, isVisible, 53);
OFFSET_ASSERT(fldMenuItem, unk36, 54);
OFFSET_ASSERT(fldMenuItem, itemFlags, 56);
OFFSET_ASSERT(fldMenuItem, subFlags, 57);
OFFSET_ASSERT(fldMenuItem, unk3a, 58);
OFFSET_ASSERT(fldMenuItem, lockFlags, 59);
OFFSET_ASSERT(fldMenuItem, unk3c, 60);
OFFSET_ASSERT(fldMenuItem, state, 64);
OFFSET_ASSERT(fldMenuItem, unk44, 68);
OFFSET_ASSERT(fldMenuItem, posX, 88);
OFFSET_ASSERT(fldMenuItem, unk5c, 92);
OFFSET_ASSERT(fldMenuItem, posY, 96);
OFFSET_ASSERT(fldMenuItem, unk64, 100);
OFFSET_ASSERT(fldMenuItem, scale, 112);
OFFSET_ASSERT(fldMenuItem, unk74, 116);
OFFSET_ASSERT(fldMenuItem, iconIndex, 120);
OFFSET_ASSERT(fldMenuItem, flags, 124);
OFFSET_ASSERT(fldMenuItem, unk7d, 125);
OFFSET_ASSERT(fldMenuItem, attrs, 126);

/// Size 0x18.
typedef struct fldMeshMaterial_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pMaterials; ///< 0x10
} fldMeshMaterial;
SIZE_ASSERT(fldMeshMaterial, 24);
OFFSET_ASSERT(fldMeshMaterial, unk0, 0);
OFFSET_ASSERT(fldMeshMaterial, flags, 8);
OFFSET_ASSERT(fldMeshMaterial, unkc, 12);
OFFSET_ASSERT(fldMeshMaterial, pMaterials, 16);

/// Size 0xA8.
typedef struct lpsLipsSoundInfo_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[56]; ///< 0x10
    s32 unk48; ///< 0x48
    u8 unk4c[72]; ///< 0x4C
    u8 pad_94[4]; ///< 0x94
    s64 unk94; ///< 0x98
    s32 unk9c; ///< 0xA0
    u8 pad_a4[4]; ///< 0xA4
} lpsLipsSoundInfo;
SIZE_ASSERT(lpsLipsSoundInfo, 168);
OFFSET_ASSERT(lpsLipsSoundInfo, unk0, 0);
OFFSET_ASSERT(lpsLipsSoundInfo, unk8, 8);
OFFSET_ASSERT(lpsLipsSoundInfo, unk10, 16);
OFFSET_ASSERT(lpsLipsSoundInfo, unk48, 72);
OFFSET_ASSERT(lpsLipsSoundInfo, unk4c, 76);
OFFSET_ASSERT(lpsLipsSoundInfo, unk94, 152);
OFFSET_ASSERT(lpsLipsSoundInfo, unk9c, 160);

#ifdef __cplusplus
extern "C" {
#endif
void evtSoundEplSetPadEnable(bool enable);
gfdTask *fldUpdateMovieFlag(void);
void addMeshTexture(fldMeshMaterial *pMeshMaterial, gfdTexture *pNewTexture, gfdTexture **ppOldTexture);
void fldEffectUpdate(fldEffect *a0, f32 a1, u32 a2, char *a3, u32 a4);
void fldDrawScreenBorder(void) HIDDEN;
void fldDrawMenuItem(s64 a0, fldMenuItem *a1) HIDDEN;
s64 fldSpriteDraw(sprWork_s *pSprite, s64 animId, s64 initFlags, s64 drawPrio, s64 posMode, f32 x, f32 y, f64 rotDeg, f64 scale);
bool fldCanDrawMenu(void);
gfdNode *fldMeshCalcScreenBox(gfdMesh *a0) HIDDEN;
f32 fldMatrix4Mul(f32 *a1, _VmathMatrix4 *a2, f32 *a3);
void fldDrawScreenTexture(long double a0, f64 a1, f64 a2, f64 a3, f64 a4, long double a5, s64 a6, cmpDetailPageTexture *a7) HIDDEN;
s64 evtSoundGetListEnd(void);
s64 evtSoundMakeLsdPath(s64 a1);
s64 evtSoundRequestSetup(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 evtSoundRequestSetupFlags(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
char evtSoundSyncSetup(void);
void evtSoundRelease(s32 bFlag);
s64 evtSoundStopAll(void);
void evtSoundFadeOutMainPlayer(s32 fadeTime);
s64 evtSoundStopSE(s64 a1, s64 a2);
void evtSoundStopBGM(s32 fadeTime);
s64 evtSoundFadeOutPlayers(s64 a1);
void evtSoundStopVoice(u32 voiceCue);
s64 evtCtrlSetSoundPause(bool isPause);
s64 evtSetVolumeClamped(f32 requestedVolume);
extern u8 fldIconIds[4] HIDDEN;
extern fldLayoutEntry fldBorderData HIDDEN;
extern u32 fldPanelRows[12] HIDDEN;
extern char evtSoundState[0] HIDDEN;
extern u8 evtSoundFlags[4] HIDDEN;
extern sndAppPlayer *evtSoundSePlayer HIDDEN;
extern lpsLipsSoundInfo evtSoundLipsInfo HIDDEN;
#ifdef __cplusplus
}
#endif
