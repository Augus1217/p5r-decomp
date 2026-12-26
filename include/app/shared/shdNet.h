#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x78.
typedef struct btlPersonaStatusParam_tag
{
    s32 flags; ///< 0x0
    u8 unk4[2]; ///< 0x4
    s16 personaId; ///< 0x6
    s16 skillCount; ///< 0x8
    u8 raceId; ///< 0xA
    u8 level; ///< 0xB
    u8 unkc[2]; ///< 0xC
    u8 strength; ///< 0xE
    u8 magic; ///< 0xF
    u8 endurance; ///< 0x10
    u8 agility; ///< 0x11
    u8 luck; ///< 0x12
    u8 strengthUp; ///< 0x13
    u8 magicUp; ///< 0x14
    u8 enduranceUp; ///< 0x15
    u8 agilityUp; ///< 0x16
    u8 luckUp; ///< 0x17
    s8 inheritStrength; ///< 0x18
    s8 inheritMagic; ///< 0x19
    s8 inheritEndurance; ///< 0x1A
    s8 inheritAgility; ///< 0x1B
    s8 inheritLuck; ///< 0x1C
    s8 successionStrengthUp; ///< 0x1D
    s8 successionMagicUp; ///< 0x1E
    s8 successionEnduranceUp; ///< 0x1F
    u8 successionAgilityUp; ///< 0x20
    u8 successionLuckUp; ///< 0x21
    s8 equipStrengthUp; ///< 0x22
    s8 equipMagicUp; ///< 0x23
    s8 equipEnduranceUp; ///< 0x24
    s8 equipAgilityUp; ///< 0x25
    u8 equipLuckUp; ///< 0x26
    u8 pad_27[1]; ///< 0x27
    s32 statusBits; ///< 0x28
    u8 affinityEnemy; ///< 0x2C
    u8 pad_2d[3]; ///< 0x2D
    s32 affinityFire; ///< 0x30
    s32 affinityIce; ///< 0x34
    s32 affinityElec; ///< 0x38
    s32 affinityWind; ///< 0x3C
    s32 affinityPsy; ///< 0x40
    s32 affinityNuke; ///< 0x44
    s32 affinityBless; ///< 0x48
    s32 affinityCurse; ///< 0x4C
    s32 affinityMisc; ///< 0x50
    s32 ailmentFlags; ///< 0x54
    u8 buffAtk; ///< 0x58
    u8 buffDef; ///< 0x59
    u8 buffAgi; ///< 0x5A
    u8 buffLuk; ///< 0x5B
    u8 buffHit; ///< 0x5C
    u8 buffEva; ///< 0x5D
    u8 affinityEnemyRank; ///< 0x5E
    u8 affinityFireRank; ///< 0x5F
    u8 affinityIceRank; ///< 0x60
    u8 affinityElecRank; ///< 0x61
    u8 unk5e[14]; ///< 0x62
    s32 statusValue; ///< 0x70
    s32 unk70; ///< 0x74
} btlPersonaStatusParam;
SIZE_ASSERT(btlPersonaStatusParam, 120);
OFFSET_ASSERT(btlPersonaStatusParam, flags, 0);
OFFSET_ASSERT(btlPersonaStatusParam, unk4, 4);
OFFSET_ASSERT(btlPersonaStatusParam, personaId, 6);
OFFSET_ASSERT(btlPersonaStatusParam, skillCount, 8);
OFFSET_ASSERT(btlPersonaStatusParam, raceId, 10);
OFFSET_ASSERT(btlPersonaStatusParam, level, 11);
OFFSET_ASSERT(btlPersonaStatusParam, unkc, 12);
OFFSET_ASSERT(btlPersonaStatusParam, strength, 14);
OFFSET_ASSERT(btlPersonaStatusParam, magic, 15);
OFFSET_ASSERT(btlPersonaStatusParam, endurance, 16);
OFFSET_ASSERT(btlPersonaStatusParam, agility, 17);
OFFSET_ASSERT(btlPersonaStatusParam, luck, 18);
OFFSET_ASSERT(btlPersonaStatusParam, strengthUp, 19);
OFFSET_ASSERT(btlPersonaStatusParam, magicUp, 20);
OFFSET_ASSERT(btlPersonaStatusParam, enduranceUp, 21);
OFFSET_ASSERT(btlPersonaStatusParam, agilityUp, 22);
OFFSET_ASSERT(btlPersonaStatusParam, luckUp, 23);
OFFSET_ASSERT(btlPersonaStatusParam, inheritStrength, 24);
OFFSET_ASSERT(btlPersonaStatusParam, inheritMagic, 25);
OFFSET_ASSERT(btlPersonaStatusParam, inheritEndurance, 26);
OFFSET_ASSERT(btlPersonaStatusParam, inheritAgility, 27);
OFFSET_ASSERT(btlPersonaStatusParam, inheritLuck, 28);
OFFSET_ASSERT(btlPersonaStatusParam, successionStrengthUp, 29);
OFFSET_ASSERT(btlPersonaStatusParam, successionMagicUp, 30);
OFFSET_ASSERT(btlPersonaStatusParam, successionEnduranceUp, 31);
OFFSET_ASSERT(btlPersonaStatusParam, successionAgilityUp, 32);
OFFSET_ASSERT(btlPersonaStatusParam, successionLuckUp, 33);
OFFSET_ASSERT(btlPersonaStatusParam, equipStrengthUp, 34);
OFFSET_ASSERT(btlPersonaStatusParam, equipMagicUp, 35);
OFFSET_ASSERT(btlPersonaStatusParam, equipEnduranceUp, 36);
OFFSET_ASSERT(btlPersonaStatusParam, equipAgilityUp, 37);
OFFSET_ASSERT(btlPersonaStatusParam, equipLuckUp, 38);
OFFSET_ASSERT(btlPersonaStatusParam, statusBits, 40);
OFFSET_ASSERT(btlPersonaStatusParam, affinityEnemy, 44);
OFFSET_ASSERT(btlPersonaStatusParam, affinityFire, 48);
OFFSET_ASSERT(btlPersonaStatusParam, affinityIce, 52);
OFFSET_ASSERT(btlPersonaStatusParam, affinityElec, 56);
OFFSET_ASSERT(btlPersonaStatusParam, affinityWind, 60);
OFFSET_ASSERT(btlPersonaStatusParam, affinityPsy, 64);
OFFSET_ASSERT(btlPersonaStatusParam, affinityNuke, 68);
OFFSET_ASSERT(btlPersonaStatusParam, affinityBless, 72);
OFFSET_ASSERT(btlPersonaStatusParam, affinityCurse, 76);
OFFSET_ASSERT(btlPersonaStatusParam, affinityMisc, 80);
OFFSET_ASSERT(btlPersonaStatusParam, ailmentFlags, 84);
OFFSET_ASSERT(btlPersonaStatusParam, buffAtk, 88);
OFFSET_ASSERT(btlPersonaStatusParam, buffDef, 89);
OFFSET_ASSERT(btlPersonaStatusParam, buffAgi, 90);
OFFSET_ASSERT(btlPersonaStatusParam, buffLuk, 91);
OFFSET_ASSERT(btlPersonaStatusParam, buffHit, 92);
OFFSET_ASSERT(btlPersonaStatusParam, buffEva, 93);
OFFSET_ASSERT(btlPersonaStatusParam, affinityEnemyRank, 94);
OFFSET_ASSERT(btlPersonaStatusParam, affinityFireRank, 95);
OFFSET_ASSERT(btlPersonaStatusParam, affinityIceRank, 96);
OFFSET_ASSERT(btlPersonaStatusParam, affinityElecRank, 97);
OFFSET_ASSERT(btlPersonaStatusParam, unk5e, 98);
OFFSET_ASSERT(btlPersonaStatusParam, statusValue, 112);
OFFSET_ASSERT(btlPersonaStatusParam, unk70, 116);

/// Size 0x18.
typedef struct shdFadeOverlayDrawParam1_tag
{
    u8 unk0[16]; ///< 0x0
    cmpUiAnimObjectState *pAnimState; ///< 0x10
} shdFadeOverlayDrawParam1;
SIZE_ASSERT(shdFadeOverlayDrawParam1, 24);
OFFSET_ASSERT(shdFadeOverlayDrawParam1, unk0, 0);
OFFSET_ASSERT(shdFadeOverlayDrawParam1, pAnimState, 16);

/// Size 0x20.
typedef struct shdHelpTextDrawParam1_tag
{
    u8 unk0[24]; ///< 0x0
    cmpUiAnimObjectState *pAnimState; ///< 0x18
} shdHelpTextDrawParam1;
SIZE_ASSERT(shdHelpTextDrawParam1, 32);
OFFSET_ASSERT(shdHelpTextDrawParam1, unk0, 0);
OFFSET_ASSERT(shdHelpTextDrawParam1, pAnimState, 24);

/// Size 0x10.
typedef struct shdNetScrAnimPair_tag
{
    u8 pObjMain[8]; ///< 0x0
    cmpUiAnimObjectState *pObjSub; ///< 0x8
} shdNetScrAnimPair;
SIZE_ASSERT(shdNetScrAnimPair, 16);
OFFSET_ASSERT(shdNetScrAnimPair, pObjMain, 0);
OFFSET_ASSERT(shdNetScrAnimPair, pObjSub, 8);

/// Size 0x8.
typedef struct shdNetworkHandleSlot_tag
{
    s64 pHandle; ///< 0x0
} shdNetworkHandleSlot;
SIZE_ASSERT(shdNetworkHandleSlot, 8);
OFFSET_ASSERT(shdNetworkHandleSlot, pHandle, 0);

#ifdef __cplusplus
extern "C" {
#endif
s32 shdNetScrStartConnect(s64 a1, s64 a2, s64 a3);
s64 shdNetScrUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 shdNetScrDelete(gfdTask *a0) HIDDEN;
s32 shdNetScrGetResult(void);
void shdNetScrRequestEnd(void);
s32 shdNetScrStartSession(s64 a1, s64 a2);
s32 shdNetScrCheckResult(void);
void shdNewsPaperHandleClose(void);
utlListNodeWork_s *shdNetScrShowResultAnim(char msgId, shdNetScrAnimPair *pAnimPair, bool a2);
utlListNodeWork_s *shdNetScrHideWaitAnim(char msgId, utlListWork_s ***pObjs, bool skipMsg);
utlListNodeWork_s *shdNetScrShowWaitAnim(s64 msgId, utlListWork_s ***pObjs, char skipMsg);
s64 shdFadeOverlayDraw(s64 a0, shdFadeOverlayDrawParam1 *pDraw) HIDDEN;
s64 shdHelpTextDraw(s64 a0, shdHelpTextDrawParam1 *pDraw) HIDDEN;
s64 shdSprHandleCreate(s64 a1);
s64 btlPersonaStatusFill(datPersonaWork *a0, u64 a1, btlPersonaStatusParam *a2, u64 a3);
extern void *shdNetScrTask HIDDEN;
extern shdNetworkHandleSlot shdSprHandleSlot HIDDEN;
#ifdef __cplusplus
}
#endif
