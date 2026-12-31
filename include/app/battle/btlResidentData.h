#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
void btlResidentDataLoadCommon(void);
s64 btlAllocCallback(s64 a1, s64 a2) HIDDEN;
s64 btlFreeCallback(s64 a1, s64 a2) HIDDEN;
void btlResidentDataCreateEncountEffects(void);
void btlResidentDataCreateReinforcementEffects(s64 a0, char bFlag);
bool btlResidentDataIsReadyEncountEffect(void);
s64 btlResidentDataReleaseEncountEffectsA(void);
s64 btlResidentDataReleaseEncountEffects(void);
void btlResidentDataLoadEncount(void);
extern s64 *btlResidentDataResidentCommonPak HIDDEN;
extern u8 *btlResidentDataEncountPak HIDDEN;
extern u8 *s_battleAffinityPairTable HIDDEN;
extern const char *btlResidentDataClassPtr HIDDEN;
extern void *btlResidentDataEffectHeader;
extern gfw::Effect *btlEffectHandle20 HIDDEN;
extern void *btlResidentDataEncountGroup0Cache HIDDEN;
extern void *btlResidentDataEncountGroup0Work HIDDEN;
extern void *btlResidentDataEncountGroup0Buf HIDDEN;
extern btlEncountGroupIds btlResidentDataEncountGroup0Ids;
extern void *btlResidentDataEncountGroup0Slots;
extern void *btlResidentDataEncountGroup1Cache HIDDEN;
extern void *btlResidentDataEncountGroup1Buf HIDDEN;
extern btlResidentDataEncountGroup btlResidentDataEncountGroup1Ids;
extern void *btlResidentDataEncountGroup1Slots;
extern void *btlResidentDataEncountGroup2Cache HIDDEN;
extern void *btlResidentDataEncountGroup2Buf HIDDEN;
extern btlResidentDataEncountGroup btlResidentDataEncountGroup2Ids;
extern SHDFILE *btlResidentDataNameBasePlgFile;
extern SHDFILE *btlResidentDataNameBase02PlgFile;
extern SHDFILE *btlResidentDataBtlWindowPlgFile;
extern SHDFILE *btlResidentDataBatuPlgFile;
extern void *btlResidentDataKabeTextureHandle;
extern void *btlResidentDataShowtineBuf;
extern s32 btlResidentDataShowtineSize;
extern s32 btlResidentDataWipeCloseRsltSize;
extern void *btlResidentDataWipeCloseGmdBuf;
}
