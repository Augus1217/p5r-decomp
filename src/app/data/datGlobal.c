#include "include_asm.h"
#include "app/data/datGlobal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/data/datUnit.h"
#include "app/system/font/itfChatCard.h"
#include "app/facility/fclCombine.h"
#include "app/data/datGet.h"
#include "app/sound/soundApp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/data/datGlobalAction.h"
#include "lib/nn/gfx/detail.h"
#include "app/kernel/initRead.h"
#include "app/data/datGlobalStub.h"
#include "app/data/datAnalyze.h"
#include "app/data/datTableBit0.h"
#include "app/data/datTable.h"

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

#ifdef NON_MATCHING
// 63/112 words differ
s32 datGetPartyIndex(u16 pcID)
{
    if (datGlb.party[0] == pcID) {
        return 0;
    }
    if (datGlb.party[1] == pcID) {
        return 1;
    }
    if (datGlb.party[2] == pcID) {
        return 2;
    }
    if (datGlb.party[3] == pcID) {
        return 3;
    }
    if (datGlb.party[4] == pcID) {
        return 4;
    }
    if (datGlb.party[5] == pcID) {
        return 5;
    }
    if (datGlb.party[6] == pcID) {
        return 6;
    }
    if (datGlb.party[7] == pcID) {
        return 7;
    }
    if (datGlb.party[8] == pcID) {
        return 8;
    }
    if (datGlb.party[9] == pcID) {
        return 9;
    }
    return -1;
}

#else
INCLUDE_ASM(datGetPartyIndex);
#endif

void datSetPartyID(s32 index, s16 id)
{
    datGlb.party[index] = id;
}

#ifdef NON_MATCHING
// 66/96 words differ
char datIsPartyExists(s16 id)
{
    return datGlb.party[0] == id
        || datGlb.party[1] == id
        || datGlb.party[2] == id
        || datGlb.party[3] == id
        || datGlb.party[4] == id
        || datGlb.party[5] == id
        || datGlb.party[6] == id
        || datGlb.party[7] == id
        || datGlb.party[8] == id
        || datGlb.party[9] == id;
}

#else
#ifdef NON_MATCHING
// 69/96 words differ
char datIsPartyExists(s16 id)
{
    return datGlb.party[0] == id || datGlb.party[1] == id || datGlb.party[2] == id || datGlb.party[3] == id
        || datGlb.party[4] == id || datGlb.party[5] == id || datGlb.party[6] == id || datGlb.party[7] == id
        || datGlb.party[8] == id || datGlb.party[9] == id;
}

#else
#ifdef NON_MATCHING
// 69/96 words differ
char datIsPartyExists(s16 id)
{
    if (datGlb.party[0] == id) {
        return 1;
    }
    if (datGlb.party[1] == id) {
        return 1;
    }
    if (datGlb.party[2] == id) {
        return 1;
    }
    if (datGlb.party[3] == id) {
        return 1;
    }
    if (datGlb.party[4] == id) {
        return 1;
    }
    if (datGlb.party[5] == id) {
        return 1;
    }
    if (datGlb.party[6] == id) {
        return 1;
    }
    if (datGlb.party[7] == id) {
        return 1;
    }
    if (datGlb.party[8] == id) {
        return 1;
    }
    return datGlb.party[9] == id;
}

#else
#ifdef NON_MATCHING
// 69/96 words differ
char datIsPartyExists(s16 id)
{
    return datGlb.party[0] == id
        || datGlb.party[1] == id
        || datGlb.party[2] == id
        || datGlb.party[3] == id
        || datGlb.party[4] == id
        || datGlb.party[5] == id
        || datGlb.party[6] == id
        || datGlb.party[7] == id
        || datGlb.party[8] == id
        || datGlb.party[9] == id;
}
#else
INCLUDE_ASM(datIsPartyExists);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 49/64 words differ
s32 datGetPartyBlank(void)
{
    if (!datGlb.party[0])
    {
        return 0;
    }
    if (!datGlb.party[1])
    {
        return 1;
    }
    if (!datGlb.party[2])
    {
        return 2;
    }
    if (!datGlb.party[3])
    {
        return 3;
    }
    if (!datGlb.party[4])
    {
        return 4;
    }
    if (!datGlb.party[5])
    {
        return 5;
    }
    if (!datGlb.party[6])
    {
        return 6;
    }
    if (!datGlb.party[7])
    {
        return 7;
    }
    if (!datGlb.party[8])
    {
        return 8;
    }
    if (datGlb.party[9])
    {
        return -1;
    }
    return 9;
}

#else
INCLUDE_ASM(datGetPartyBlank);
#endif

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
#ifdef NON_MATCHING
// 3/8 words differ
void datSetMoney(u32 money)
{
    if (money >= 9999999) {
        money = 9999999;
    }
    datGlb.itemBagPad = money;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void datSetMoney(u32 money)
{
    datGlb.itemBagPad = money < 9999999 ? money : 9999999;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void datSetMoney(u32 money)
{
    u32 value;

    if (money >= 9999999)
    {
        value = 9999999;
    }
    else
    {
        value = money;
    }
    datGlb.itemBagPad = value;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void datSetMoney(u32 money)
{
    datGlb.itemBagPad = money < 9999999 ? money : 9999999;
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

#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 10/12 words differ
u32 datAddMoney(s32 add)
{
    s32 money = datGlb.itemBagPad + add;

    if (money >= 9999999)
    {
        money = 9999999;
    }
    datGlb.itemBagPad = money & ~(money >> 31);
    return datGlb.itemBagPad;
}

#else
#ifdef NON_MATCHING
// 10/12 words differ
u32 datAddMoney(s32 add)
{
    s32 value = datGlb.itemBagPad + add;

    if (value >= 9999999)
    {
        value = 9999999;
    }
    if (value < 0)
    {
        value = 0;
    }
    datGlb.itemBagPad = value;
    return value;
}

#else
#ifdef NON_MATCHING
// 10/12 words differ
u32 datAddMoney(s32 add)
{
    s32 money = datGlb.itemBagPad + add;

    if (money >= 9999999) {
        money = 9999999;
    }
    if (money < 0) {
        money = 0;
    }
    datGlb.itemBagPad = money;
    return money;
}

#else
#ifdef NON_MATCHING
// 10/12 words differ
u32 datAddMoney(s32 add)
{
    s32 value = datGlb.itemBagPad + add;
    u32 result;

    if (value >= 9999999) {
        value = 9999999;
    }
    result = value & ~(value >> 31);
    datGlb.itemBagPad = result;
    return result;
}
#else
INCLUDE_ASM(datAddMoney);
#endif

#endif

#endif

#endif

#endif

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

#ifdef NON_MATCHING
// 20/40 words differ
void datRegistPersonaBook(datPersonaWork *pWork)
{
    u8 flagsHi;

    if (datPersonaGetTable(pWork->id)->flagLo & 0x20)
    {
        return;
    }
    flagsHi = datGlb.personaBook[(u16)pWork->id].flagsHi;
    gfdDevMemCopy(&datGlb.personaBook[(u16)pWork->id], pWork, sizeof(datPersonaWork));
    if (flagsHi & 0x8)
    {
        datGlb.personaBook[(u16)pWork->id].flagsHi |= 0x8;
    }
    if (datTableIsPersonaId(pWork->id) & 1)
    {
        datAnalyzeOpenAttributeAll(pWork->id);
    }
}

#else
#ifdef NON_MATCHING
// 20/40 words differ
void datRegistPersonaBook(datPersonaWork *pWork)
{
    u8 flagsHi;

    if (!(datPersonaGetTable(pWork->id)->flagLo & 0x20))
    {
        flagsHi = datGlb.personaBook[(u16)pWork->id].flagsHi;
        gfdDevMemCopy(&datGlb.personaBook[(u16)pWork->id], pWork, sizeof(datPersonaWork));
        if (flagsHi & 0x8)
        {
            datGlb.personaBook[(u16)pWork->id].flagsHi |= 0x8;
        }
        if (datTableIsPersonaId(pWork->id) & 1)
        {
            datAnalyzeOpenAttributeAll(pWork->id);
        }
    }
}

#else
#ifdef NON_MATCHING
// 20/40 words differ
void datRegistPersonaBook(datPersonaWork *pWork)
{
    datPersonaWork *pEntry;
    u8 flagsHi;

    if (!(datPersonaGetTable(pWork->id)->flagLo & 0x20)) {
        pEntry = &datGlb.personaBook[(u16)pWork->id];
        flagsHi = pEntry->flagsHi;
        gfdDevMemCopy(pEntry, pWork, sizeof(datPersonaWork));
        if (flagsHi & 0x8) {
            datGlb.personaBook[(u16)pWork->id].flagsHi |= 0x8;
        }
        if (datTableIsPersonaId(pWork->id) & 1) {
            datAnalyzeOpenAttributeAll(pWork->id);
        }
    }
}

#else
#ifdef NON_MATCHING
// 20/40 words differ
void datRegistPersonaBook(datPersonaWork *pWork)
{
    u8 flagsHi;
    datPersonaWork *pBook;

    if (datPersonaGetTable(pWork->id)->flagLo & 0x20) {
        return;
    }
    pBook = &datGlb.personaBook[(u16)pWork->id];
    flagsHi = pBook->flagsHi;
    gfdDevMemCopy(pBook, pWork, sizeof(datPersonaWork));
    if (flagsHi & 0x8) {
        datGlb.personaBook[(u16)pWork->id].flagsHi |= 0x8;
    }
    if (datTableIsPersonaId(pWork->id) & 1) {
        datAnalyzeOpenAttributeAll(pWork->id);
    }
}
#else
INCLUDE_ASM(datRegistPersonaBook);
#endif

#endif

#endif

#endif

void datClearPersonaBook(void)
{
    gfdDevMemSetZero(datGlb.personaBook, sizeof(datGlb.personaBook));
}

datPersonaWork *datGetPersonaBook(u16 id)
{
    return &datGlb.personaBook[id];
}

INCLUDE_ASM(datGlobalIsLangCompatible);
#ifdef NON_MATCHING
// 31/72 words differ
const char *datGlobalGetLastName(void)
{
    const char *pName = (const char *)&datGlb.heroName[248];
    s8 nameLang;
    s32 langId;

    if (j_strnlen_got(pName, 40) < 2)
    {
        return "";
    }
    nameLang = datGlb.heroName[392];
    if (nameLang != -1)
    {
        langId = appGetLangId();
        if (langId != nameLang && ((u8)nameLang > 6 || (u32)langId >= 7))
        {
            return datGlobalGetFullName();
        }
    }
    return pName;
}

#else
#ifdef NON_MATCHING
// 1/36 words differ
const char *datGlobalGetLastName(void)
{
    const char *pName = (const char *)&datGlb.heroName[248];
    s32 nameLang;
    s32 langId;

    if (j_strnlen_got(pName, 40) < 2)
    {
        return "";
    }
    nameLang = datGlb.heroName[392];
    if (nameLang == -1)
    {
        return pName;
    }
    langId = appGetLangId();
    if (langId == nameLang || ((u8)nameLang <= 6 && (u32)langId < 7))
    {
        return (const char *)&datGlb.heroName[248];
    }
    return datGlobalGetFullName();
}

#else
#ifdef NON_MATCHING
// 1/36 words differ
const char *datGlobalGetLastName(void)
{
    const char *pName = (const char *)&datGlb.heroName[248];
    s32 nameLang;
    s32 langId;

    if (j_strnlen_got(pName, 40) < 2)
    {
        return "";
    }
    nameLang = datGlb.heroName[392];
    if (nameLang == -1)
    {
        return pName;
    }
    langId = appGetLangId();
    if (langId == nameLang || ((u8)nameLang <= 6 && (u32)langId < 7))
    {
        return (const char *)&datGlb.heroName[248];
    }
    return datGlobalGetFullName();
}

#else
#ifdef NON_MATCHING
// 1/36 words differ
const char *datGlobalGetLastName(void)
{
    const char *pName = (const char *)&datGlb.heroName[248];
    s32 lang;
    s32 curLang;

    if (j_strnlen_got(pName, 40) < 2) {
        return "";
    }
    lang = datGlb.heroName[392];
    if (lang == -1) {
        return pName;
    }
    curLang = appGetLangId();
    if (curLang == lang || ((u8)lang <= 6 && (u32)curLang < 7)) {
        return (const char *)&datGlb.heroName[248];
    }
    return datGlobalGetFullName();
}

#else
#ifdef NON_MATCHING
// 1/36 words differ
const char *datGlobalGetLastName(void)
{
    const char *pName = (const char *)&datGlb.heroName[248];
    s32 nameLang;
    s32 langId;

    if (j_strnlen_got(pName, 40) < 2) {
        return "";
    }
    nameLang = datGlb.heroName[392];
    if (nameLang == -1) {
        return pName;
    }
    langId = appGetLangId();
    if (langId == nameLang || ((u8)nameLang <= 6 && (u32)langId < 7)) {
        return (const char *)&datGlb.heroName[248];
    }
    return datGlobalGetFullName();
}
#else
INCLUDE_ASM(datGlobalGetLastName);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(datGlobalGetFirstName);
INCLUDE_ASM(datGlobalGetSecondName);
INCLUDE_ASM(datGlobalGetSaveFirstName);
INCLUDE_ASM(datGlobalGetSaveSecondName);
INCLUDE_ASM(datSetHeroName);
#ifdef NON_MATCHING
// 28/68 words differ
char *datGlobalGetHeroNamePtr(void)
{
    s32 lang = datGlb.heroName[393];
    s32 curLang;

    if (lang != -1) {
        curLang = appGetLangId();
        if (curLang != lang && ((u8)lang > 6 || (u32)curLang >= 7)) {
            return datGlobalGetHeroNameDefaultDic();
        }
    }
    return (char *)&datGlb.heroName[288];
}

#else
INCLUDE_ASM(datGlobalGetHeroNamePtr);
#endif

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
#ifdef NON_MATCHING
// 3/8 words differ
s32 datGlobalIsSlotFlagClear(void)
{
    if (datGlb.heroName[392] < 0) {
        return 0;
    }
    return 1;
}

#else
INCLUDE_ASM(datGlobalIsSlotFlagClear);
#endif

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
#ifdef NON_MATCHING
// 3/8 words differ
s32 datGlobalIsSlotFlagClear2(void)
{
    if (datGlb.heroName[393] < 0) {
        return 0;
    }
    return 1;
}

#else
INCLUDE_ASM(datGlobalIsSlotFlagClear2);
#endif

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

bool datGetFlag(s32 flagNo)
{
    bool value = false;
    bool found = datGlobalFlagGet(flagNo, &value) & 1;
    bool result = value;

    if (!found)
    {
        result = (datGlobalFlagBitmapTable[(u32)flagNo >> 28].pBits[((u32)flagNo >> 5) & 0x7FFFFF] >> flagNo) & 1;
    }
    return result;
}

INCLUDE_ASM(datSetFlag);
#ifdef NON_MATCHING
// 22/36 words differ
s32 datGlobalGetValue(s32 cntNo)
{
    u32 value = 0;
    s32 result;
    if (datGetRecordRef(cntNo, &value) & 1)
    {
        result = value;
    }
    else
    {
        result = datGlb.counter[cntNo];
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 22/36 words differ
s32 datGlobalGetValue(u32 cntNo)
{
    u32 value = 0;

    if (!datGetRecordRef(cntNo, &value)) {
        return datGlb.counter[(s32)cntNo];
    }
    return value;
}

#else
#ifdef NON_MATCHING
// 22/36 words differ
s32 datGlobalGetValue(u32 cntNo)
{
    u32 value = 0;
    s32 result;

    if (datGetRecordRef(cntNo, &value) & 1)
    {
        result = value;
    }
    else
    {
        result = datGlb.counter[(s32)cntNo];
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 22/36 words differ
s32 datGlobalGetValue(u32 cntNo)
{
    u32 value = 0;

    if (!(datGetRecordRef(cntNo, &value) & 1))
    {
        return datGlb.counter[(s32)cntNo];
    }
    return value;
}

#else
#ifdef NON_MATCHING
// 22/36 words differ
s32 datGlobalGetValue(u32 cntNo)
{
    u32 value = 0;

    if (datGetRecordRef(cntNo, &value) & 1) {
        return value;
    } else {
        return datGlb.counter[(s32)cntNo];
    }
}

#else
#ifdef NON_MATCHING
// 22/36 words differ
s32 datGlobalGetValue(s32 cntNo)
{
    u32 value = 0;

    if (datGetRecordRef(cntNo, &value) & 1) {
        return value;
    }
    return datGlb.counter[cntNo];
}
#else
INCLUDE_ASM(datGlobalGetValue);
#endif

#endif

#endif

#endif

#endif

#endif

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
bool datGlobalGetNpcBit(s32 id)
{
    u32 bit = (u32)(1LL << (id % 32));

    return (datGlb.fldNpcBit[id / 32] & bit) != 0;
}

#endif

#ifdef NON_MATCHING
// 17/24 words differ
void datGlobalSetNpcBit(s32 id, bool on)
{
    s32 word = id / 32;
    u64 bit = 1ULL << (id - (word * 32));
    if (on)
    {
        datGlb.fldNpcBit[word] |= bit;
    }
    else
    {
        datGlb.fldNpcBit[word] &= ~bit;
    }
}

#else
#ifdef NON_MATCHING
// 17/24 words differ
void datGlobalSetNpcBit(s32 id, bool on)
{
    s64 mask = 1LL << (id % 32);
    u32 *pBits = &datGlb.fldNpcBit[id / 32];

    if (on) {
        *pBits = *pBits | mask;
        return;
    }
    *pBits = *pBits & ~(u32)mask;
}

#else
#ifdef NON_MATCHING
// 17/24 words differ
void datGlobalSetNpcBit(s32 id, bool on)
{
    u64 mask = 1LL << (id % 32);
    s32 index = id / 32;

    if (on)
    {
        datGlb.fldNpcBit[index] |= mask;
        return;
    }
    datGlb.fldNpcBit[index] &= ~mask;
}

#else
#ifdef NON_MATCHING
// 17/24 words differ
void datGlobalSetNpcBit(s32 id, bool on)
{
    s64 bit = 1LL << (id - (id / 32) * 32);
    u32 *pBits = &datGlb.fldNpcBit[id / 32];
    u32 value;

    if (on)
    {
        value = *pBits | bit;
    }
    else
    {
        value = *pBits & ~bit;
    }
    *pBits = value;
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void datGlobalSetNpcBit(s32 id, bool on)
{
    s64 bit = 1LL << (id % 32);
    u32 *pWord = &datGlb.fldNpcBit[id / 32];

    if (on) {
        *pWord |= bit;
    } else {
        *pWord &= ~(u32)bit;
    }
}

#else
#ifdef NON_MATCHING
// 17/24 words differ
void datGlobalSetNpcBit(s32 id, bool on)
{
    s64 mask = 1LL << (id % 32);
    s32 index = id / 32;

    if (on) {
        datGlb.fldNpcBit[index] = datGlb.fldNpcBit[index] | mask;
    } else {
        datGlb.fldNpcBit[index] = datGlb.fldNpcBit[index] & ~(s32)mask;
    }
}
#else
INCLUDE_ASM(datGlobalSetNpcBit);
#endif

#endif

#endif

#endif

#endif

#endif

s32 datGlobalGetNpcQuest(s32 index)
{
    return datGlb.scrNpcQuest[index];
}

#ifdef NON_MATCHING
// 2/20 words differ
void datGlobalNpcQuestStart(s32 id)
{
    u8 *pSlot = &datGlb.scrNpcQuest[1];
    u64 remain = 80;
    do
    {
        if (!pSlot[-1])
        {
            pSlot--;
            break;
        }
        if (pSlot[-1] == id)
        {
            return;
        }
        if (!pSlot[0])
        {
            break;
        }
        if (pSlot[0] == id)
        {
            return;
        }
        pSlot += 2;
        remain -= 2;
    } while (remain);
    if (!remain)
    {
        return;
    }
    *pSlot = id;
}

#else
void datGlobalNpcQuestStart(s32 id)
{
    s32 i;

    for (i = 0; i < 80; i++) {
        if (datGlb.scrNpcQuest[i] == 0) {
            datGlb.scrNpcQuest[i] = id;
            return;
        }
        if (datGlb.scrNpcQuest[i] == id) {
            return;
        }
    }
}

#endif

#ifdef NON_MATCHING
// 23/28 words differ
void datGlobalNpcQuestEnd(s32 id)
{
    u64 i = 0;
    s32 found = 0;
    u8 *pSlot = &datGlb.scrNpcQuest[1];
    do
    {
        found |= pSlot[-1] == id;
        if (found & 1)
        {
            u8 next = 0;
            if (i < 79)
            {
                next = pSlot[0];
            }
            pSlot[-1] = next;
        }
        ++i;
        ++pSlot;
    } while (i != 80);
}

#else
void datGlobalNpcQuestEnd(s32 id)
{
    s32 i;
    bool found = false;

    for (i = 0; i < 80; i++) {
        found |= datGlb.scrNpcQuest[i] == id;
        if (found) {
            datGlb.scrNpcQuest[i] = (i < 79) ? datGlb.scrNpcQuest[i + 1] : 0;
        }
    }
}

#endif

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
u8 *datGlobalStoreItemBagPad(u32 version, u32 flags, void *pStream)
{
    u32 *pSrc;
    u32 value;

    if (flags & 0x8000)
    {
        pSrc = &datGlobalTemporary.itemBagPad;
    }
    else
    {
        pSrc = &datGlb.itemBagPad;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(value));
    if (version <= 45)
    {
        gfdDevMemCopy(&value, pStream, sizeof(value));
        value = __builtin_bswap32(value);
        gfdDevMemCopy(pStream, &value, sizeof(value));
    }
    return (u8 *)pStream + sizeof(value);
}


u8 *datGlobalLoadItemBagPad(u32 version, u32 flags, void *pStream)
{
    u8 *pEnd = (u8 *)pStream;
    u32 value;

    if (version >= 3)
    {
        datSaveData *pSave;

        gfdDevMemCopy(&value, pStream, sizeof(value));
        if (version <= 45)
        {
            value = __builtin_bswap32(value);
        }
        pSave = &datGlobalTemporary;
        if ((flags & 0x8000) == 0)
        {
            pSave = &datGlb;
        }
        pSave->itemBagPad = value;
        pEnd += sizeof(value);
    }
    return pEnd;
}


u8 *datGlobalStoreFlag(u32 version, u32 flags, void *pStream)
{
    u32 *pSrc;
    u32 work[400];

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.flag;
    }
    else
    {
        pSrc = datGlb.flag;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(work));
    if (version <= 45)
    {
        gfdDevMemCopy(work, pStream, sizeof(work));
        datGlobalByteSwapFlag(work);
        gfdDevMemCopy(pStream, work, sizeof(work));
    }
    return (u8 *)pStream + sizeof(work);
}


INCLUDE_ASM(datGlobalByteSwapFlag);
INCLUDE_ASM(datGlobalLoadFlag);
#ifdef NON_MATCHING
// 29/32 words differ
u8 *datGlobalStoreCounter(u32 version, u32 flags, void *pStream)
{
    s32 *pSrc;
    u32 *pWord = (u32 *)pStream;
    s32 i;

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.counter;
    }
    else
    {
        pSrc = datGlb.counter;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(datGlb.counter));
    if (version <= 45)
    {
        for (i = 0; i < 128; i++)
        {
            u32 a = __builtin_bswap32(pWord[i * 3]);
            u32 b = __builtin_bswap32(pWord[i * 3 + 1]);
            u32 c = __builtin_bswap32(pWord[i * 3 + 2]);

            pWord[i * 3] = a;
            pWord[i * 3 + 1] = b;
            pWord[i * 3 + 2] = c;
        }
    }
    return (u8 *)pStream + sizeof(datGlb.counter);
}

#else
#ifdef NON_MATCHING
// 29/32 words differ
u8 *datGlobalStoreCounter(u32 version, u32 flags, void *pStream)
{
    s32 *pSrc;
    s64 off;

    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.counter;
    } else {
        pSrc = datGlb.counter;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(datGlb.counter));
    if (version <= 45) {
        off = 0;
        do {
            u32 *pWord = (u32 *)((u8 *)pStream + off);

            off += 12;
            u32 b = __builtin_bswap32(pWord[1]);
            u32 c = __builtin_bswap32(pWord[2]);
            pWord[0] = __builtin_bswap32(pWord[0]);
            pWord[1] = b;
            pWord[2] = c;
        } while ((s32)off != 1536);
    }
    return (u8 *)pStream + sizeof(datGlb.counter);
}

#else
#ifdef NON_MATCHING
// 14/32 words differ
u8 *datGlobalStoreCounter(u32 version, u32 flags, void *pStream)
{
    s32 *pSrc;
    s64 off;

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.counter;
    }
    else
    {
        pSrc = datGlb.counter;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(datGlb.counter));
    if (version <= 45)
    {
        off = 0;
        do
        {
            u32 *pWord = (u32 *)((u8 *)pStream + off);
            u32 c;
            u32 a;
            u32 b;

            off += 12;
            c = __builtin_bswap32(pWord[2]);
            a = __builtin_bswap32(pWord[0]);
            b = __builtin_bswap32(pWord[1]);
            pWord[0] = a;
            pWord[1] = b;
            pWord[2] = c;
        } while (off != sizeof(datGlb.counter));
    }
    return (u8 *)pStream + sizeof(datGlb.counter);
}

#else
#ifdef NON_MATCHING
// 14/32 words differ
u8 *datGlobalStoreCounter(u32 version, u32 flags, void *pStream)
{
    s32 *pSrc;
    s32 off;

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.counter;
    }
    else
    {
        pSrc = datGlb.counter;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(datGlb.counter));
    if (version <= 45)
    {
        off = 0;
        do
        {
            u32 *pWord = (u32 *)((u8 *)pStream + off);
            u32 b = __builtin_bswap32(pWord[1]);
            u32 c = __builtin_bswap32(pWord[2]);

            off += 12;
            pWord[0] = __builtin_bswap32(pWord[0]);
            pWord[1] = b;
            pWord[2] = c;
        } while (off != 1536);
    }
    return (u8 *)pStream + sizeof(datGlb.counter);
}

#else
#ifdef NON_MATCHING
// 14/32 words differ
u8 *datGlobalStoreCounter(u32 version, u32 flags, void *pStream)
{
    s32 *pSrc;
    s64 offset;
    u32 *pWord;
    u32 a;
    u32 b;
    u32 c;

    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.counter;
    } else {
        pSrc = datGlb.counter;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(datGlb.counter));
    if (version <= 45) {
        offset = 0;
        do {
            pWord = (u32 *)((u8 *)pStream + offset);
            offset += 12;
            a = __builtin_bswap32(pWord[0]);
            b = __builtin_bswap32(pWord[1]);
            c = __builtin_bswap32(pWord[2]);
            pWord[0] = a;
            pWord[1] = b;
            pWord[2] = c;
        } while ((u32)offset != sizeof(datGlb.counter));
    }
    return (u8 *)pStream + sizeof(datGlb.counter);
}

#else
#ifdef NON_MATCHING
// 14/32 words differ
u8 *datGlobalStoreCounter(u32 version, u32 flags, void *pStream)
{
    s32 *pSrc;
    s64 off;
    u8 *pBytes = (u8 *)pStream;

    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.counter;
    } else {
        pSrc = datGlb.counter;
    }
    gfdDevMemCopy(pStream, pSrc, 1536);
    if (version <= 45) {
        off = 0;
        do {
            u32 *pWord = (u32 *)(pBytes + off);
            u32 b;
            u32 c;

            off += 12;
            b = __builtin_bswap32(pWord[1]);
            c = __builtin_bswap32(pWord[2]);
            pWord[0] = __builtin_bswap32(pWord[0]);
            pWord[1] = b;
            pWord[2] = c;
        } while ((s32)off != 1536);
    }
    return pBytes + 1536;
}
#else
INCLUDE_ASM(datGlobalStoreCounter);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 42/48 words differ
u8 *datGlobalLoadCounter(u32 version, u32 flags, void *pStream)
{
    u8 *pEnd = (u8 *)pStream;
    u32 *pDst;
    u64 size;
    u64 count;

    if (version < 3) {
        return pEnd;
    }
    if ((u16)flags & 0x8000) {
        pDst = (u32 *)datGlobalTemporary.counter;
    } else {
        pDst = (u32 *)datGlb.counter;
    }
    if (version <= 19) {
        gfdDevMemSetZero(pDst, 1536);
        size = 1024;
        gfdDevMemCopy(pDst, pStream, size);
    } else {
        size = 1536;
        gfdDevMemCopy(pDst, pStream, size);
        if (version > 45) {
            return pEnd + size;
        }
    }
    count = size >> 2;
    do {
        u32 a = __builtin_bswap32(pDst[0]);
        u32 b = __builtin_bswap32(pDst[1]);

        count -= 2;
        pDst[0] = a;
        pDst[1] = b;
        pDst += 2;
    } while ((u32)count);
    return pEnd + size;
}

#else
u8 *datGlobalLoadCounter(u32 version, u32 flags, void *pStream)
{
    u8 *pEnd = (u8 *)pStream;
    u32 *pCounter;
    u64 size;
    u32 remaining;

    if (version >= 3) {
        if (flags & 0x8000) {
            pCounter = (u32 *)datGlobalTemporary.counter;
        } else {
            pCounter = (u32 *)datGlb.counter;
        }
        if (version <= 19) {
            gfdDevMemSetZero(pCounter, 1536);
            size = 1024;
            gfdDevMemCopy(pCounter, pStream, 1024);
        } else {
            size = 1536;
            gfdDevMemCopy(pCounter, pStream, 1536);
        }
        if (version <= 19 || version <= 45) {
            remaining = size >> 2;
            do {
                u32 a = __builtin_bswap32(pCounter[0]);
                u32 b = __builtin_bswap32(pCounter[1]);

                remaining -= 2;
                pCounter[0] = a;
                pCounter[1] = b;
                pCounter += 2;
            } while (remaining);
        }
        pEnd += size;
    }
    return pEnd;
}

#endif

INCLUDE_ASM(datGlobalStorePersonaBook);
INCLUDE_ASM(datGlobalLoadPersonaBook);
INCLUDE_ASM(datGlobalStoreAnalyze);
INCLUDE_ASM(datGlobalSwapAnalyze);
INCLUDE_ASM(datGlobalLoadAnalyze);
INCLUDE_ASM(datGlobalStoreCalendar);
INCLUDE_ASM(datGlobalLoadCalendar);
u8 *datGlobalStoreShop(u32 version, u32 flags, void *pStream)
{
    _per5_shop_data *pShop = &datGlb.shopData;
    if (flags & 0x8000)
    {
        pShop = &datGlobalTemporary.shopData;
    }
    gfdDevMemCopy(pStream, pShop, 36863);
    return (u8 *)pStream + 36863;
}


u8 *datGlobalShopDataLoad(u32 version, u32 flags, void *pStream)
{
    u8 *pEnd = (u8 *)pStream;
    if (version >= 3)
    {
        _per5_shop_data *pShop = &datGlb.shopData;
        if (flags & 0x8000)
        {
            pShop = &datGlobalTemporary.shopData;
        }
        gfdDevMemCopy(pShop, pStream, 36863);
        pEnd += 36863;
    }
    return pEnd;
}


INCLUDE_ASM(datGlobalCmmWorkStore);
INCLUDE_ASM(datGlobalCmmWorkLoad);
u16 *datGlobalPcParamStore(u32 version, u32 flags, datGlobalPcParam *buf)
{
    s16 *pSrc;

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.PcParam;
    }
    else
    {
        pSrc = datGlb.PcParam;
    }
    gfdDevMemCopy(buf, pSrc, 10);
    if (version <= 45)
    {
        buf->defVal = __builtin_bswap16(buf->defVal);
        buf->minVal = __builtin_bswap16(buf->minVal);
        buf->maxVal = __builtin_bswap16(buf->maxVal);
        buf->stepVal = __builtin_bswap16(buf->stepVal);
        buf->limitVal = __builtin_bswap16(buf->limitVal);
    }
    return &buf->baseVal;
}


INCLUDE_ASM(datGlobalPcParamLoad);
INCLUDE_ASM(datGlobalHeroNameStore);
INCLUDE_ASM(datGlobalLoad);
u16 *datGlobalQuestStore(u32 version, u32 flags, u16 *buf)
{
    cmpQuestWork *pSrc;

    if (flags & 0x8000)
    {
        pSrc = &datGlobalTemporary.questWork;
    }
    else
    {
        pSrc = &datGlb.questWork;
    }
    gfdDevMemCopy(buf, pSrc, sizeof(cmpQuestWork));
    if (version <= 45)
    {
        cmpQuestWork *pWork = (cmpQuestWork *)buf;
        pWork->count = __builtin_bswap16(pWork->count);
        for (s32 i = 0; i < 100; i++)
        {
            pWork->entry[i].param = __builtin_bswap16(pWork->entry[i].param);
            pWork->entry[i].order = __builtin_bswap16(pWork->entry[i].order);
        }
    }
    return buf + sizeof(cmpQuestWork) / 2;
}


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

#ifdef NON_MATCHING
// 26/32 words differ
u8 *datStore_shop(u32 version, u32 flags, void *pStream)
{
    fclPublicShopStock *pRecord = (fclPublicShopStock *)pStream;
    s32 i;

    gfdDevMemCopy(pStream, (flags & 0x8000) ? datGlobalTemporary.fclPublicShopStock_ : datGlb.fclPublicShopStock_,
                  sizeof(datGlb.fclPublicShopStock_));
    if (version <= 45)
    {
        for (i = 0; i < 100; i++)
        {
            datGlobalByteSwapRecord((datShopStockHead *)&pRecord[i]);
        }
    }
    return (u8 *)pStream + sizeof(datGlb.fclPublicShopStock_);
}

#else
#ifdef NON_MATCHING
// 26/32 words differ
u8 *datStore_shop(u32 version, u32 flags, void *pStream)
{
    fclPublicShopStock *pRecord = (fclPublicShopStock *)pStream;
    fclPublicShopStock *pSrc;
    s64 i = 100;

    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.fclPublicShopStock_;
    } else {
        pSrc = datGlb.fclPublicShopStock_;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(datGlb.fclPublicShopStock_));
    if (version <= 45) {
        do {
            datGlobalByteSwapRecord((datShopStockHead *)pRecord);
            pRecord++;
        } while (--i != 0);
    }
    return (u8 *)pStream + sizeof(datGlb.fclPublicShopStock_);
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
u8 *datStore_shop(u32 version, u32 flags, void *pStream)
{
    fclPublicShopStock *pSrc;
    datShopStockHead *pRecord;
    s64 count;

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.fclPublicShopStock_;
    }
    else
    {
        pSrc = datGlb.fclPublicShopStock_;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(datGlb.fclPublicShopStock_));
    if (version <= 45)
    {
        count = 100;
        pRecord = (datShopStockHead *)pStream;
        do
        {
            datGlobalByteSwapRecord(pRecord);
            pRecord = (datShopStockHead *)((u8 *)pRecord + sizeof(fclPublicShopStock));
        } while (--count != 0);
    }
    return (u8 *)pStream + sizeof(datGlb.fclPublicShopStock_);
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
u8 *datStore_shop(u32 version, u32 flags, void *pStream)
{
    fclPublicShopStock *pSrc;
    fclPublicShopStock *pRecord;
    s32 i;

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.fclPublicShopStock_;
    }
    else
    {
        pSrc = datGlb.fclPublicShopStock_;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(datGlb.fclPublicShopStock_));
    if (version <= 45)
    {
        pRecord = (fclPublicShopStock *)pStream;
        for (i = 0; i < 100; i++)
        {
            datGlobalByteSwapRecord((datShopStockHead *)pRecord);
            pRecord++;
        }
    }
    return (u8 *)pStream + sizeof(datGlb.fclPublicShopStock_);
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
u8 *datStore_shop(u32 version, u32 flags, void *pStream)
{
    fclPublicShopStock *pSrc;
    fclPublicShopStock *pRecord;
    s32 i;

    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.fclPublicShopStock_;
    } else {
        pSrc = datGlb.fclPublicShopStock_;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(datGlb.fclPublicShopStock_));
    if (version <= 45) {
        pRecord = (fclPublicShopStock *)pStream;
        for (i = 99; i >= 0; i--) {
            datGlobalByteSwapRecord(&pRecord->head);
            pRecord++;
        }
    }
    return (u8 *)pStream + sizeof(datGlb.fclPublicShopStock_);
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
u8 *datStore_shop(u32 version, u32 flags, void *pStream)
{
    u8 *pDst = (u8 *)pStream;
    fclPublicShopStock *pStock;
    datShopStockHead *pRecord;
    u64 remaining;

    if (flags & 0x8000) {
        pStock = datGlobalTemporary.fclPublicShopStock_;
    } else {
        pStock = datGlb.fclPublicShopStock_;
    }
    gfdDevMemCopy(pStream, pStock, 12200);
    if (version <= 45) {
        remaining = 100;
        pRecord = (datShopStockHead *)pStream;
        do {
            datGlobalByteSwapRecord(pRecord);
            remaining--;
            pRecord = (datShopStockHead *)((u8 *)pRecord + 122);
        } while (remaining != 0);
    }
    return pDst + 12200;
}
#else
INCLUDE_ASM(datStore_shop);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 45/52 words differ
u8 *datLoad_shop(u32 version, s16 flags, void *pStream)
{
    u8 *pEnd = (u8 *)pStream;
    fclPublicShopStock *pStock;
    u32 size;

    if (version >= 3) {
        if (version <= 14) {
            if ((u16)flags & 0x8000) {
                pStock = datGlobalTemporary.fclPublicShopStock_;
            } else {
                pStock = datGlb.fclPublicShopStock_;
            }
            datGlobalConvertLegacyShopStock((s64)pStream, (s64)pStock);
            size = 6200;
        } else {
            if ((u16)flags & 0x8000) {
                pStock = datGlobalTemporary.fclPublicShopStock_;
            } else {
                pStock = datGlb.fclPublicShopStock_;
            }
            size = 12200;
            gfdDevMemCopy(pStock, pStream, size);
            if (version <= 45) {
                fclPublicShopStock *pRecord = pStock;
                s32 count = 100;

                do {
                    datGlobalByteSwapRecord((datShopStockHead *)pRecord);
                    pRecord++;
                    count--;
                } while (count != 0);
            }
        }
        datGlobalBuildShopStock(pStock);
        pEnd += size;
    }
    return pEnd;
}

#else
INCLUDE_ASM(datLoad_shop);
#endif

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
#ifdef NON_MATCHING
// 38/44 words differ
u8 *datGlobalCmmCommonStore(u32 saveVersion, u32 flags, void *pBuf)
{
    u8 *pSrc;
    u8 work[640];

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.cmmCommon;
    }
    else
    {
        pSrc = datGlb.cmmCommon;
    }
    gfdDevMemCopy(pBuf, pSrc, sizeof(work));
    if (saveVersion <= 45)
    {
        gfdDevMemCopy(work, pBuf, sizeof(work));
        u32 *pWord = (u32 *)work;
        for (s32 i = 0; i < 64; i++)
        {
            u32 count = __builtin_bswap32(pWord[i * 2 + 1]);
            pWord[i * 2] = __builtin_bswap32(pWord[i * 2]);
            pWord[i * 2 + 1] = count;
        }
        gfdDevMemCopy(pBuf, work, sizeof(work));
    }
    return (u8 *)pBuf + sizeof(work);
}

#else
#ifdef NON_MATCHING
// 190/212 words differ
u8 *datGlobalCmmCommonStore(u32 saveVersion, u32 flags, void *pBuf)
{
    u8 *pSrc;
    u8 tmp[sizeof(datGlb.cmmCommon)];
    u32 *pWord;
    s64 off;

    if (flags < 0)
    {
        pSrc = datGlobalTemporary.cmmCommon;
    }
    else
    {
        pSrc = datGlb.cmmCommon;
    }
    gfdDevMemCopy(pBuf, pSrc, sizeof(datGlb.cmmCommon));
    if (saveVersion <= 45)
    {
        gfdDevMemCopy(tmp, pBuf, sizeof(datGlb.cmmCommon));
        off = 0;
        do
        {
            pWord = (u32 *)(tmp + off);
            off += 8;
            pWord[0] = __builtin_bswap32(pWord[0]);
            pWord[1] = __builtin_bswap32(pWord[1]);
        } while (off != 512);
        gfdDevMemCopy(pBuf, tmp, sizeof(datGlb.cmmCommon));
    }
    return (u8 *)pBuf + sizeof(datGlb.cmmCommon);
}

#else
#ifdef NON_MATCHING
// 190/212 words differ
u8 *datGlobalCmmCommonStore(u32 saveVersion, u32 flags, void *pBuf)
{
    u8 *pSrc;
    u8 work[640];
    u32 *pWord;
    s64 off;

    if ((u16)flags & 0x8000)
    {
        pSrc = datGlobalTemporary.cmmCommon;
    }
    else
    {
        pSrc = datGlb.cmmCommon;
    }
    gfdDevMemCopy(pBuf, pSrc, sizeof(work));
    if (saveVersion <= 45)
    {
        gfdDevMemCopy(work, pBuf, sizeof(work));
        off = 0;
        do
        {
            pWord = (u32 *)(work + off);
            off += 8;
            u32 count = __builtin_bswap32(pWord[1]);
            pWord[0] = __builtin_bswap32(pWord[0]);
            pWord[1] = count;
        } while ((s32)off != 512);
        gfdDevMemCopy(pBuf, work, sizeof(work));
    }
    return (u8 *)pBuf + sizeof(work);
}

#else
#ifdef NON_MATCHING
// 176/212 words differ
u8 *datGlobalCmmCommonStore(u32 version, u32 flags, void *pStream)
{
    u8 *pSrc;
    u8 work[640];
    u64 offset;
    u32 *pWord;

    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.cmmCommon;
    } else {
        pSrc = datGlb.cmmCommon;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(work));
    if (version <= 45) {
        gfdDevMemCopy(work, pStream, sizeof(work));
        offset = 0;
        do {
            pWord = (u32 *)&work[offset];
            offset += 8;
            u32 a = __builtin_bswap32(pWord[0]);
            u32 b = __builtin_bswap32(pWord[1]);

            pWord[0] = a;
            pWord[1] = b;
        } while ((u32)offset != 512);
        gfdDevMemCopy(pStream, work, sizeof(work));
    }
    return (u8 *)pStream + sizeof(work);
}

#else
#ifdef NON_MATCHING
// 175/212 words differ
u8 *datGlobalCmmCommonStore(u32 version, u32 flags, void *pStream)
{
    u8 *pSrc;
    u8 buf[640];
    u8 *pBytes = (u8 *)pStream;
    u8 *pWork;
    u32 second;
    s64 off;

    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.cmmCommon;
    } else {
        pSrc = datGlb.cmmCommon;
    }
    gfdDevMemCopy(pStream, pSrc, 640);
    if (version <= 45) {
        gfdDevMemCopy(buf, pStream, 640);
        off = 0;
        do {
            pWork = buf + off;
            off += 8;
            second = __builtin_bswap32(*(u32 *)(pWork + 4));
            *(u32 *)pWork = __builtin_bswap32(*(u32 *)pWork);
            *(u32 *)(pWork + 4) = second;
        } while ((s32)off != 512);
        gfdDevMemCopy(pStream, buf, 640);
    }
    return pBytes + 640;
}
#else
INCLUDE_ASM(datGlobalCmmCommonStore);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 200/248 words differ
u8 *datGlobalCmmCommonLoad(u32 saveVersion, s16 flags, void *pBuf)
{
    u8 *pEnd = (u8 *)pBuf;
    u8 *pDst;
    u8 buf[640];
    s64 off;

    if (saveVersion >= 3) {
        if (flags < 0) {
            pDst = datGlobalTemporary.cmmCommon;
        } else {
            pDst = datGlb.cmmCommon;
        }
        gfdDevMemCopy(pDst, pBuf, 640);
        if (saveVersion <= 45) {
            gfdDevMemCopy(buf, pDst, 640);
            off = 0;
            do {
                u32 *pWord = (u32 *)&buf[(u32)off];
                u32 second;

                off += 8;
                second = __builtin_bswap32(pWord[1]);
                pWord[0] = __builtin_bswap32(pWord[0]);
                pWord[1] = second;
            } while ((s32)off != 512);
            gfdDevMemCopy(pDst, buf, 640);
        }
        pEnd += 640;
    }
    return pEnd;
}
#else
INCLUDE_ASM(datGlobalCmmCommonLoad);
#endif

INCLUDE_ASM(datGlobalNetNewsPaperStore);
INCLUDE_ASM(datGlobalNetNewsPaperLoad);
INCLUDE_ASM(datGlobalFclArbeitStore);
INCLUDE_ASM(datGlobalFclArbeitLoad);
#ifdef NON_MATCHING
// 33/40 words differ
u8 *datGlobalScrTrophyStore(u32 saveVersion, s16 flags, void *pBuf)
{
    scrTrophy *pSrc;
    scrTrophy tmp;

    if (flags < 0)
    {
        pSrc = &datGlobalTemporary.scrTrophy_;
    }
    else
    {
        pSrc = &datGlb.scrTrophy_;
    }
    gfdDevMemCopy(pBuf, pSrc, sizeof(scrTrophy));
    if (saveVersion <= 45)
    {
        gfdDevMemCopy(&tmp, pBuf, sizeof(scrTrophy));
        tmp.playerTail.tailFlags = __builtin_bswap16(tmp.playerTail.tailFlags);
        gfdDevMemCopy(pBuf, &tmp, sizeof(scrTrophy));
    }
    return (u8 *)pBuf + sizeof(scrTrophy);
}

#else
INCLUDE_ASM(datGlobalScrTrophyStore);
#endif

INCLUDE_ASM(datGlobalScrTrophyLoad);
u8 *datGlobalFclSkillCardStore(u32 saveVersion, u32 flags, void *pBuf)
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


#ifdef NON_MATCHING
// 24/52 words differ
u8 *datGlobalFclSkillCardLoad(u32 saveVersion, s16 flags, void *pBuf)
{
    u8 *pEnd = (u8 *)pBuf;

    if (saveVersion >= 34)
    {
        u32 *pDst;

        if ((u16)flags & 0x8000)
        {
            pDst = datGlobalTemporary.fclSkillCardCopy;
        }
        else
        {
            pDst = datGlb.fclSkillCardCopy;
        }
        gfdDevMemCopy(pDst, pBuf, 128);
        if (saveVersion <= 45)
        {
            cmpSwapSkillCard(pDst);
        }
        pEnd += 128;
    }
    return pEnd;
}

#else
INCLUDE_ASM(datGlobalFclSkillCardLoad);
#endif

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

u8 *datGlobalSoundAppLoad(u32 version, u32 flags, u8 *buf)
{
    if (flags & 0x8000)
    {
        gfdDevMemCopy(&datGlobalTemporary.soundApp, buf, 4);
        ((u8 *)&datGlobalTemporary.soundApp.flags)[3] = 0;
        if (version <= 45)
        {
            soundAppBswapBlock16((s64)&datGlobalTemporary.soundApp);
        }
    }
    else
    {
        gfdDevMemCopy(&datGlb.soundApp, buf, 4);
        ((u8 *)&datGlb.soundApp.flags)[3] = 0;
        if (version <= 45)
        {
            soundAppBswapBlock16((s64)&datGlb.soundApp);
        }
    }
    return buf + sizeof(datGlb.soundApp);
}

void *datGlobalLoadNetAction(u32 index, u32 flags, void *pDst)
{
    u16 *pNetAction = datGlb.netAction;
    if (flags & 0x8000)
    {
        pNetAction = datGlobalTemporary.netAction;
    }
    gfdDevMemCopy(pDst, pNetAction, 730);
    if (index <= 45)
    {
        datGlobalByteSwap((s64)pDst);
    }
    return (u8 *)pDst + 730;
}

void *datGlobalStoreNetAction(u32 index, u32 flags, void *pSrc)
{
    u8 *pEnd = (u8 *)pSrc;

    if (index >= 18)
    {
        u16 *pNetAction;

        if (flags & 0x8000)
        {
            pNetAction = datGlobalTemporary.netAction;
        }
        else
        {
            pNetAction = datGlb.netAction;
        }
        gfdDevMemCopy(pNetAction, pSrc, 730);
        if (index <= 45)
        {
            datGlobalByteSwap((s64)pNetAction);
        }
        pEnd += 730;
    }
    return pEnd;
}

INCLUDE_ASM(datGlobalFldStampStore);
INCLUDE_ASM(datGlobalFldStampLoad);
u8 *datGlobalLoadStampPad(u32 index, u32 flags, u8 *pDst)
{
    u32 low = flags;
    u8 *pStampPad = datGlb.stampPad;
    if (low & 0x8000)
    {
        pStampPad = datGlobalTemporary.stampPad;
    }
    gfdDevMemCopy(pDst, pStampPad, 256);
    if (index <= 45)
    {
        datGlobalStampPadSync(pDst);
    }
    return pDst + 256;
}


#ifdef NON_MATCHING
// 40/52 words differ
u8 *datGlobalStoreStampPad(u32 index, s64 flags, u8 *pSrc)
{
    u8 *pStampPad;
    u8 *pDst = pSrc;

    if (index >= 18) {
        if (flags & 0x8000) {
            pStampPad = datGlobalTemporary.stampPad;
        } else {
            pStampPad = datGlb.stampPad;
        }
        gfdDevMemCopy(pStampPad, pSrc, 256);
        if (index == 18) {
            if (flags & 0x8000) {
                pDst = datGlobalTemporary.stampPad;
            } else {
                pDst = datGlb.stampPad;
            }
            __builtin_memset(pDst, 0, 256);
            datGlobalStampPadSync(pStampPad);
        } else if (index <= 45) {
            datGlobalStampPadSync(pStampPad);
        }
        pDst = pSrc + 256;
    }
    return pDst;
}

#else
INCLUDE_ASM(datGlobalStoreStampPad);
#endif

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

#ifdef NON_MATCHING
// 28/32 words differ
u8 *datGlobalSchedulerLoad_0(u32 version, u32 flags, u8 *buf)
{
    u8 *pEnd = buf;

    if (version >= 22)
    {
        u8 *pDst;

        if (flags & 0x8000)
        {
            pDst = datGlobalTemporary.sdlScheduler;
        }
        else
        {
            pDst = datGlb.sdlScheduler;
        }
        gfdDevMemCopy(pDst, buf, sizeof(datGlb.sdlScheduler));
        if (version <= 45)
        {
            if (flags & 0x8000)
            {
                pDst = datGlobalTemporary.sdlScheduler;
            }
            else
            {
                pDst = datGlb.sdlScheduler;
            }
            fclCmbMiscSchedulerHook(pDst);
        }
        pEnd += sizeof(datGlb.sdlScheduler);
    }
    return pEnd;
}

#else
#ifdef NON_MATCHING
// 28/32 words differ
u8 *datGlobalSchedulerLoad_0(u32 version, u32 flags, u8 *buf)
{
    u8 *pEnd = buf;
    u8 *pTemp = datGlobalTemporary.sdlScheduler;
    u8 *pSave = datGlb.sdlScheduler;

    if (version >= 22) {
        gfdDevMemCopy((flags & 0x8000) ? pTemp : pSave, buf, sizeof(datGlb.sdlScheduler));
        if (version <= 45) {
            fclCmbMiscSchedulerHook((flags & 0x8000) ? pTemp : pSave);
        }
        pEnd += sizeof(datGlb.sdlScheduler);
    }
    return pEnd;
}

#else
#ifdef NON_MATCHING
// 28/32 words differ
u8 *datGlobalSchedulerLoad_0(u32 version, u32 flags, u8 *buf)
{
    u8 *pEnd = buf;

    if (version >= 22)
    {
        gfdDevMemCopy((flags & 0x8000) ? datGlobalTemporary.sdlScheduler : datGlb.sdlScheduler, buf, 102);
        if (version <= 45)
        {
            fclCmbMiscSchedulerHook((flags & 0x8000) ? datGlobalTemporary.sdlScheduler : datGlb.sdlScheduler);
        }
        pEnd += 102;
    }
    return pEnd;
}

#else
u8 *datGlobalSchedulerLoad_0(u32 version, u32 flags, u8 *buf)
{
    u8 *pEnd = buf;

    if (version >= 22)
    {
        u8 *pDst;

        if (flags & 0x8000)
        {
            pDst = datGlobalTemporary.sdlScheduler;
        }
        else
        {
            pDst = datGlb.sdlScheduler;
        }
        gfdDevMemCopy(pDst, buf, sizeof(datGlb.sdlScheduler));
        if (version <= 45)
        {
            if (flags & 0x8000)
            {
                fclCmbMiscSchedulerHook(datGlobalTemporary.sdlScheduler);
            }
            else
            {
                fclCmbMiscSchedulerHook(datGlb.sdlScheduler);
            }
        }
        pEnd += sizeof(datGlb.sdlScheduler);
    }
    return pEnd;
}

#endif

#endif

#endif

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

u8 *datGlobalChallengeLoad(u32 version, u32 flags, u8 *buf)
{
    u8 *pEnd = buf;

    if (version >= 35)
    {
        btlChallengeRecord *pDst;

        if (flags & 0x8000)
        {
            pDst = datGlobalTemporary.challengeRecords;
        }
        else
        {
            pDst = datGlb.challengeRecords;
        }
        gfdDevMemCopy(pDst, buf, sizeof(datGlb.challengeRecords));
        if (version <= 45)
        {
            datGlobalChallengeRecordBswap((datGlobalChallengeRecord *)pDst);
        }
        pEnd += sizeof(datGlb.challengeRecords);
    }
    return pEnd;
}

void datGlobalStoreBackup(u16 slot)
{
    void *pBackup = pDatBackupSlot[slot];
    if (!pBackup)
    {
        pBackup = gfdMemAllocCore(98584);
        pDatBackupSlot[slot] = (s64)pBackup;
    }
    gfdDevMemCopy(pBackup, &datGlb, 98584);
}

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
