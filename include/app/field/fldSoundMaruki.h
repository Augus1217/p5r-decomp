#pragma once

#include "types.h"
#include "forward.h"

struct fldDrawCapturedPacket_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(fldDrawCapturedPacket_tag, 24);
OFFSET_ASSERT(fldDrawCapturedPacket_tag, unk0, 0);
OFFSET_ASSERT(fldDrawCapturedPacket_tag, pNext, 16);

struct fldDrawPacketTask_tag
{
    u8 unk0[208];
    f32 time;
};
SIZE_ASSERT(fldDrawPacketTask_tag, 212);
OFFSET_ASSERT(fldDrawPacketTask_tag, unk0, 0);
OFFSET_ASSERT(fldDrawPacketTask_tag, time, 208);

struct fldFadeScreen_tag
{
    u8 unk0[140];
    u8 state;
};
SIZE_ASSERT(fldFadeScreen_tag, 141);
OFFSET_ASSERT(fldFadeScreen_tag, unk0, 0);
OFFSET_ASSERT(fldFadeScreen_tag, state, 140);

struct fldIntroUiState_tag
{
    u8 unk0[112];
    s64 pAnimState;
    s64 pSubAnimState;
    s64 pLogoAnimState;
    s64 pFadeAnimState;
    u8 unk90[48];
    s16 flags;
    u8 unkc2[2];
    u8 state;
    u8 unkc5[3];
    s32 frame;
    u8 pad_cc[4];
};
SIZE_ASSERT(fldIntroUiState_tag, 208);
OFFSET_ASSERT(fldIntroUiState_tag, unk0, 0);
OFFSET_ASSERT(fldIntroUiState_tag, pAnimState, 112);
OFFSET_ASSERT(fldIntroUiState_tag, pSubAnimState, 120);
OFFSET_ASSERT(fldIntroUiState_tag, pLogoAnimState, 128);
OFFSET_ASSERT(fldIntroUiState_tag, pFadeAnimState, 136);
OFFSET_ASSERT(fldIntroUiState_tag, unk90, 144);
OFFSET_ASSERT(fldIntroUiState_tag, flags, 192);
OFFSET_ASSERT(fldIntroUiState_tag, unkc2, 194);
OFFSET_ASSERT(fldIntroUiState_tag, state, 196);
OFFSET_ASSERT(fldIntroUiState_tag, unkc5, 197);
OFFSET_ASSERT(fldIntroUiState_tag, frame, 200);

struct fldMarukiWipeRes_tag
{
    s64 pPak;
    s64 pPakAux;
    s64 pName;
    s64 pNameAux;
    s64 pMesh;
    s64 pNode;
    u8 unk30[8];
    s64 pTex;
    u8 unk40[32];
    s64 pAnim;
    s64 pAnimNext;
    s64 pAnimPrev;
    s64 pAnimCur;
    s64 pAnimTail;
    s64 pAnimHead;
    s64 pAnimMid;
    s64 pAnimOld;
    s64 pAnimNew;
    s64 pAnimSub;
    s64 pAnimEx;
    s64 pAnimAlt;
};
SIZE_ASSERT(fldMarukiWipeRes_tag, 192);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pPak, 0);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pPakAux, 8);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pName, 16);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pNameAux, 24);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pMesh, 32);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pNode, 40);
OFFSET_ASSERT(fldMarukiWipeRes_tag, unk30, 48);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pTex, 56);
OFFSET_ASSERT(fldMarukiWipeRes_tag, unk40, 64);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnim, 96);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnimNext, 104);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnimPrev, 112);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnimCur, 120);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnimTail, 128);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnimHead, 136);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnimMid, 144);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnimOld, 152);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnimNew, 160);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnimSub, 168);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnimEx, 176);
OFFSET_ASSERT(fldMarukiWipeRes_tag, pAnimAlt, 184);

struct fldMarukiWipeRun_tag
{
    s64 pPak;
    s64 pPakAux;
    u8 unk10[8];
    s64 pRenderTex;
    s64 pMesh;
    s64 pNode;
    u8 unk30[8];
    s64 pTex;
    u8 dofOn;
    u8 unk41[3];
    s32 dofParams;
    s32 unk48;
    s32 unk4c;
    s32 unk50;
    f32 unk54;
    s32 unk58;
    u8 unk5c[100];
    s16 flags;
    u8 unkc2[6];
    f32 timer;
    u8 pad_cc[4];
};
SIZE_ASSERT(fldMarukiWipeRun_tag, 208);
OFFSET_ASSERT(fldMarukiWipeRun_tag, pPak, 0);
OFFSET_ASSERT(fldMarukiWipeRun_tag, pPakAux, 8);
OFFSET_ASSERT(fldMarukiWipeRun_tag, unk10, 16);
OFFSET_ASSERT(fldMarukiWipeRun_tag, pRenderTex, 24);
OFFSET_ASSERT(fldMarukiWipeRun_tag, pMesh, 32);
OFFSET_ASSERT(fldMarukiWipeRun_tag, pNode, 40);
OFFSET_ASSERT(fldMarukiWipeRun_tag, unk30, 48);
OFFSET_ASSERT(fldMarukiWipeRun_tag, pTex, 56);
OFFSET_ASSERT(fldMarukiWipeRun_tag, dofOn, 64);
OFFSET_ASSERT(fldMarukiWipeRun_tag, unk41, 65);
OFFSET_ASSERT(fldMarukiWipeRun_tag, dofParams, 68);
OFFSET_ASSERT(fldMarukiWipeRun_tag, unk48, 72);
OFFSET_ASSERT(fldMarukiWipeRun_tag, unk4c, 76);
OFFSET_ASSERT(fldMarukiWipeRun_tag, unk50, 80);
OFFSET_ASSERT(fldMarukiWipeRun_tag, unk54, 84);
OFFSET_ASSERT(fldMarukiWipeRun_tag, unk58, 88);
OFFSET_ASSERT(fldMarukiWipeRun_tag, unk5c, 92);
OFFSET_ASSERT(fldMarukiWipeRun_tag, flags, 192);
OFFSET_ASSERT(fldMarukiWipeRun_tag, unkc2, 194);
OFFSET_ASSERT(fldMarukiWipeRun_tag, timer, 200);

struct fldMarukiWipe_tag
{
    s64 pWipeFile;
    s64 pColorFile;
    s64 pBlankRes;
    s64 pBlankTex;
    u8 unk20[32];
    u8 bloomOn;
    u8 unk41[3];
    s32 dofParams;
    s32 unk48;
    s32 unk4c;
    s32 unk50;
    f32 unk54;
    s32 unk58;
    u8 unk5c[4];
    s64 pListGroupMain;
    s64 pListGroupSub;
    s64 pListGroupFront;
    s64 pListGroupBack;
    s64 pListGroupFade;
    s64 pListGroupTop;
    s64 pListGroupBottom;
    s64 pListGroupLeft;
    s64 pListGroupRight;
    s64 pListGroupMask;
    s64 pListGroupOverlay;
    s64 pListGroupEffect;
    s16 wipeFlags;
    u8 unkc2[6];
    s32 step;
    u8 pad_cc[4];
};
SIZE_ASSERT(fldMarukiWipe_tag, 208);
OFFSET_ASSERT(fldMarukiWipe_tag, pWipeFile, 0);
OFFSET_ASSERT(fldMarukiWipe_tag, pColorFile, 8);
OFFSET_ASSERT(fldMarukiWipe_tag, pBlankRes, 16);
OFFSET_ASSERT(fldMarukiWipe_tag, pBlankTex, 24);
OFFSET_ASSERT(fldMarukiWipe_tag, unk20, 32);
OFFSET_ASSERT(fldMarukiWipe_tag, bloomOn, 64);
OFFSET_ASSERT(fldMarukiWipe_tag, unk41, 65);
OFFSET_ASSERT(fldMarukiWipe_tag, dofParams, 68);
OFFSET_ASSERT(fldMarukiWipe_tag, unk48, 72);
OFFSET_ASSERT(fldMarukiWipe_tag, unk4c, 76);
OFFSET_ASSERT(fldMarukiWipe_tag, unk50, 80);
OFFSET_ASSERT(fldMarukiWipe_tag, unk54, 84);
OFFSET_ASSERT(fldMarukiWipe_tag, unk58, 88);
OFFSET_ASSERT(fldMarukiWipe_tag, unk5c, 92);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupMain, 96);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupSub, 104);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupFront, 112);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupBack, 120);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupFade, 128);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupTop, 136);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupBottom, 144);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupLeft, 152);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupRight, 160);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupMask, 168);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupOverlay, 176);
OFFSET_ASSERT(fldMarukiWipe_tag, pListGroupEffect, 184);
OFFSET_ASSERT(fldMarukiWipe_tag, wipeFlags, 192);
OFFSET_ASSERT(fldMarukiWipe_tag, unkc2, 194);
OFFSET_ASSERT(fldMarukiWipe_tag, step, 200);

struct fldPanelTwinSceneWork_tag
{
    u8 unk0[32];
    s64 pMesh;
    s64 pNode;
    u8 unk30[48];
    s64 pAnimState;
    s64 pAnimTarget;
    s64 pAnimIn;
    s64 pAnimOut;
    s64 pAnimHold;
    s64 pAnimEnd;
    u8 unk90[48];
    s16 drawFlags;
    u8 unkc2[2];
    u8 isVisible;
    u8 unkc5[3];
    s32 stage;
    u8 pad_cc[4];
};
SIZE_ASSERT(fldPanelTwinSceneWork_tag, 208);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, pMesh, 32);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, pNode, 40);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, unk30, 48);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, pAnimState, 96);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, pAnimTarget, 104);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, pAnimIn, 112);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, pAnimOut, 120);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, pAnimHold, 128);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, pAnimEnd, 136);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, unk90, 144);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, drawFlags, 192);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, unkc2, 194);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, isVisible, 196);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, unkc5, 197);
OFFSET_ASSERT(fldPanelTwinSceneWork_tag, stage, 200);

struct fldScreenCapture_tag
{
    u8 unk0[16];
    s64 pTexture;
    s64 pTextureAux;
    u8 unk20[162];
    u8 pad_c2[6];
};
SIZE_ASSERT(fldScreenCapture_tag, 200);
OFFSET_ASSERT(fldScreenCapture_tag, unk0, 0);
OFFSET_ASSERT(fldScreenCapture_tag, pTexture, 16);
OFFSET_ASSERT(fldScreenCapture_tag, pTextureAux, 24);
OFFSET_ASSERT(fldScreenCapture_tag, unk20, 32);

struct fldSoundHolderOwner_tag
{
    u8 unk0[72];
    fldSoundPlayerRef_tag *player;
};
SIZE_ASSERT(fldSoundHolderOwner_tag, 80);
OFFSET_ASSERT(fldSoundHolderOwner_tag, unk0, 0);
OFFSET_ASSERT(fldSoundHolderOwner_tag, player, 72);

struct fldSoundHolder_tag
{
    u8 unk0[72];
    fldSoundPlayer_tag *player;
};
SIZE_ASSERT(fldSoundHolder_tag, 80);
OFFSET_ASSERT(fldSoundHolder_tag, unk0, 0);
OFFSET_ASSERT(fldSoundHolder_tag, player, 72);

struct fldSoundPlayerRef_tag
{
    u8 unk0[8];
    s64 pPlayer;
};
SIZE_ASSERT(fldSoundPlayerRef_tag, 16);
OFFSET_ASSERT(fldSoundPlayerRef_tag, unk0, 0);
OFFSET_ASSERT(fldSoundPlayerRef_tag, pPlayer, 8);

struct fldSoundPlayer_tag
{
    u8 unk0[8];
    s64 pPlayer;
};
SIZE_ASSERT(fldSoundPlayer_tag, 16);
OFFSET_ASSERT(fldSoundPlayer_tag, unk0, 0);
OFFSET_ASSERT(fldSoundPlayer_tag, pPlayer, 8);

struct fldTaskActiveState_tag
{
    u8 unk0[192];
    u8 activeFlags;
};
SIZE_ASSERT(fldTaskActiveState_tag, 193);
OFFSET_ASSERT(fldTaskActiveState_tag, unk0, 0);
OFFSET_ASSERT(fldTaskActiveState_tag, activeFlags, 192);

struct fldTaskPhase_tag
{
    u8 unk0[196];
    u8 phase;
};
SIZE_ASSERT(fldTaskPhase_tag, 197);
OFFSET_ASSERT(fldTaskPhase_tag, unk0, 0);
OFFSET_ASSERT(fldTaskPhase_tag, phase, 196);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldSoundPoll(fldSoundHolder_tag *a0);
void fldSoundHolderFree(fldSoundHolderOwner_tag *a0);
s64 fldDrawScreenRect(s64 a0, fldFadeScreen_tag *a1);
s64 fldGetTaskSize(void);
void fldCaptureScreenTexture(fldScreenCapture_tag *a0, long double a1);
u64 *fldAddDrawPacket(fldDrawPacketTask_tag *a0, f32 a1, u32 a2, char *a3, u32 a4);
s64 fldDrawCapturedScreen(s64 a0, fldDrawCapturedPacket_tag *a1);
u32 *fldMarukiWipeLoad(fldMarukiWipe_tag *a0, long double a1);
s64 fldMarukiWipeUpdate(fldMarukiWipeRun_tag *a0);
void fldNoop_3(void);
bool fldIsTaskActive(fldTaskActiveState_tag *a0);
void fldMarukiWipeFree(fldMarukiWipeRes_tag *a0);
bool fldIsPhaseAdvanced(fldTaskPhase_tag *a0);
void fldPanelTwinSceneInit(fldPanelTwinSceneWork_tag *a0);
utlListNodeWork_s *fldIntroUiInit(fldIntroUiState_tag *a0);
s64 fldSoundPlayerUpdate(gfdTask_tag *a1);
s64 fldSoundPlayerDestroy(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
