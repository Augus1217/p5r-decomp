#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct fldDrawCapturedPacket_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} fldDrawCapturedPacket;
SIZE_ASSERT(fldDrawCapturedPacket, 24);
OFFSET_ASSERT(fldDrawCapturedPacket, unk0, 0);
OFFSET_ASSERT(fldDrawCapturedPacket, pNext, 16);

/// Size 0xD4.
typedef struct fldDrawPacketTask_tag
{
    u8 unk0[208]; ///< 0x0
    f32 time; ///< 0xD0
} fldDrawPacketTask;
SIZE_ASSERT(fldDrawPacketTask, 212);
OFFSET_ASSERT(fldDrawPacketTask, unk0, 0);
OFFSET_ASSERT(fldDrawPacketTask, time, 208);

/// Size 0x8D.
typedef struct fldFadeScreen_tag
{
    u8 unk0[140]; ///< 0x0
    u8 state; ///< 0x8C
} fldFadeScreen;
SIZE_ASSERT(fldFadeScreen, 141);
OFFSET_ASSERT(fldFadeScreen, unk0, 0);
OFFSET_ASSERT(fldFadeScreen, state, 140);

/// Size 0xD0.
typedef struct fldIntroUiState_tag
{
    u8 unk0[112]; ///< 0x0
    s64 pAnimState; ///< 0x70
    s64 pSubAnimState; ///< 0x78
    s64 pLogoAnimState; ///< 0x80
    s64 pFadeAnimState; ///< 0x88
    u8 unk90[48]; ///< 0x90
    s16 flags; ///< 0xC0
    u8 unkc2[2]; ///< 0xC2
    u8 state; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5
    s32 frame; ///< 0xC8
    u8 pad_cc[4]; ///< 0xCC
} fldIntroUiState;
SIZE_ASSERT(fldIntroUiState, 208);
OFFSET_ASSERT(fldIntroUiState, unk0, 0);
OFFSET_ASSERT(fldIntroUiState, pAnimState, 112);
OFFSET_ASSERT(fldIntroUiState, pSubAnimState, 120);
OFFSET_ASSERT(fldIntroUiState, pLogoAnimState, 128);
OFFSET_ASSERT(fldIntroUiState, pFadeAnimState, 136);
OFFSET_ASSERT(fldIntroUiState, unk90, 144);
OFFSET_ASSERT(fldIntroUiState, flags, 192);
OFFSET_ASSERT(fldIntroUiState, unkc2, 194);
OFFSET_ASSERT(fldIntroUiState, state, 196);
OFFSET_ASSERT(fldIntroUiState, unkc5, 197);
OFFSET_ASSERT(fldIntroUiState, frame, 200);

/// Size 0xC0.
typedef struct fldMarukiWipeRes_tag
{
    PAK_FILE *pPak; ///< 0x0
    PAK_FILE *pPakAux; ///< 0x8
    gfdName *pName; ///< 0x10
    gfdName *pNameAux; ///< 0x18
    gfdMesh *pMesh; ///< 0x20
    gfdNode *pNode; ///< 0x28
    s32 flags; ///< 0x30
    u8 unk34[4]; ///< 0x34
    gfdTexture *pTex; ///< 0x38
    u8 unk40[32]; ///< 0x40
    cmpPanelSearchObjAnimHandle *pAnim; ///< 0x60
    cmpPanelSearchObjAnimHandle *pAnimNext; ///< 0x68
    cmpPanelSearchObjAnimHandle *pAnimPrev; ///< 0x70
    cmpPanelSearchObjAnimHandle *pAnimCur; ///< 0x78
    cmpPanelSearchObjAnimHandle *pAnimTail; ///< 0x80
    cmpPanelSearchObjAnimHandle *pAnimHead; ///< 0x88
    cmpPanelSearchObjAnimHandle *pAnimMid; ///< 0x90
    cmpPanelSearchObjAnimHandle *pAnimOld; ///< 0x98
    cmpPanelSearchObjAnimHandle *pAnimNew; ///< 0xA0
    cmpPanelSearchObjAnimHandle *pAnimSub; ///< 0xA8
    cmpPanelSearchObjAnimHandle *pAnimEx; ///< 0xB0
    cmpPanelSearchObjAnimHandle *pAnimAlt; ///< 0xB8
} fldMarukiWipeRes;
SIZE_ASSERT(fldMarukiWipeRes, 192);
OFFSET_ASSERT(fldMarukiWipeRes, pPak, 0);
OFFSET_ASSERT(fldMarukiWipeRes, pPakAux, 8);
OFFSET_ASSERT(fldMarukiWipeRes, pName, 16);
OFFSET_ASSERT(fldMarukiWipeRes, pNameAux, 24);
OFFSET_ASSERT(fldMarukiWipeRes, pMesh, 32);
OFFSET_ASSERT(fldMarukiWipeRes, pNode, 40);
OFFSET_ASSERT(fldMarukiWipeRes, flags, 48);
OFFSET_ASSERT(fldMarukiWipeRes, unk34, 52);
OFFSET_ASSERT(fldMarukiWipeRes, pTex, 56);
OFFSET_ASSERT(fldMarukiWipeRes, unk40, 64);
OFFSET_ASSERT(fldMarukiWipeRes, pAnim, 96);
OFFSET_ASSERT(fldMarukiWipeRes, pAnimNext, 104);
OFFSET_ASSERT(fldMarukiWipeRes, pAnimPrev, 112);
OFFSET_ASSERT(fldMarukiWipeRes, pAnimCur, 120);
OFFSET_ASSERT(fldMarukiWipeRes, pAnimTail, 128);
OFFSET_ASSERT(fldMarukiWipeRes, pAnimHead, 136);
OFFSET_ASSERT(fldMarukiWipeRes, pAnimMid, 144);
OFFSET_ASSERT(fldMarukiWipeRes, pAnimOld, 152);
OFFSET_ASSERT(fldMarukiWipeRes, pAnimNew, 160);
OFFSET_ASSERT(fldMarukiWipeRes, pAnimSub, 168);
OFFSET_ASSERT(fldMarukiWipeRes, pAnimEx, 176);
OFFSET_ASSERT(fldMarukiWipeRes, pAnimAlt, 184);

/// Size 0xD0.
typedef struct fldMarukiWipeRun_tag
{
    s64 pPak; ///< 0x0
    s64 pPakAux; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRenderTex; ///< 0x18
    s64 pMesh; ///< 0x20
    s64 pNode; ///< 0x28
    s32 stateFlags; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pTex; ///< 0x38
    u8 dofOn; ///< 0x40
    u8 unk41[3]; ///< 0x41
    s32 dofParams; ///< 0x44
    s32 unk48; ///< 0x48
    s32 unk4c; ///< 0x4C
    s32 unk50; ///< 0x50
    f32 unk54; ///< 0x54
    s32 unk58; ///< 0x58
    u8 unk5c[100]; ///< 0x5C
    s16 flags; ///< 0xC0
    u8 unkc2[6]; ///< 0xC2
    f32 timer; ///< 0xC8
    u8 pad_cc[4]; ///< 0xCC
} fldMarukiWipeRun;
SIZE_ASSERT(fldMarukiWipeRun, 208);
OFFSET_ASSERT(fldMarukiWipeRun, pPak, 0);
OFFSET_ASSERT(fldMarukiWipeRun, pPakAux, 8);
OFFSET_ASSERT(fldMarukiWipeRun, unk10, 16);
OFFSET_ASSERT(fldMarukiWipeRun, pRenderTex, 24);
OFFSET_ASSERT(fldMarukiWipeRun, pMesh, 32);
OFFSET_ASSERT(fldMarukiWipeRun, pNode, 40);
OFFSET_ASSERT(fldMarukiWipeRun, stateFlags, 48);
OFFSET_ASSERT(fldMarukiWipeRun, unk34, 52);
OFFSET_ASSERT(fldMarukiWipeRun, pTex, 56);
OFFSET_ASSERT(fldMarukiWipeRun, dofOn, 64);
OFFSET_ASSERT(fldMarukiWipeRun, unk41, 65);
OFFSET_ASSERT(fldMarukiWipeRun, dofParams, 68);
OFFSET_ASSERT(fldMarukiWipeRun, unk48, 72);
OFFSET_ASSERT(fldMarukiWipeRun, unk4c, 76);
OFFSET_ASSERT(fldMarukiWipeRun, unk50, 80);
OFFSET_ASSERT(fldMarukiWipeRun, unk54, 84);
OFFSET_ASSERT(fldMarukiWipeRun, unk58, 88);
OFFSET_ASSERT(fldMarukiWipeRun, unk5c, 92);
OFFSET_ASSERT(fldMarukiWipeRun, flags, 192);
OFFSET_ASSERT(fldMarukiWipeRun, unkc2, 194);
OFFSET_ASSERT(fldMarukiWipeRun, timer, 200);

/// Size 0xD0.
typedef struct fldMarukiWipe_tag
{
    s64 pWipeFile; ///< 0x0
    s64 pColorFile; ///< 0x8
    s64 pBlankRes; ///< 0x10
    s64 pBlankTex; ///< 0x18
    u8 unk20[32]; ///< 0x20
    u8 bloomOn; ///< 0x40
    u8 unk41[3]; ///< 0x41
    s32 dofParams; ///< 0x44
    s32 unk48; ///< 0x48
    s32 unk4c; ///< 0x4C
    s32 unk50; ///< 0x50
    f32 unk54; ///< 0x54
    s32 unk58; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 pListGroupMain; ///< 0x60
    s64 pListGroupSub; ///< 0x68
    s64 pListGroupFront; ///< 0x70
    s64 pListGroupBack; ///< 0x78
    s64 pListGroupFade; ///< 0x80
    s64 pListGroupTop; ///< 0x88
    s64 pListGroupBottom; ///< 0x90
    s64 pListGroupLeft; ///< 0x98
    s64 pListGroupRight; ///< 0xA0
    s64 pListGroupMask; ///< 0xA8
    s64 pListGroupOverlay; ///< 0xB0
    s64 pListGroupEffect; ///< 0xB8
    s16 wipeFlags; ///< 0xC0
    u8 unkc2[6]; ///< 0xC2
    s32 step; ///< 0xC8
    u8 pad_cc[4]; ///< 0xCC
} fldMarukiWipe;
SIZE_ASSERT(fldMarukiWipe, 208);
OFFSET_ASSERT(fldMarukiWipe, pWipeFile, 0);
OFFSET_ASSERT(fldMarukiWipe, pColorFile, 8);
OFFSET_ASSERT(fldMarukiWipe, pBlankRes, 16);
OFFSET_ASSERT(fldMarukiWipe, pBlankTex, 24);
OFFSET_ASSERT(fldMarukiWipe, unk20, 32);
OFFSET_ASSERT(fldMarukiWipe, bloomOn, 64);
OFFSET_ASSERT(fldMarukiWipe, unk41, 65);
OFFSET_ASSERT(fldMarukiWipe, dofParams, 68);
OFFSET_ASSERT(fldMarukiWipe, unk48, 72);
OFFSET_ASSERT(fldMarukiWipe, unk4c, 76);
OFFSET_ASSERT(fldMarukiWipe, unk50, 80);
OFFSET_ASSERT(fldMarukiWipe, unk54, 84);
OFFSET_ASSERT(fldMarukiWipe, unk58, 88);
OFFSET_ASSERT(fldMarukiWipe, unk5c, 92);
OFFSET_ASSERT(fldMarukiWipe, pListGroupMain, 96);
OFFSET_ASSERT(fldMarukiWipe, pListGroupSub, 104);
OFFSET_ASSERT(fldMarukiWipe, pListGroupFront, 112);
OFFSET_ASSERT(fldMarukiWipe, pListGroupBack, 120);
OFFSET_ASSERT(fldMarukiWipe, pListGroupFade, 128);
OFFSET_ASSERT(fldMarukiWipe, pListGroupTop, 136);
OFFSET_ASSERT(fldMarukiWipe, pListGroupBottom, 144);
OFFSET_ASSERT(fldMarukiWipe, pListGroupLeft, 152);
OFFSET_ASSERT(fldMarukiWipe, pListGroupRight, 160);
OFFSET_ASSERT(fldMarukiWipe, pListGroupMask, 168);
OFFSET_ASSERT(fldMarukiWipe, pListGroupOverlay, 176);
OFFSET_ASSERT(fldMarukiWipe, pListGroupEffect, 184);
OFFSET_ASSERT(fldMarukiWipe, wipeFlags, 192);
OFFSET_ASSERT(fldMarukiWipe, unkc2, 194);
OFFSET_ASSERT(fldMarukiWipe, step, 200);

/// Size 0xD0.
typedef struct fldPanelTwinSceneWork_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pMesh; ///< 0x20
    s64 pNode; ///< 0x28
    s32 flags; ///< 0x30
    u8 unk34[44]; ///< 0x34
    s64 pAnimState; ///< 0x60
    s64 pAnimTarget; ///< 0x68
    s64 pAnimIn; ///< 0x70
    s64 pAnimOut; ///< 0x78
    s64 pAnimHold; ///< 0x80
    s64 pAnimEnd; ///< 0x88
    cmpUiAnimObjectState *pAnimStates[6]; ///< 0x90
    s16 drawFlags; ///< 0xC0
    u8 unkc2[2]; ///< 0xC2
    u8 isVisible; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5
    s32 stage; ///< 0xC8
    u8 pad_cc[4]; ///< 0xCC
} fldPanelTwinSceneWork;
SIZE_ASSERT(fldPanelTwinSceneWork, 208);
OFFSET_ASSERT(fldPanelTwinSceneWork, unk0, 0);
OFFSET_ASSERT(fldPanelTwinSceneWork, pMesh, 32);
OFFSET_ASSERT(fldPanelTwinSceneWork, pNode, 40);
OFFSET_ASSERT(fldPanelTwinSceneWork, flags, 48);
OFFSET_ASSERT(fldPanelTwinSceneWork, unk34, 52);
OFFSET_ASSERT(fldPanelTwinSceneWork, pAnimState, 96);
OFFSET_ASSERT(fldPanelTwinSceneWork, pAnimTarget, 104);
OFFSET_ASSERT(fldPanelTwinSceneWork, pAnimIn, 112);
OFFSET_ASSERT(fldPanelTwinSceneWork, pAnimOut, 120);
OFFSET_ASSERT(fldPanelTwinSceneWork, pAnimHold, 128);
OFFSET_ASSERT(fldPanelTwinSceneWork, pAnimEnd, 136);
OFFSET_ASSERT(fldPanelTwinSceneWork, pAnimStates, 144);
OFFSET_ASSERT(fldPanelTwinSceneWork, drawFlags, 192);
OFFSET_ASSERT(fldPanelTwinSceneWork, unkc2, 194);
OFFSET_ASSERT(fldPanelTwinSceneWork, isVisible, 196);
OFFSET_ASSERT(fldPanelTwinSceneWork, unkc5, 197);
OFFSET_ASSERT(fldPanelTwinSceneWork, stage, 200);

/// Size 0xC8.
typedef struct fldScreenCapture_tag
{
    u8 unk0[16]; ///< 0x0
    gfdTexture *pTexture; ///< 0x10
    gfdTexture *pTextureAux; ///< 0x18
    u8 unk20[160]; ///< 0x20
    u8 flags; ///< 0xC0
    u8 unkc1[1]; ///< 0xC1
    u8 pad_c2[6]; ///< 0xC2
} fldScreenCapture;
SIZE_ASSERT(fldScreenCapture, 200);
OFFSET_ASSERT(fldScreenCapture, unk0, 0);
OFFSET_ASSERT(fldScreenCapture, pTexture, 16);
OFFSET_ASSERT(fldScreenCapture, pTextureAux, 24);
OFFSET_ASSERT(fldScreenCapture, unk20, 32);
OFFSET_ASSERT(fldScreenCapture, flags, 192);
OFFSET_ASSERT(fldScreenCapture, unkc1, 193);

/// Size 0x50.
typedef struct fldSoundHolderOwner_tag
{
    u8 unk0[72]; ///< 0x0
    fldSoundPlayerRef *player; ///< 0x48
} fldSoundHolderOwner;
SIZE_ASSERT(fldSoundHolderOwner, 80);
OFFSET_ASSERT(fldSoundHolderOwner, unk0, 0);
OFFSET_ASSERT(fldSoundHolderOwner, player, 72);

/// Size 0x50.
typedef struct fldSoundHolder_tag
{
    u8 unk0[72]; ///< 0x0
    fldSoundPlayer *player; ///< 0x48
} fldSoundHolder;
SIZE_ASSERT(fldSoundHolder, 80);
OFFSET_ASSERT(fldSoundHolder, unk0, 0);
OFFSET_ASSERT(fldSoundHolder, player, 72);

/// Size 0x10.
typedef struct fldSoundPlayerRef_tag
{
    u8 unk0[8]; ///< 0x0
    sndAppPlayer *pPlayer; ///< 0x8
} fldSoundPlayerRef;
SIZE_ASSERT(fldSoundPlayerRef, 16);
OFFSET_ASSERT(fldSoundPlayerRef, unk0, 0);
OFFSET_ASSERT(fldSoundPlayerRef, pPlayer, 8);

/// Size 0x10.
typedef struct fldSoundPlayer_tag
{
    u8 unk0[8]; ///< 0x0
    sndAppPlayer *pPlayer; ///< 0x8
} fldSoundPlayer;
SIZE_ASSERT(fldSoundPlayer, 16);
OFFSET_ASSERT(fldSoundPlayer, unk0, 0);
OFFSET_ASSERT(fldSoundPlayer, pPlayer, 8);

/// Size 0xC1.
typedef struct fldTaskActiveState_tag
{
    u8 unk0[192]; ///< 0x0
    u8 activeFlags; ///< 0xC0
} fldTaskActiveState;
SIZE_ASSERT(fldTaskActiveState, 193);
OFFSET_ASSERT(fldTaskActiveState, unk0, 0);
OFFSET_ASSERT(fldTaskActiveState, activeFlags, 192);

/// Size 0xC5.
typedef struct fldTaskPhase_tag
{
    u8 unk0[196]; ///< 0x0
    u8 phase; ///< 0xC4
} fldTaskPhase;
SIZE_ASSERT(fldTaskPhase, 197);
OFFSET_ASSERT(fldTaskPhase, unk0, 0);
OFFSET_ASSERT(fldTaskPhase, phase, 196);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldSoundPoll(fldSoundHolder *pHolder) HIDDEN;
void fldSoundHolderFree(fldSoundHolderOwner *pOwner) HIDDEN;
void fldDrawScreenRect(s64 a0, fldFadeScreen *pScreen) HIDDEN;
s64 fldGetTaskSize(void);
void fldCaptureScreenTexture(fldScreenCapture *pCapture, long double a1);
u64 *fldAddDrawPacket(fldDrawPacketTask *a0, f32 a1, u32 a2, char *a3, u32 a4);
s64 fldDrawCapturedScreen(s64 a0, fldDrawCapturedPacket *a1) HIDDEN;
u32 *fldMarukiWipeLoad(fldMarukiWipe *pWipe, long double a1);
s64 fldMarukiWipeUpdate(fldMarukiWipeRun *a0);
void fldNoop_3(void);
bool fldIsTaskActive(fldTaskActiveState *pState);
void fldMarukiWipeFree(fldMarukiWipeRes *pRes);
bool fldIsPhaseAdvanced(fldTaskPhase *pPhase);
void fldPanelTwinSceneInit(fldPanelTwinSceneWork *a0);
utlListNodeWork_s *fldIntroUiInit(fldIntroUiState *a0);
s64 fldSoundPlayerUpdate(gfdTask *a1) HIDDEN;
s64 fldSoundPlayerDestroy(gfdTask *a0) HIDDEN;
#ifdef __cplusplus
}
#endif
