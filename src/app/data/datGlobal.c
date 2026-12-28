#include "include_asm.h"
#include "app/data/datGlobal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/data/datUnit.h"
#include "app/system/font/itfChatCard.h"
#include "app/facility/fclCombine.h"
#include "app/data/datGet.h"
#include "app/sound/soundApp.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(datGlobalRecordCopy);
INCLUDE_ASM(datGlobalRecordInit);
INCLUDE_ASM(datGlobalRecordFromName);
INCLUDE_ASM(datGlobalNameLoad);
datUnit *datGetPlayerUnit(u16 pcID)
{
    return &datGlb.player[pcID];
}

u16 datGetPartyID(s32 index)
{
    return datGlb.party[index];
}

INCLUDE_ASM(datGetPartyIndex);
void datSetPartyID(s32 index, s16 id)
{
    datGlb.party[index] = id;
}

INCLUDE_ASM(datIsPartyExists);
INCLUDE_ASM(datGetPartyBlank);
char datIsJoinInBattle(s16 id)
{
    return id != 8;
}

INCLUDE_ASM(datGetItemBag);
INCLUDE_ASM(datGetAnalyze);
INCLUDE_ASM(datGetMoney);
#ifdef NON_MATCHING
// 3/8 words differ
void datSetMoney(u32 money)
{
    s32 value;

    if (money >= 9999999) {
        value = 9999999;
    } else {
        value = money;
    }
    datGlb.itemBagPad = value;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void datSetMoney(u32 money)
{
    s32 value;

    if (money >= 9999999) {
        value = 9999999;
    } else {
        value = money;
    }
    datGlb.itemBagPad = value;
}
#else
INCLUDE_ASM(datSetMoney);
#endif

#endif

#ifdef NON_MATCHING
// 10/12 words differ
u32 datAddMoney(s32 add)
{
    s32 money = datGlb.itemBagPad + add;
    u32 result;

    if (money >= 9999999) {
        money = 9999999;
    }
    result = money & ~(money >> 31);
    datGlb.itemBagPad = result;
    return result;
}
#else
INCLUDE_ASM(datAddMoney);
#endif

#ifdef NON_MATCHING
// 1/12 words differ
s32 datPersonaBookGetFlag(u16 personaID)
{
    return datGlb.personaBook[personaID].flagsLo & 1;
}

#else
INCLUDE_ASM(datPersonaBookGetFlag);
#endif

INCLUDE_ASM(datRegistPersonaBook);
void datClearPersonaBook(void)
{
    gfdDevMemSetZero(datGlb.personaBook, sizeof(datGlb.personaBook));
}

datPersonaWork *datGetPersonaBook(u16 id)
{
    return &datGlb.personaBook[id];
}

INCLUDE_ASM(datGlobalIsLangCompatible);
INCLUDE_ASM(datGlobalGetLastName);
INCLUDE_ASM(datGlobalGetFirstName);
INCLUDE_ASM(datGlobalGetSecondName);
INCLUDE_ASM(datGlobalGetSaveFirstName);
INCLUDE_ASM(datGlobalGetSaveSecondName);
INCLUDE_ASM(datSetHeroName);
INCLUDE_ASM(datGlobalGetHeroNamePtr);
INCLUDE_ASM(datGlobalGetHeroNameText);
INCLUDE_ASM(datGlobalSetNameEntry);
INCLUDE_ASM(datGlobalBackup);
INCLUDE_ASM(datGlobalRestore);
#ifdef NON_MATCHING
// 3/8 words differ
s32 datGlobalIsSlotFlagClear(void)
{
    return datGlobalGetLangId() >= 0;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
s32 datGlobalIsSlotFlagClear(void)
{
    s32 lang = datGlb.heroName[392];

    return lang >= 0;
}
#else
INCLUDE_ASM(datGlobalIsSlotFlagClear);
#endif

#endif

s32 datGlobalGetLangId(void)
{
    return datGlb.heroName[392];
}

#ifdef NON_MATCHING
// 3/8 words differ
s32 datGlobalIsSlotFlagClear2(void)
{
    return datGlobalGetSlotLangId() >= 0;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
s32 datGlobalIsSlotFlagClear2(void)
{
    s32 lang = datGlb.heroName[393];

    return lang >= 0;
}
#else
INCLUDE_ASM(datGlobalIsSlotFlagClear2);
#endif

#endif

s32 datGlobalGetSlotLangId(void)
{
    return datGlb.heroName[393];
}

INCLUDE_ASM(datGlobalGetQuestWork);
INCLUDE_ASM(datGlobalGetPublicShopStock);
INCLUDE_ASM(datGlobalGetPublicShopBuy);
INCLUDE_ASM(datGlobalGetSchedulerWork);
INCLUDE_ASM(datGetChatWork);
INCLUDE_ASM(datGlobalGetLocalSave);
INCLUDE_ASM(datGlobalGetStamp);
INCLUDE_ASM(datGlobalGetTrophy);
INCLUDE_ASM(datGlobalGetSkillCardCopy);
INCLUDE_ASM(datGlobalGetChallengeExt);
INCLUDE_ASM(datGlobalGetPlayTime);
INCLUDE_ASM(datGlobalSetPlayTime);
s32 datGlobalGetUnitFirstWord(datUnit *pUnit)
{
    if (datIsEnemy(pUnit)) {
        return 0;
    }
    u64 id = datGetID(pUnit);
    return *(u16 *)&datGlb.miscSaveData[id * 12];
}

void datGlobalSetUnitFirstWord(datUnit *pUnit, s16 word)
{
    if (!datIsEnemy(pUnit)) {
        u64 id = datGetID(pUnit);
        *(u16 *)&datGlb.miscSaveData[id * 12] = word;
    }
}

s32 datGlobalGetUnitSecondWord(datUnit *pUnit)
{
    if (datIsEnemy(pUnit)) {
        return 0;
    }
    u64 id = datGetID(pUnit);
    u16 *pEntry = (u16 *)&datGlb.miscSaveData[id * 12];
    return pEntry[1];
}

void datGlobalSetUnitSecondWord(datUnit *pUnit, s16 word)
{
    if (!datIsEnemy(pUnit)) {
        u64 id = datGetID(pUnit);
        u16 *pEntry = (u16 *)&datGlb.miscSaveData[id * 12];
        pEntry[1] = word;
    }
}

INCLUDE_ASM(datGlobalGetMiscWord);
INCLUDE_ASM(datGlobalSetMiscWord);
INCLUDE_ASM(datGlobalSetMiscDwordFirst);
INCLUDE_ASM(datGlobalGetMiscDwordSecond);
INCLUDE_ASM(datGlobalSetMiscDwordSecond);
INCLUDE_ASM(datGlobalClearMiscSaveData);
INCLUDE_ASM(datGlobalGetNetAction);
INCLUDE_ASM(datGetCustomTypeTable);
INCLUDE_ASM(datGlobalGetSdlScheduler);
INCLUDE_ASM(datGlobalGetChallengeRecords);
INCLUDE_ASM(datInitialize);
INCLUDE_ASM(datGlobalBuildShopStock);
void datSetCounter(s32 cntNo, s32 n)
{
    if (!(datSetProcOptionFlag(cntNo, n) & 1)) {
        datGlb.counter[cntNo] = n;
    }
}

INCLUDE_ASM(datGlobalNameInit);
void datGlobalSaveTemporary(void)
{
    gfdDevMemCopy(&datGlobalTemporary, &datGlb, sizeof(datSaveData));
}

INCLUDE_ASM(datGetFlag);
INCLUDE_ASM(datSetFlag);
INCLUDE_ASM(datGlobalGetValue);
INCLUDE_ASM(datGlobalCounterInc);
void datGlobalCounterDec(s32 cntNo)
{
    if (!(datCounterDec(cntNo) & 1)) {
        datGlb.counter[cntNo]--;
    }
}

INCLUDE_ASM(datGlobalGetCmmWork);
INCLUDE_ASM(datGlobalGetCmmCommon);
INCLUDE_ASM(datGlobalGetNetNewsPaper);
INCLUDE_ASM(datGetArbeit);
#ifdef NON_MATCHING
// 11/20 words differ
bool datGlobalGetNpcBit(s32 id)
{
    s32 word = id / 32;
    u64 bit = 1LL << (id - word * 32);

    return (datGlb.fldNpcBit[word] & bit) != 0;
}
#else
INCLUDE_ASM(datGlobalGetNpcBit);
#endif

INCLUDE_ASM(datGlobalSetNpcBit);
s32 datGlobalGetNpcQuest(s32 index)
{
    return datGlb.scrNpcQuest[index];
}

INCLUDE_ASM(datGlobalNpcQuestStart);
INCLUDE_ASM(datGlobalNpcQuestEnd);
void datClearCounterAll(void)
{
    gfdDevMemSetZero(datGlb.scrNpcQuest, sizeof(datGlb.scrNpcQuest));
}

INCLUDE_ASM(datGlobalStorePlayer);
INCLUDE_ASM(datGlobalLoadPlayer);
INCLUDE_ASM(datGlobalStoreParty);
INCLUDE_ASM(datGlobalLoadParty);
INCLUDE_ASM(datGlobalStoreItemBag);
INCLUDE_ASM(datGlobalSwapItemBag);
INCLUDE_ASM(datGlobalLoadItemBag);
INCLUDE_ASM(datGlobalStoreItemBagPad);
INCLUDE_ASM(datGlobalLoadItemBagPad);
INCLUDE_ASM(datGlobalStoreFlag);
INCLUDE_ASM(datGlobalByteSwapFlag);
INCLUDE_ASM(datGlobalLoadFlag);
INCLUDE_ASM(datGlobalStoreCounter);
INCLUDE_ASM(datGlobalLoadCounter);
INCLUDE_ASM(datGlobalStorePersonaBook);
INCLUDE_ASM(datGlobalLoadPersonaBook);
INCLUDE_ASM(datGlobalStoreAnalyze);
INCLUDE_ASM(datGlobalSwapAnalyze);
INCLUDE_ASM(datGlobalLoadAnalyze);
INCLUDE_ASM(datGlobalStoreCalendar);
INCLUDE_ASM(datGlobalLoadCalendar);
INCLUDE_ASM(datGlobalStoreShop);
INCLUDE_ASM(datGlobalShopDataLoad);
INCLUDE_ASM(datGlobalCmmWorkStore);
INCLUDE_ASM(datGlobalCmmWorkLoad);
INCLUDE_ASM(datGlobalPcParamStore);
INCLUDE_ASM(datGlobalPcParamLoad);
INCLUDE_ASM(datGlobalHeroNameStore);
INCLUDE_ASM(datGlobalLoad);
INCLUDE_ASM(datGlobalQuestStore);
INCLUDE_ASM(datGlobalQuestLoad);
s16 datPCGetPcParam(s16 id, s16 type)
{
    if (id == 1) {
        return datGlb.PcParam[type];
    }
    return 1;
}

INCLUDE_ASM(datPCGetPcParamLv);
INCLUDE_ASM(datPCCnvPcParamLv);
INCLUDE_ASM(datGlobalPcParamExpSum);
INCLUDE_ASM(datGlobalPcParamExpSumExceptLast);
void datPCSetPcParam(s16 id, s16 type, s16 num)
{
    if (id == 1) {
        datGlb.PcParam[type] = num;
    }
}

INCLUDE_ASM(datStore_shop);
INCLUDE_ASM(datLoad_shop);
INCLUDE_ASM(datGlobalConvertLegacyShopStock);
INCLUDE_ASM(datGlobalFclShopBuyStore);
INCLUDE_ASM(datGlobalFclShopBuyLoad);
INCLUDE_ASM(datGlobalSchedulerStore);
INCLUDE_ASM(datGlobalSchedulerLoad);
INCLUDE_ASM(datGlobalStoreCmmChat);
INCLUDE_ASM(datGlobalLoadCmmChat);
INCLUDE_ASM(datGlobalNpcBitStore);
INCLUDE_ASM(datGlobalNpcBitLoad);
INCLUDE_ASM(datGlobalNpcQuestStore);
INCLUDE_ASM(datGlobalNpcQuestLoad);
INCLUDE_ASM(datGlobalPanelStore);
INCLUDE_ASM(datGlobalPanelByteSwap);
INCLUDE_ASM(datGlobalPanelLoad);
INCLUDE_ASM(datGlobalFldLocalStore);
INCLUDE_ASM(datGlobalFldLocalLoad);
INCLUDE_ASM(datGlobalPlayTimeStore);
INCLUDE_ASM(datGlobalPlayTimeLoad);
INCLUDE_ASM(datGlobalCmmCommonStore);
INCLUDE_ASM(datGlobalCmmCommonLoad);
INCLUDE_ASM(datGlobalNetNewsPaperStore);
INCLUDE_ASM(datGlobalNetNewsPaperLoad);
INCLUDE_ASM(datGlobalFclArbeitStore);
INCLUDE_ASM(datGlobalFclArbeitLoad);
INCLUDE_ASM(datGlobalScrTrophyStore);
INCLUDE_ASM(datGlobalScrTrophyLoad);
#ifdef NON_MATCHING
// 20/24 words differ
u8 *datGlobalFclSkillCardStore(u32 saveVersion, u16 flags, void *pBuf)
{
    u32 *pSrc = datGlb.fclSkillCardCopy;
    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.fclSkillCardCopy;
    }
    gfdDevMemCopy(pBuf, pSrc, 128);
    if (saveVersion <= 45) {
        cmpSwapSkillCard((s64)pBuf);
    }
    return (u8 *)pBuf + 128;
}

#else
#ifdef NON_MATCHING
// 20/24 words differ
u8 *datGlobalFclSkillCardStore(u32 saveVersion, u16 flags, void *pBuf)
{
    u32 *pSrc;
    u32 mask = flags;

    if (mask & 0x8000) {
        pSrc = datGlobalTemporary.fclSkillCardCopy;
    } else {
        pSrc = datGlb.fclSkillCardCopy;
    }
    gfdDevMemCopy(pBuf, pSrc, sizeof(datGlb.fclSkillCardCopy));
    if (saveVersion <= 45) {
        cmpSwapSkillCard(pBuf);
    }
    return (u8 *)pBuf + sizeof(datGlb.fclSkillCardCopy);
}
#else
INCLUDE_ASM(datGlobalFclSkillCardStore);
#endif

#endif

INCLUDE_ASM(datGlobalFclSkillCardLoad);
INCLUDE_ASM(datStoreChallengeExt);
INCLUDE_ASM(datLoadChallengeExt);
INCLUDE_ASM(datGlobalMiscSaveStore);
INCLUDE_ASM(datGlobalMiscSaveSwap);
INCLUDE_ASM(datGlobalMiscSaveLoad);
INCLUDE_ASM(datGlobalCasinoStore);
INCLUDE_ASM(datGlobalCasinoLoad);
u8 *datGlobalSoundAppStore(u32 version, u32 flags, u8 *buf)
{
    soundAppSave *pSrc;

    if (flags & 0x8000) {
        pSrc = &datGlobalTemporary.soundApp;
    } else {
        pSrc = &datGlb.soundApp;
    }
    gfdDevMemCopy(buf, pSrc, sizeof(datGlb.soundApp));
    if (version <= 45) {
        soundAppBswapBlock16((s64)buf);
    }
    return buf + sizeof(datGlb.soundApp);
}

INCLUDE_ASM(datGlobalSoundAppLoad);
INCLUDE_ASM(datGlobalLoadNetAction);
INCLUDE_ASM(datGlobalStoreNetAction);
INCLUDE_ASM(datGlobalFldStampStore);
INCLUDE_ASM(datGlobalFldStampLoad);
INCLUDE_ASM(datGlobalLoadStampPad);
INCLUDE_ASM(datGlobalStoreStampPad);
u8 *datGlobalSchedulerStore_0(u32 version, u32 flags, u8 *buf)
{
    u8 *pSrc;

    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.sdlScheduler;
    } else {
        pSrc = datGlb.sdlScheduler;
    }
    gfdDevMemCopy(buf, pSrc, sizeof(datGlb.sdlScheduler));
    if (version <= 45) {
        fclCmbMiscSchedulerHook(buf);
    }
    return buf + sizeof(datGlb.sdlScheduler);
}

INCLUDE_ASM(datGlobalSchedulerLoad_0);
u8 *datGlobalChallengeStore(u32 version, u32 flags, u8 *buf)
{
    btlChallengeRecord *pSrc;

    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.challengeRecords;
    } else {
        pSrc = datGlb.challengeRecords;
    }
    gfdDevMemCopy(buf, pSrc, sizeof(datGlb.challengeRecords));
    if (version <= 45) {
        datGlobalChallengeRecordBswap((datGlobalChallengeRecord *)buf);
    }
    return buf + sizeof(datGlb.challengeRecords);
}

INCLUDE_ASM(datGlobalChallengeLoad);
INCLUDE_ASM(datGlobalStoreBackup);
INCLUDE_ASM(datGlobalLoadBackup);
char datGlobalCheckBackup(u16 slot)
{
    return pDatBackupSlot[slot] != 0;
}

void datGlobalClearBackup(u16 slot)
{
    if (pDatBackupSlot[slot]) {
        gfdMemFree(pDatBackupSlot[slot]);
        pDatBackupSlot[slot] = 0;
    }
}

INCLUDE_ASM(datFreeBackupSlots);
INCLUDE_ASM(datGlobalBackupSave);
INCLUDE_ASM(datGlobalBackupLoad);
INCLUDE_ASM(datFreeBuffer);
INCLUDE_ASM(datGlobalLoadTemporary);
INCLUDE_ASM(datSaveSwapEntries);
u16 *datGlobalByteSwapRecord(datShopStockHead *pRecord)
{
    pRecord->stockId = __builtin_bswap16(pRecord->stockId);
    pRecord->stockCount = __builtin_bswap16(pRecord->stockCount);
    pRecord->stockPrice = __builtin_bswap16(pRecord->stockPrice);
    pRecord->stockLimit = __builtin_bswap16(pRecord->stockLimit);
    pRecord->stockRate = __builtin_bswap16(pRecord->stockRate);
    pRecord->stockMin = __builtin_bswap16(pRecord->stockMin);
    pRecord->stockMax = __builtin_bswap16(pRecord->stockMax);
    pRecord->stockFlags = __builtin_bswap16(pRecord->stockFlags);
    pRecord->stockKind = __builtin_bswap16(pRecord->stockKind);
    pRecord->stockSlot = __builtin_bswap16(pRecord->stockSlot);
    pRecord->stockGroup = __builtin_bswap16(pRecord->stockGroup);
    pRecord->stockLevel = __builtin_bswap16(pRecord->stockLevel);
    pRecord->stockTimer = __builtin_bswap16(pRecord->stockTimer);
    pRecord->stockStep = __builtin_bswap16(pRecord->stockStep);
    pRecord->stockBase = __builtin_bswap16(pRecord->stockBase);
    pRecord->stockOffset = __builtin_bswap16(pRecord->stockOffset);
    pRecord->stockMode = __builtin_bswap16(pRecord->stockMode);
    pRecord->stockScale = __builtin_bswap16(pRecord->stockScale);
    pRecord->stockWeight = __builtin_bswap16(pRecord->stockWeight);
    pRecord->stockBonus = __builtin_bswap16(pRecord->stockBonus);
    pRecord->stockDiscount = __builtin_bswap16(pRecord->stockDiscount);
    pRecord->stockSold = __builtin_bswap16(pRecord->stockSold);
    pRecord->stockRestock = __builtin_bswap16(pRecord->stockRestock);
    pRecord->stockHold = __builtin_bswap16(pRecord->stockHold);
    pRecord->stockVariant = __builtin_bswap16(pRecord->stockVariant);
    pRecord->stockTier = __builtin_bswap16(pRecord->stockTier);
    pRecord->stockRank = __builtin_bswap16(pRecord->stockRank);
    pRecord->stockCost = __builtin_bswap16(pRecord->stockCost);
    pRecord->stockSeason = __builtin_bswap16(pRecord->stockSeason);
    pRecord->stockOrder = __builtin_bswap16(pRecord->stockOrder);
    return &pRecord->stockId;
}

INCLUDE_ASM(datGlobalSwapCmmChat);
INCLUDE_ASM(datGlobalChallengeRecordBswap);
INCLUDE_ASM(datGlobalDispatchValue);
INCLUDE_ASM(datGetCustomTypeName);
INCLUDE_ASM(datGlobalDispatchLookup);
INCLUDE_ASM(datGlobalDispatchCall);
INCLUDE_ASM(datGetItemTableValue);
INCLUDE_ASM(datGlobalWeaponGet);
INCLUDE_ASM(datGlobalArmorGet);
INCLUDE_ASM(datGlobalAccessoryGet);
INCLUDE_ASM(datGlobalConsumableGet);
INCLUDE_ASM(datGlobalEventGet);
