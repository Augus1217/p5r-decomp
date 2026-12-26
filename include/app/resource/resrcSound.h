#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x8.
struct bank_t
{
    s32 id; ///< 0x0
    s32 refCount; ///< 0x4
};
SIZE_ASSERT(bank_t, 8);
OFFSET_ASSERT(bank_t, id, 0);
OFFSET_ASSERT(bank_t, refCount, 4);

/// Size 0x16F0.
typedef struct resrcSoundActor_tag
{
    s64 actorId; ///< 0x0
    u8 unk8[5856]; ///< 0x8
    s64 pSub; ///< 0x16E8
} resrcSoundActor;
SIZE_ASSERT(resrcSoundActor, 5872);
OFFSET_ASSERT(resrcSoundActor, actorId, 0);
OFFSET_ASSERT(resrcSoundActor, unk8, 8);
OFFSET_ASSERT(resrcSoundActor, pSub, 5864);

/// Size 0x30.
typedef struct resrcSoundBgEnvLine_tag
{
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    f32 range; ///< 0x8
    s32 cueId; ///< 0xC
    s64 pLineData; ///< 0x10
    s32 envSoundMask; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pPlayer; ///< 0x20
    u8 unk28[4]; ///< 0x28
    u8 isPlaying; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
} resrcSoundBgEnvLine;
SIZE_ASSERT(resrcSoundBgEnvLine, 48);
OFFSET_ASSERT(resrcSoundBgEnvLine, flags, 0);
OFFSET_ASSERT(resrcSoundBgEnvLine, unk4, 4);
OFFSET_ASSERT(resrcSoundBgEnvLine, range, 8);
OFFSET_ASSERT(resrcSoundBgEnvLine, cueId, 12);
OFFSET_ASSERT(resrcSoundBgEnvLine, pLineData, 16);
OFFSET_ASSERT(resrcSoundBgEnvLine, envSoundMask, 24);
OFFSET_ASSERT(resrcSoundBgEnvLine, unk1c, 28);
OFFSET_ASSERT(resrcSoundBgEnvLine, pPlayer, 32);
OFFSET_ASSERT(resrcSoundBgEnvLine, unk28, 40);
OFFSET_ASSERT(resrcSoundBgEnvLine, isPlaying, 44);
OFFSET_ASSERT(resrcSoundBgEnvLine, unk2d, 45);

/// Size 0x88.
typedef struct resrcSoundBgEnvPlayer_tag
{
    u8 unk0[8]; ///< 0x0
    resrcSoundActor *pActor; ///< 0x8
    u8 unk10[20]; ///< 0x10
    s32 stateId; ///< 0x24
    u8 unk28[88]; ///< 0x28
    s64 pSndPlayer; ///< 0x80
} resrcSoundBgEnvPlayer;
SIZE_ASSERT(resrcSoundBgEnvPlayer, 136);
OFFSET_ASSERT(resrcSoundBgEnvPlayer, unk0, 0);
OFFSET_ASSERT(resrcSoundBgEnvPlayer, pActor, 8);
OFFSET_ASSERT(resrcSoundBgEnvPlayer, unk10, 16);
OFFSET_ASSERT(resrcSoundBgEnvPlayer, stateId, 36);
OFFSET_ASSERT(resrcSoundBgEnvPlayer, unk28, 40);
OFFSET_ASSERT(resrcSoundBgEnvPlayer, pSndPlayer, 128);

/// Size 0x48.
typedef struct resrcSoundBgEnvPoint_tag
{
    u8 flags; ///< 0x0
    u8 unk1[15]; ///< 0x1
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 minDist; ///< 0x20
    f32 radius; ///< 0x24
    s32 cueId; ///< 0x28
    s32 envSoundMask; ///< 0x2C
    s32 unk30; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pPlayer; ///< 0x38
    u8 unk40[4]; ///< 0x40
    u8 isPlaying; ///< 0x44
    u8 pad_45[3]; ///< 0x45
} resrcSoundBgEnvPoint;
SIZE_ASSERT(resrcSoundBgEnvPoint, 72);
OFFSET_ASSERT(resrcSoundBgEnvPoint, flags, 0);
OFFSET_ASSERT(resrcSoundBgEnvPoint, unk1, 1);
OFFSET_ASSERT(resrcSoundBgEnvPoint, posX, 16);
OFFSET_ASSERT(resrcSoundBgEnvPoint, posY, 20);
OFFSET_ASSERT(resrcSoundBgEnvPoint, posZ, 24);
OFFSET_ASSERT(resrcSoundBgEnvPoint, unk1c, 28);
OFFSET_ASSERT(resrcSoundBgEnvPoint, minDist, 32);
OFFSET_ASSERT(resrcSoundBgEnvPoint, radius, 36);
OFFSET_ASSERT(resrcSoundBgEnvPoint, cueId, 40);
OFFSET_ASSERT(resrcSoundBgEnvPoint, envSoundMask, 44);
OFFSET_ASSERT(resrcSoundBgEnvPoint, unk30, 48);
OFFSET_ASSERT(resrcSoundBgEnvPoint, unk34, 52);
OFFSET_ASSERT(resrcSoundBgEnvPoint, pPlayer, 56);
OFFSET_ASSERT(resrcSoundBgEnvPoint, unk40, 64);
OFFSET_ASSERT(resrcSoundBgEnvPoint, isPlaying, 68);

/// Size 0x10.
typedef struct resrcSoundEnemySlot_tag
{
    s32 active; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 cueId; ///< 0x8
    u8 enemyBankID[4]; ///< 0xC
} resrcSoundEnemySlot;
SIZE_ASSERT(resrcSoundEnemySlot, 16);
OFFSET_ASSERT(resrcSoundEnemySlot, active, 0);
OFFSET_ASSERT(resrcSoundEnemySlot, unk4, 4);
OFFSET_ASSERT(resrcSoundEnemySlot, cueId, 8);
OFFSET_ASSERT(resrcSoundEnemySlot, enemyBankID, 12);

/// Size 0x50.
typedef struct resrcSoundEnv2_tag
{
    u8 unk0[72]; ///< 0x0
    resrcSoundEnvOwner *pOwner; ///< 0x48
} resrcSoundEnv2;
SIZE_ASSERT(resrcSoundEnv2, 80);
OFFSET_ASSERT(resrcSoundEnv2, unk0, 0);
OFFSET_ASSERT(resrcSoundEnv2, pOwner, 72);

/// Size 0xC70.
typedef struct resrcSoundEnvField_tag
{
    resrcSoundNpcModel *field_0; ///< 0x0
    resrcSoundNpcModel *field_8; ///< 0x8
    u8 unk10[3160]; ///< 0x10
    s64 pPartsList; ///< 0xC68
} resrcSoundEnvField;
SIZE_ASSERT(resrcSoundEnvField, 3184);
OFFSET_ASSERT(resrcSoundEnvField, field_0, 0);
OFFSET_ASSERT(resrcSoundEnvField, field_8, 8);
OFFSET_ASSERT(resrcSoundEnvField, unk10, 16);
OFFSET_ASSERT(resrcSoundEnvField, pPartsList, 3176);

/// Size 0x10.
typedef struct resrcSoundEnvOwner_tag
{
    sndAppPlayer *pPlayer; ///< 0x0
    resrcSoundEnvField *pField; ///< 0x8
} resrcSoundEnvOwner;
SIZE_ASSERT(resrcSoundEnvOwner, 16);
OFFSET_ASSERT(resrcSoundEnvOwner, pPlayer, 0);
OFFSET_ASSERT(resrcSoundEnvOwner, pField, 8);

/// Size 0x88.
typedef struct resrcSoundEnvPlayer_tag
{
    u8 unk0[36]; ///< 0x0
    s32 flag; ///< 0x24
    s32 acbId; ///< 0x28
    s32 acbId2; ///< 0x2C
    u8 pPlayerCounts[16]; ///< 0x30
    s64 pPointSheet; ///< 0x40
    s64 pLineSheet; ///< 0x48
    u8 unk50[32]; ///< 0x50
    s64 pPlayerA; ///< 0x70
    s32 acbId3; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s64 pPlayerB; ///< 0x80
} resrcSoundEnvPlayer;
SIZE_ASSERT(resrcSoundEnvPlayer, 136);
OFFSET_ASSERT(resrcSoundEnvPlayer, unk0, 0);
OFFSET_ASSERT(resrcSoundEnvPlayer, flag, 36);
OFFSET_ASSERT(resrcSoundEnvPlayer, acbId, 40);
OFFSET_ASSERT(resrcSoundEnvPlayer, acbId2, 44);
OFFSET_ASSERT(resrcSoundEnvPlayer, pPlayerCounts, 48);
OFFSET_ASSERT(resrcSoundEnvPlayer, pPointSheet, 64);
OFFSET_ASSERT(resrcSoundEnvPlayer, pLineSheet, 72);
OFFSET_ASSERT(resrcSoundEnvPlayer, unk50, 80);
OFFSET_ASSERT(resrcSoundEnvPlayer, pPlayerA, 112);
OFFSET_ASSERT(resrcSoundEnvPlayer, acbId3, 120);
OFFSET_ASSERT(resrcSoundEnvPlayer, unk7c, 124);
OFFSET_ASSERT(resrcSoundEnvPlayer, pPlayerB, 128);

/// Size 0x3C8.
typedef struct resrcSoundEnv_tag
{
    u8 unk0[16]; ///< 0x0
    s32 type; ///< 0x10
    s32 subType; ///< 0x14
    u8 unk18[24]; ///< 0x18
    s64 playerCount; ///< 0x30
    u8 unk38[8]; ///< 0x38
    s64 pPointSheet; ///< 0x40
    s64 pLineSheet; ///< 0x48
    u8 unk50[32]; ///< 0x50
    s64 pEnvPlayer; ///< 0x70
    u8 unk78[8]; ///< 0x78
    s64 pEnvPlayerSub; ///< 0x80
    u8 unk88[372]; ///< 0x88
    s32 playerSlotAId; ///< 0x1FC
    s64 pPlayerSlotA; ///< 0x200
    u8 unk208[52]; ///< 0x208
    s32 playerSlotBId; ///< 0x23C
    s64 pPlayerSlotB; ///< 0x240
    u8 unk248[52]; ///< 0x248
    s32 playerSlotCId; ///< 0x27C
    s64 pPlayerSlotC; ///< 0x280
    u8 unk288[52]; ///< 0x288
    s32 playerSlotDId; ///< 0x2BC
    s64 pPlayerSlotD; ///< 0x2C0
    u8 unk2c8[52]; ///< 0x2C8
    s32 playerSlotEId; ///< 0x2FC
    s64 pPlayerSlotE; ///< 0x300
    u8 unk308[52]; ///< 0x308
    s32 playerSlotFId; ///< 0x33C
    s64 pPlayerSlotF; ///< 0x340
    u8 unk348[52]; ///< 0x348
    s32 playerSlotGId; ///< 0x37C
    s64 pPlayerSlotG; ///< 0x380
    u8 unk388[52]; ///< 0x388
    s32 playerSlotHId; ///< 0x3BC
    s64 pPlayerSlotH; ///< 0x3C0
} resrcSoundEnv;
SIZE_ASSERT(resrcSoundEnv, 968);
OFFSET_ASSERT(resrcSoundEnv, unk0, 0);
OFFSET_ASSERT(resrcSoundEnv, type, 16);
OFFSET_ASSERT(resrcSoundEnv, subType, 20);
OFFSET_ASSERT(resrcSoundEnv, unk18, 24);
OFFSET_ASSERT(resrcSoundEnv, playerCount, 48);
OFFSET_ASSERT(resrcSoundEnv, unk38, 56);
OFFSET_ASSERT(resrcSoundEnv, pPointSheet, 64);
OFFSET_ASSERT(resrcSoundEnv, pLineSheet, 72);
OFFSET_ASSERT(resrcSoundEnv, unk50, 80);
OFFSET_ASSERT(resrcSoundEnv, pEnvPlayer, 112);
OFFSET_ASSERT(resrcSoundEnv, unk78, 120);
OFFSET_ASSERT(resrcSoundEnv, pEnvPlayerSub, 128);
OFFSET_ASSERT(resrcSoundEnv, unk88, 136);
OFFSET_ASSERT(resrcSoundEnv, playerSlotAId, 508);
OFFSET_ASSERT(resrcSoundEnv, pPlayerSlotA, 512);
OFFSET_ASSERT(resrcSoundEnv, unk208, 520);
OFFSET_ASSERT(resrcSoundEnv, playerSlotBId, 572);
OFFSET_ASSERT(resrcSoundEnv, pPlayerSlotB, 576);
OFFSET_ASSERT(resrcSoundEnv, unk248, 584);
OFFSET_ASSERT(resrcSoundEnv, playerSlotCId, 636);
OFFSET_ASSERT(resrcSoundEnv, pPlayerSlotC, 640);
OFFSET_ASSERT(resrcSoundEnv, unk288, 648);
OFFSET_ASSERT(resrcSoundEnv, playerSlotDId, 700);
OFFSET_ASSERT(resrcSoundEnv, pPlayerSlotD, 704);
OFFSET_ASSERT(resrcSoundEnv, unk2c8, 712);
OFFSET_ASSERT(resrcSoundEnv, playerSlotEId, 764);
OFFSET_ASSERT(resrcSoundEnv, pPlayerSlotE, 768);
OFFSET_ASSERT(resrcSoundEnv, unk308, 776);
OFFSET_ASSERT(resrcSoundEnv, playerSlotFId, 828);
OFFSET_ASSERT(resrcSoundEnv, pPlayerSlotF, 832);
OFFSET_ASSERT(resrcSoundEnv, unk348, 840);
OFFSET_ASSERT(resrcSoundEnv, playerSlotGId, 892);
OFFSET_ASSERT(resrcSoundEnv, pPlayerSlotG, 896);
OFFSET_ASSERT(resrcSoundEnv, unk388, 904);
OFFSET_ASSERT(resrcSoundEnv, playerSlotHId, 956);
OFFSET_ASSERT(resrcSoundEnv, pPlayerSlotH, 960);

/// Size 0x50.
typedef struct resrcSoundHoldStopRes_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pSound; ///< 0x48
} resrcSoundHoldStopRes;
SIZE_ASSERT(resrcSoundHoldStopRes, 80);
OFFSET_ASSERT(resrcSoundHoldStopRes, unk0, 0);
OFFSET_ASSERT(resrcSoundHoldStopRes, pSound, 72);

/// Size 0x16F0.
typedef struct resrcSoundHoldStop_tag
{
    s64 resId; ///< 0x0
    u8 unk8[5856]; ///< 0x8
    resrcSoundHoldStopRes *pRes; ///< 0x16E8
} resrcSoundHoldStop;
SIZE_ASSERT(resrcSoundHoldStop, 5872);
OFFSET_ASSERT(resrcSoundHoldStop, resId, 0);
OFFSET_ASSERT(resrcSoundHoldStop, unk8, 8);
OFFSET_ASSERT(resrcSoundHoldStop, pRes, 5864);

/// Size 0x258.
typedef struct resrcSoundHold_tag
{
    u8 unk0[592]; ///< 0x0
    gfdItemArray *pSndPlayer; ///< 0x250
} resrcSoundHold;
SIZE_ASSERT(resrcSoundHold, 600);
OFFSET_ASSERT(resrcSoundHold, unk0, 0);
OFFSET_ASSERT(resrcSoundHold, pSndPlayer, 592);

/// Size 0x18.
typedef struct resrcSoundItemArray_tag
{
    u8 unk0[4]; ///< 0x0
    s32 element; ///< 0x4
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 buffer; ///< 0x10
} resrcSoundItemArray;
SIZE_ASSERT(resrcSoundItemArray, 24);
OFFSET_ASSERT(resrcSoundItemArray, unk0, 0);
OFFSET_ASSERT(resrcSoundItemArray, element, 4);
OFFSET_ASSERT(resrcSoundItemArray, count, 8);
OFFSET_ASSERT(resrcSoundItemArray, unkc, 12);
OFFSET_ASSERT(resrcSoundItemArray, buffer, 16);

/// Size 0xC.
typedef struct resrcSoundListenerPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} resrcSoundListenerPos;
SIZE_ASSERT(resrcSoundListenerPos, 12);
OFFSET_ASSERT(resrcSoundListenerPos, posX, 0);
OFFSET_ASSERT(resrcSoundListenerPos, posY, 4);
OFFSET_ASSERT(resrcSoundListenerPos, posZ, 8);

/// Size 0x378.
typedef struct resrcSoundNpcModel_tag
{
    u8 unk0[24]; ///< 0x0
    resrcSoundItemArray *pItems[107]; ///< 0x18
    u8 unk370[4]; ///< 0x370
    s16 subCount; ///< 0x374
    u8 unk376[2]; ///< 0x376
} resrcSoundNpcModel;
SIZE_ASSERT(resrcSoundNpcModel, 888);
OFFSET_ASSERT(resrcSoundNpcModel, unk0, 0);
OFFSET_ASSERT(resrcSoundNpcModel, pItems, 24);
OFFSET_ASSERT(resrcSoundNpcModel, unk370, 880);
OFFSET_ASSERT(resrcSoundNpcModel, subCount, 884);
OFFSET_ASSERT(resrcSoundNpcModel, unk376, 886);

/// Size 0x8.
typedef struct resrcSoundPlayerRef_tag
{
    s32 playerId; ///< 0x0
    u8 unk4[4]; ///< 0x4
} resrcSoundPlayerRef;
SIZE_ASSERT(resrcSoundPlayerRef, 8);
OFFSET_ASSERT(resrcSoundPlayerRef, playerId, 0);
OFFSET_ASSERT(resrcSoundPlayerRef, unk4, 4);

/// Size 0x10.
typedef struct resrcSoundSlotEntry_tag
{
    s32 active; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 soundId; ///< 0x8
    u8 unkc[4]; ///< 0xC
} resrcSoundSlotEntry;
SIZE_ASSERT(resrcSoundSlotEntry, 16);
OFFSET_ASSERT(resrcSoundSlotEntry, active, 0);
OFFSET_ASSERT(resrcSoundSlotEntry, unk4, 4);
OFFSET_ASSERT(resrcSoundSlotEntry, soundId, 8);
OFFSET_ASSERT(resrcSoundSlotEntry, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
s32 resrcSoundGetPartyMotionSeBankID(s32 searchid);
char resrcSoundFreePartyMotionSeBankID(s32 bankid);
s32 resrcSoundGetEnemyMotionSeBankID(s64 a1, s64 a2);
s64 resrcSoundSlotAddRef(s64 a1);
s32 resrcSoundFreeEnemyMotionSeBankId(s32 bankId);
void resrcSoundCreatePlayer(appResrcUnit *pRes, s32 playerID, s32 type, s32 bank);
sndAppPlayer *resrcSoundGetPlayer(appResrcUnit *pRes, s32 playerID);
u64 *resrcSoundRemovePlayer(appResrcUnit *result, s32 a1);
gfdItemArray *resrcSoundRemoveAllPlayer(appResrcUnit *a0);
s64 resrcSoundUpdatePlayer(appResrcUnit *result);
bool resrcSoundPlayerSetupNode(appResrcUnit *a0, s64 a1);
void resrcSoundPayerPlay(appResrcUnit *pRes, s32 playerID, s32 cueID, u32 flag);
void resrcSoundPlayerFadeOut(appResrcUnit *a0, s32 a1, s32 a2);
void resrcSoundPayerStop(appResrcUnit *pRes, s32 playerID);
s64 resrcSoundPayerCheckPlay(appResrcUnit *a0, s32 a1);
void resrcSoundPlayerPrepare(appResrcUnit *pRes, s32 playerID, s32 cueID, s32 flag);
s64 resrcSoundPlayerCheckPrepare(appResrcUnit *a0, s32 a1);
s64 resrcSoundUpdateHandles(resrcSoundHold *a0, s32 a1);
void resrcSoundPlayerSetSelectorLabel(appResrcUnit *a0, s32 a1, char *a2, char *a3);
s32 resrcSoundPlayerSetAisac(appResrcUnit *pRes, s32 playerID, u32 a2, f32 a3);
appResrcUnit *resrcSoundMeshLinkSe(appResrcUnit *result, s64 a1, s16 a3);
void resrcSoundMeshUnlinkSe(s64 a1);
void resrcSoundMotionSeUpdate(appResrcUnit *a0);
s64 resrcSoundEnvSetup(gfdTask *a0);
sndAppPlayer *resrcSoundEnvPlayerDestroyAll(resrcSoundEnv *a0);
void resrcSoundEnvPlayerUpdate(resrcSoundEnvPlayer *a0);
void resrcSoundFieldEnvUpdate(resrcSoundEnv2 *a0);
s64 resrcSoundCharPlayerDestroyAll(gfdTask *a0);
void resrcSoundBgEnvPlayUpdate_pntHit(resrcSoundBgEnvPoint *a0, s64 a1, f32 *a2, s64 a3, char a4);
void resrcSoundBgEnvPlayUpdate_lineHit(resrcSoundBgEnvLine *a0, s32 dataIndex, _VmathVector3 *pListenerPos, _VmathVector3 *pListenerDir, char force_stop);
s64 resrcSoundBgEnvPlayUpdatePlayerHit(resrcSoundBgEnvPlayer *a0, resrcSoundBgEnvPoint *a1, resrcSoundListenerPos *a2, s64 a3, char a4);
s64 resrcSoundSeStopById(resrcSoundHoldStop *a0, s32 a1, s32 a2, char *a3, char *a4);
s32 resrcSoundSePlayById(resrcSoundHoldPlay *a0, s32 a1, s32 a2, char *a3, char *a4);
s64 resrcSndBgenvTaskCreate(gfdTask *a0, resrcSoundPlayerRef *a1);
s64 bgenvUpdate(gfdTask *a0, f32 a1) HIDDEN;
void bgenvShutdown(gfdTask *id) HIDDEN;
extern bank_t partyBankID[10] HIDDEN;
extern s32 resrcSoundMotionSeBankTable[0] HIDDEN;
extern s32 resrcSoundSlot0Count HIDDEN;
extern s32 resrcSoundSlot0Id HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot1 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot2 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot3 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot4 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot5 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot6 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot7 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot8 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot9 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot10 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot11 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot12 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot13 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot14 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot15 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot16 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot17 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot18 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot19 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot20 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot21 HIDDEN;
extern resrcSoundEnemySlot resrcSoundSlot22 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot23 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot24 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot25 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot26 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot27 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot28 HIDDEN;
extern resrcSoundSlotEntry resrcSoundSlot29 HIDDEN;
extern char resrcSoundPlayerCounts[0] HIDDEN;
#ifdef __cplusplus
}
#endif
