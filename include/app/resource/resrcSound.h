#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"

struct resrcSoundActor_tag
{
    u8 unk0[5864];
    s64 pSub;
};
SIZE_ASSERT(resrcSoundActor_tag, 5872);
OFFSET_ASSERT(resrcSoundActor_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundActor_tag, pSub, 5864);

struct resrcSoundBgEnvLine_tag
{
    _B6733AC314D88DA0C444A622E59D68DE flags;
    u8 unk4[4];
    f32 range;
    s32 cueId;
    s64 pLineData;
    s32 envSoundMask;
    u8 unk1c[4];
    s64 pPlayer;
    u8 unk28[4];
    u8 isPlaying;
    u8 unk2d[3];
};
SIZE_ASSERT(resrcSoundBgEnvLine_tag, 48);
OFFSET_ASSERT(resrcSoundBgEnvLine_tag, flags, 0);
OFFSET_ASSERT(resrcSoundBgEnvLine_tag, unk4, 4);
OFFSET_ASSERT(resrcSoundBgEnvLine_tag, range, 8);
OFFSET_ASSERT(resrcSoundBgEnvLine_tag, cueId, 12);
OFFSET_ASSERT(resrcSoundBgEnvLine_tag, pLineData, 16);
OFFSET_ASSERT(resrcSoundBgEnvLine_tag, envSoundMask, 24);
OFFSET_ASSERT(resrcSoundBgEnvLine_tag, unk1c, 28);
OFFSET_ASSERT(resrcSoundBgEnvLine_tag, pPlayer, 32);
OFFSET_ASSERT(resrcSoundBgEnvLine_tag, unk28, 40);
OFFSET_ASSERT(resrcSoundBgEnvLine_tag, isPlaying, 44);
OFFSET_ASSERT(resrcSoundBgEnvLine_tag, unk2d, 45);

struct resrcSoundBgEnvPlayer_tag
{
    u8 unk0[8];
    resrcSoundActor_tag *pActor;
    u8 unk10[20];
    s32 stateId;
    u8 unk28[88];
    s64 pSndPlayer;
};
SIZE_ASSERT(resrcSoundBgEnvPlayer_tag, 136);
OFFSET_ASSERT(resrcSoundBgEnvPlayer_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundBgEnvPlayer_tag, pActor, 8);
OFFSET_ASSERT(resrcSoundBgEnvPlayer_tag, unk10, 16);
OFFSET_ASSERT(resrcSoundBgEnvPlayer_tag, stateId, 36);
OFFSET_ASSERT(resrcSoundBgEnvPlayer_tag, unk28, 40);
OFFSET_ASSERT(resrcSoundBgEnvPlayer_tag, pSndPlayer, 128);

struct resrcSoundBgEnvPoint_tag
{
    u8 unk0[16];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
    f32 minDist;
    f32 radius;
    s32 cueId;
    s32 envSoundMask;
    s32 unk30;
    u8 unk34[4];
    s64 pPlayer;
    u8 unk40[4];
    u8 isPlaying;
    u8 pad_45[3];
};
SIZE_ASSERT(resrcSoundBgEnvPoint_tag, 72);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, posX, 16);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, posY, 20);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, posZ, 24);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, unk1c, 28);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, minDist, 32);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, radius, 36);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, cueId, 40);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, envSoundMask, 44);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, unk30, 48);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, unk34, 52);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, pPlayer, 56);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, unk40, 64);
OFFSET_ASSERT(resrcSoundBgEnvPoint_tag, isPlaying, 68);

struct resrcSoundEnv2_tag
{
    u8 unk0[72];
    resrcSoundEnvOwner_tag *pOwner;
};
SIZE_ASSERT(resrcSoundEnv2_tag, 80);
OFFSET_ASSERT(resrcSoundEnv2_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundEnv2_tag, pOwner, 72);

struct resrcSoundEnvField_tag
{
    u8 unk0[3176];
    s64 pPartsList;
};
SIZE_ASSERT(resrcSoundEnvField_tag, 3184);
OFFSET_ASSERT(resrcSoundEnvField_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundEnvField_tag, pPartsList, 3176);

struct resrcSoundEnvOwner_tag
{
    u8 unk0[8];
    resrcSoundEnvField_tag *pField;
};
SIZE_ASSERT(resrcSoundEnvOwner_tag, 16);
OFFSET_ASSERT(resrcSoundEnvOwner_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundEnvOwner_tag, pField, 8);

struct resrcSoundEnvPlayer_tag
{
    u8 unk0[36];
    s32 flag;
    s32 acbId;
    s32 acbId2;
    u8 pPlayerCounts[16];
    s64 pPointSheet;
    s64 pLineSheet;
    u8 unk50[32];
    s64 pPlayerA;
    s32 acbId3;
    u8 unk7c[4];
    s64 pPlayerB;
};
SIZE_ASSERT(resrcSoundEnvPlayer_tag, 136);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, flag, 36);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, acbId, 40);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, acbId2, 44);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, pPlayerCounts, 48);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, pPointSheet, 64);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, pLineSheet, 72);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, unk50, 80);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, pPlayerA, 112);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, acbId3, 120);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, unk7c, 124);
OFFSET_ASSERT(resrcSoundEnvPlayer_tag, pPlayerB, 128);

struct resrcSoundEnv_tag
{
    u8 unk0[16];
    s32 type;
    s32 subType;
    u8 unk18[24];
    s64 playerCount;
    u8 unk38[8];
    s64 pPointSheet;
    s64 pLineSheet;
    u8 unk50[32];
    s64 pEnvPlayer;
    u8 unk78[8];
    s64 pEnvPlayerSub;
    u8 unk88[372];
    s32 playerSlotAId;
    s64 pPlayerSlotA;
    u8 unk208[52];
    s32 playerSlotBId;
    s64 pPlayerSlotB;
    u8 unk248[52];
    s32 playerSlotCId;
    s64 pPlayerSlotC;
    u8 unk288[52];
    s32 playerSlotDId;
    s64 pPlayerSlotD;
    u8 unk2c8[52];
    s32 playerSlotEId;
    s64 pPlayerSlotE;
    u8 unk308[52];
    s32 playerSlotFId;
    s64 pPlayerSlotF;
    u8 unk348[52];
    s32 playerSlotGId;
    s64 pPlayerSlotG;
    u8 unk388[52];
    s32 playerSlotHId;
    s64 pPlayerSlotH;
};
SIZE_ASSERT(resrcSoundEnv_tag, 968);
OFFSET_ASSERT(resrcSoundEnv_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundEnv_tag, type, 16);
OFFSET_ASSERT(resrcSoundEnv_tag, subType, 20);
OFFSET_ASSERT(resrcSoundEnv_tag, unk18, 24);
OFFSET_ASSERT(resrcSoundEnv_tag, playerCount, 48);
OFFSET_ASSERT(resrcSoundEnv_tag, unk38, 56);
OFFSET_ASSERT(resrcSoundEnv_tag, pPointSheet, 64);
OFFSET_ASSERT(resrcSoundEnv_tag, pLineSheet, 72);
OFFSET_ASSERT(resrcSoundEnv_tag, unk50, 80);
OFFSET_ASSERT(resrcSoundEnv_tag, pEnvPlayer, 112);
OFFSET_ASSERT(resrcSoundEnv_tag, unk78, 120);
OFFSET_ASSERT(resrcSoundEnv_tag, pEnvPlayerSub, 128);
OFFSET_ASSERT(resrcSoundEnv_tag, unk88, 136);
OFFSET_ASSERT(resrcSoundEnv_tag, playerSlotAId, 508);
OFFSET_ASSERT(resrcSoundEnv_tag, pPlayerSlotA, 512);
OFFSET_ASSERT(resrcSoundEnv_tag, unk208, 520);
OFFSET_ASSERT(resrcSoundEnv_tag, playerSlotBId, 572);
OFFSET_ASSERT(resrcSoundEnv_tag, pPlayerSlotB, 576);
OFFSET_ASSERT(resrcSoundEnv_tag, unk248, 584);
OFFSET_ASSERT(resrcSoundEnv_tag, playerSlotCId, 636);
OFFSET_ASSERT(resrcSoundEnv_tag, pPlayerSlotC, 640);
OFFSET_ASSERT(resrcSoundEnv_tag, unk288, 648);
OFFSET_ASSERT(resrcSoundEnv_tag, playerSlotDId, 700);
OFFSET_ASSERT(resrcSoundEnv_tag, pPlayerSlotD, 704);
OFFSET_ASSERT(resrcSoundEnv_tag, unk2c8, 712);
OFFSET_ASSERT(resrcSoundEnv_tag, playerSlotEId, 764);
OFFSET_ASSERT(resrcSoundEnv_tag, pPlayerSlotE, 768);
OFFSET_ASSERT(resrcSoundEnv_tag, unk308, 776);
OFFSET_ASSERT(resrcSoundEnv_tag, playerSlotFId, 828);
OFFSET_ASSERT(resrcSoundEnv_tag, pPlayerSlotF, 832);
OFFSET_ASSERT(resrcSoundEnv_tag, unk348, 840);
OFFSET_ASSERT(resrcSoundEnv_tag, playerSlotGId, 892);
OFFSET_ASSERT(resrcSoundEnv_tag, pPlayerSlotG, 896);
OFFSET_ASSERT(resrcSoundEnv_tag, unk388, 904);
OFFSET_ASSERT(resrcSoundEnv_tag, playerSlotHId, 956);
OFFSET_ASSERT(resrcSoundEnv_tag, pPlayerSlotH, 960);

struct resrcSoundHoldStopRes_tag
{
    u8 unk0[72];
    s64 pSound;
};
SIZE_ASSERT(resrcSoundHoldStopRes_tag, 80);
OFFSET_ASSERT(resrcSoundHoldStopRes_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundHoldStopRes_tag, pSound, 72);

struct resrcSoundHoldStop_tag
{
    s64 resId;
    u8 unk8[5856];
    resrcSoundHoldStopRes_tag *pRes;
};
SIZE_ASSERT(resrcSoundHoldStop_tag, 5872);
OFFSET_ASSERT(resrcSoundHoldStop_tag, resId, 0);
OFFSET_ASSERT(resrcSoundHoldStop_tag, unk8, 8);
OFFSET_ASSERT(resrcSoundHoldStop_tag, pRes, 5864);

struct resrcSoundHold_tag
{
    u8 unk0[592];
    s64 pSndPlayer;
};
SIZE_ASSERT(resrcSoundHold_tag, 600);
OFFSET_ASSERT(resrcSoundHold_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundHold_tag, pSndPlayer, 592);

struct resrcSoundListenerPos_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
};
SIZE_ASSERT(resrcSoundListenerPos_tag, 12);
OFFSET_ASSERT(resrcSoundListenerPos_tag, posX, 0);
OFFSET_ASSERT(resrcSoundListenerPos_tag, posY, 4);
OFFSET_ASSERT(resrcSoundListenerPos_tag, posZ, 8);

struct resrcSoundPlayerRef_tag
{
    s32 playerId;
    u8 unk4[4];
};
SIZE_ASSERT(resrcSoundPlayerRef_tag, 8);
OFFSET_ASSERT(resrcSoundPlayerRef_tag, playerId, 0);
OFFSET_ASSERT(resrcSoundPlayerRef_tag, unk4, 4);

#ifdef __cplusplus
extern "C" {
#endif
s32 resrcSoundGetPartyMotionSeBankID(s32 searchid);
char resrcSoundFreePartyMotionSeBankID(s32 bankid);
s64 resrcSoundGetEnemyMotionSeBankID(s64 a1, s64 a1_);
s64 resrcSoundSlotAddRef(s64 a1);
s32 resrcSoundFreeEnemyMotionSeBankId(s32 bankId);
void resrcSoundCreatePlayer(appResrcUnit_tag *pRes, s32 playerID, s32 type, s32 bank);
sndAppPlayer_tag *resrcSoundGetPlayer(appResrcUnit_tag *pRes, s32 playerID);
u64 *resrcSoundRemovePlayer(appResrcUnit_tag *result, s32 a1);
gfdItemArray_tag *resrcSoundRemoveAllPlayer(appResrcUnit_tag *a0);
s64 resrcSoundUpdatePlayer(appResrcUnit_tag *result);
bool resrcSoundPlayerSetupNode(appResrcUnit_tag *a0, s64 a1);
void resrcSoundPayerPlay(appResrcUnit_tag *pRes, s32 playerID, s32 cueID, u32 flag);
void resrcSoundPlayerFadeOut(appResrcUnit_tag *a0, s32 a1, s32 a2);
s64 resrcSoundPayerStop(appResrcUnit_tag *a0, s32 a1);
s64 resrcSoundPayerCheckPlay(appResrcUnit_tag *a0, s32 a1);
void resrcSoundPlayerPrepare(appResrcUnit_tag *pRes, s32 playerID, s32 cueID, s32 flag);
s64 resrcSoundPlayerCheckPrepare(appResrcUnit_tag *a0, s32 a1);
s64 resrcSoundUpdateHandles(resrcSoundHold_tag *a0, s32 a1);
void resrcSoundPlayerSetSelectorLabel(appResrcUnit_tag *a0, s32 a1, char *a2, char *a3);
s64 resrcSoundPlayerSetAisac(appResrcUnit_tag *a0, s32 a1, u32 a2, f32 a3);
appResrcUnit_tag *resrcSoundMeshLinkSe(appResrcUnit_tag *result, s64 a1, s16 a3);
void resrcSoundMeshUnlinkSe(s64 a1);
void resrcSoundMotionSeUpdate(appResrcUnit_tag *a0);
s64 resrcSoundEnvSetup(gfdTask_tag *a0);
sndAppPlayer_tag *resrcSoundEnvPlayerDestroyAll(resrcSoundEnv_tag *a0);
void resrcSoundEnvPlayerUpdate(resrcSoundEnvPlayer_tag *a0);
void resrcSoundFieldEnvUpdate(resrcSoundEnv2_tag *a0);
s64 resrcSoundCharPlayerDestroyAll(gfdTask_tag *a0);
void resrcSoundBgEnvPlayUpdate_pntHit(resrcSoundBgEnvPoint_tag *a0, s64 a1, f32 *a2, s64 a3, char a4);
void resrcSoundBgEnvPlayUpdate_lineHit(resrcSoundBgEnvLine_tag *a0, s32 dataIndex, _VmathVector3 *pListenerPos, _VmathVector3 *pListenerDir, char force_stop);
s64 resrcSoundBgEnvPlayUpdatePlayerHit(resrcSoundBgEnvPlayer_tag *a0, resrcSoundBgEnvPoint_tag *a1, resrcSoundListenerPos_tag *a2, s64 a3, char a4);
s64 resrcSoundSeStopById(resrcSoundHoldStop_tag *a0, s32 a1, s32 a2, char *a3, char *a4);
s64 resrcSoundSePlayById(resrcSoundHoldPlay_tag *a0, s32 a1, s32 a2, char *a3, char *a4);
s64 resrcSndBgenvTaskCreate(gfdTask_tag *a0, resrcSoundPlayerRef_tag *a1);
s64 bgenvUpdate(gfdTask_tag *a0, f32 a1);
void bgenvShutdown(gfdTask_tag *id);
#ifdef __cplusplus
}
#endif
