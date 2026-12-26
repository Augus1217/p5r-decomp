#include "include_asm.h"
#include "app/data/datTable.h"
#include "app/battle/btlAction_types.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gameSaveTableSwap);
INCLUDE_ASM(gameSaveTableRead);
u8 *gameSaveTableHeadWrite(u32 version, s16 flags, void *pBuf)
{
    fldGameSaveTable head;

    gfdDevMemCopy(pBuf, &gameSaveTableHead, 20);
    if (version <= 2) {
        gfdDevMemCopy(&head, pBuf, 20);
        head.saveId = __builtin_bswap32(head.saveId);
        head.isUsed = __builtin_bswap32(head.isUsed);
        head.isHidden = __builtin_bswap32(head.isHidden);
        head.isLocked = __builtin_bswap32(head.isLocked);
        head.isBroken = __builtin_bswap32(head.isBroken);
        gfdDevMemCopy(pBuf, &head, 20);
    }
    return (u8 *)pBuf + 20;
}

u8 *gameSaveTableHeadRead(u32 version, s16 flags, void *pBuf)
{
    gfdDevMemCopy(&gameSaveTableHead, pBuf, 20);
    if (version <= 2) {
        gameSaveTableHead.saveId = __builtin_bswap32(gameSaveTableHead.saveId);
        gameSaveTableHead.isUsed = __builtin_bswap32(gameSaveTableHead.isUsed);
        gameSaveTableHead.isHidden = __builtin_bswap32(gameSaveTableHead.isHidden);
        gameSaveTableHead.isLocked = __builtin_bswap32(gameSaveTableHead.isLocked);
        gameSaveTableHead.isBroken = __builtin_bswap32(gameSaveTableHead.isBroken);
    }
    return (u8 *)pBuf + 20;
}

INCLUDE_ASM(gameSaveSlotWrite);
INCLUDE_ASM(gameSaveSlotArraySwap);
u8 *gameSaveSlotRead(u32 version, s16 flags, void *pBuf)
{
    u8 *pSlots;

    gfdDevMemCopy(&gameSaveSlotHead, pBuf, 48);
    if (version <= 2) {
        gameSaveSlotHead.slotIndex = __builtin_bswap32(gameSaveSlotHead.slotIndex);
        gameSaveSlotHead.slotVersion = __builtin_bswap32(gameSaveSlotHead.slotVersion);
        gameSaveSlotHead.slotSize = __builtin_bswap32(gameSaveSlotHead.slotSize);
        gameSaveSlotHead.slotCrc = __builtin_bswap32(gameSaveSlotHead.slotCrc);
        gameSaveSlotHead.slotFlags = __builtin_bswap32(gameSaveSlotHead.slotFlags);
        gameSaveSlotHead.slotPlayTime = __builtin_bswap32(gameSaveSlotHead.slotPlayTime);
        gameSaveSlotHead.slotLevel = __builtin_bswap32(gameSaveSlotHead.slotLevel);
        gameSaveSlotHead.slotMoney = __builtin_bswap32(gameSaveSlotHead.slotMoney);
        gameSaveSlotHead.slotRank = __builtin_bswap32(gameSaveSlotHead.slotRank);
        gameSaveSlotHead.slotYear = __builtin_bswap32(gameSaveSlotHead.slotYear);
        gameSaveSlotHead.slotMonth = __builtin_bswap32(gameSaveSlotHead.slotMonth);
        gameSaveSlotHead.slotDay = __builtin_bswap32(gameSaveSlotHead.slotDay);
        pSlots = (u8 *)pBuf + 48;
        if (version != 2) {
            gfdDevMemSetZero(gameSaveSlotWords, 272);
            return pSlots;
        }
        gfdDevMemCopy(gameSaveSlotWords, pSlots, 272);
        gameSaveSlotArraySwap(gameSaveSlotWords);
    } else {
        gfdDevMemCopy(gameSaveSlotWords, (u8 *)pBuf + 48, 272);
    }
    return (u8 *)pBuf + 320;
}

INCLUDE_ASM(gameFlagCheckA);
INCLUDE_ASM(gameFlagCheckB);
INCLUDE_ASM(gameSaveAppDataWrite);
INCLUDE_ASM(gameSaveAppDataRead);
INCLUDE_ASM(gameSaveGameDataWrite);
INCLUDE_ASM(gameSaveGameDataRead);
INCLUDE_ASM(gameSaveAppWorkWrite);
INCLUDE_ASM(gameSaveChunkLoadAppData);
void awardAddProgressDummy()
{
}

u16 *datTableByteSwapU16Row(datTableU16Row *a0)
{
    a0->cellA = __builtin_bswap16(a0->cellA);
    a0->cellB = __builtin_bswap16(a0->cellB);
    a0->cellC = __builtin_bswap16(a0->cellC);
    a0->cellD = __builtin_bswap16(a0->cellD);
    a0->cellE = __builtin_bswap16(a0->cellE);
    a0->cellF = __builtin_bswap16(a0->cellF);
    a0->cellG = __builtin_bswap16(a0->cellG);
    a0->cellH = __builtin_bswap16(a0->cellH);
    a0->cellI = __builtin_bswap16(a0->cellI);
    a0->cellJ = __builtin_bswap16(a0->cellJ);
    a0->cellK = __builtin_bswap16(a0->cellK);
    a0->cellL = __builtin_bswap16(a0->cellL);
    a0->cellM = __builtin_bswap16(a0->cellM);
    a0->cellN = __builtin_bswap16(a0->cellN);
    a0->cellO = __builtin_bswap16(a0->cellO);
    a0->cellP = __builtin_bswap16(a0->cellP);
    a0->cellQ = __builtin_bswap16(a0->cellQ);
    a0->cellR = __builtin_bswap16(a0->cellR);
    a0->cellS = __builtin_bswap16(a0->cellS);
    a0->cellT = __builtin_bswap16(a0->cellT);
    a0->cellU = __builtin_bswap16(a0->cellU);
    a0->cellV = __builtin_bswap16(a0->cellV);
    a0->cellW = __builtin_bswap16(a0->cellW);
    a0->cellX = __builtin_bswap16(a0->cellX);
    a0->cellY = __builtin_bswap16(a0->cellY);
    a0->cellZ = __builtin_bswap16(a0->cellZ);
    a0->cellAa = __builtin_bswap16(a0->cellAa);
    a0->cellAb = __builtin_bswap16(a0->cellAb);
    a0->cellAc = __builtin_bswap16(a0->cellAc);
    a0->cellAd = __builtin_bswap16(a0->cellAd);
    a0->cellAe = __builtin_bswap16(a0->cellAe);
    a0->cellAf = __builtin_bswap16(a0->cellAf);
    a0->cellAg = __builtin_bswap16(a0->cellAg);
    a0->cellAh = __builtin_bswap16(a0->cellAh);
    a0->cellAi = __builtin_bswap16(a0->cellAi);
    a0->cellAj = __builtin_bswap16(a0->cellAj);
    a0->cellAk = __builtin_bswap16(a0->cellAk);
    a0->cellAl = __builtin_bswap16(a0->cellAl);
    a0->cellAm = __builtin_bswap16(a0->cellAm);
    a0->cellAn = __builtin_bswap16(a0->cellAn);
    a0->cellAo = __builtin_bswap16(a0->cellAo);
    a0->cellAp = __builtin_bswap16(a0->cellAp);
    a0->cellAq = __builtin_bswap16(a0->cellAq);
    a0->cellAr = __builtin_bswap16(a0->cellAr);
    a0->cellAs = __builtin_bswap16(a0->cellAs);
    a0->cellAt = __builtin_bswap16(a0->cellAt);
    a0->cellAu = __builtin_bswap16(a0->cellAu);
    a0->cellAv = __builtin_bswap16(a0->cellAv);
    a0->cellAw = __builtin_bswap16(a0->cellAw);
    a0->cellAx = __builtin_bswap16(a0->cellAx);
    return (u16 *)&a0->cellA;
}

INCLUDE_ASM(datTableCompareIdFirst);
INCLUDE_ASM(datTableCompareIdSecond);
INCLUDE_ASM(datTableGetEntryValue);
INCLUDE_ASM(datPlayerLookupMaxHp);
INCLUDE_ASM(datPlayerLookupMaxSp);
datPlayerVisualTable *datPlayerGetVisualTable(u32 a0)
{
    return &tblPlayerVisual[a0];
}

datPlayerCameraTable *datPlayerGetCameraTable(u32 a0)
{
    return &tblPlayerCamera[a0];
}

void *datTableGetRecord(u32 id)
{
    s32 index = id;

    return &datTableRecords[(s64)index * 8];
}

void *datTableGetSlot(u32 id)
{
    s32 index = id;

    return &datTableSlots[(s64)index * 16];
}

INCLUDE_ASM(datTableGetCode);
datSkillTable *datSkillGetTable(u16 a0)
{
    return &tblSkill[a0];
}

datNormalSkillTable *datNormalSkillGetTable(u16 a0)
{
    return &tblSkillNormal[a0];
}

datTechnicalTable *datSkillGetTechnicalTable(void)
{
    return tblSkillTechnical;
}

#ifdef NON_MATCHING
// 1/6 words differ
u16 datTableGetLoadedCount(void)
{
    u16 count = 0;

    if (datTableLoaded != 0) {
        count = 17;
    }
    return count;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
u16 datTableGetLoadedCount(void)
{
    if (datTableLoaded == 0) {
        return 0;
    }
    return 17;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
u16 datTableGetLoadedCount(void)
{
    if (datTableLoaded == 0) {
        return 0;
    }
    return 17;
}

#else
INCLUDE_ASM(datTableGetLoadedCount);
#endif

#endif

#endif

datPersonaTraitTable *datTableGetPersonaTrait(u16 a0)
{
    return &tblSkillTrait[a0];
}

INCLUDE_ASM(datTableFindByUnit);
INCLUDE_ASM(datTableFindByPersona);
#ifdef NON_MATCHING
// 7/8 words differ
void *datTableGetSkillName(u16 id)
{
    return datTableSkillTexts + datNameOffsetsF[id];
}
#else
INCLUDE_ASM(datTableGetSkillName);
#endif

datPersonaTable *datPersonaGetTable(u16 id)
{
    return &tblPersona[id];
}

datPersonaGrowthTable *datPersonaGetGrowthTable(u16 a0)
{
    return &tblPersonaGrowth[a0];
}

INCLUDE_ASM(datPersonaGetAllyGrowthTable);
INCLUDE_ASM(datPersonaGetAllyExpTable);
INCLUDE_ASM(datPersonaGetAffinityTable);
datPersonaModel *datPersonaGetVisualTable(u16 a0)
{
    return &tblPersonaVisual[a0];
}

datPersonaCamera *datPersonaGetCameraTable(u32 a0)
{
    return &tblPersonaCamera[a0];
}

datEncountEnemy *datEnemyGetTable(u16 a0)
{
    return &tblEnemy[a0];
}

INCLUDE_ASM(datTableGetPersonaIndex);
INCLUDE_ASM(datTableGetModelIndex);
INCLUDE_ASM(datTableGetModelVariant);
INCLUDE_ASM(datEnemyGetAffinityTable);
datEnemyCylinder *datEnemyGetVisualTable(u16 a0)
{
    return &tblEnemyVisual[a0];
}

datEnemyCameraTable *datEnemyGetCameraTable(u32 a0)
{
    return &tblEnemyCamera[a0];
}

datTalkTable *datEnemyGetTalkTable(u16 a0)
{
    return &tblEnemyTalk[a0];
}

#ifdef NON_MATCHING
// 1/4 words differ
void *datTableGetEntries(void)
{
    return &datTableEntries;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
void *datTableGetEntries(void)
{
    return datTableEntries;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
void *datTableGetEntries(void)
{
    return datTableEntries;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
void *datTableGetEntries(void)
{
    return datTableEntries;
}
#else
INCLUDE_ASM(datTableGetEntries);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/6 words differ
u32 datTableGetEntryCount(void)
{
    return datTableIsLoaded ? 90 : 0;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
u32 datTableGetEntryCount(void)
{
    u32 count = 0;

    if (datTableIsLoaded != 0) {
        count = 90;
    }
    return count;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
u32 datTableGetEntryCount(void)
{
    u32 count = 0;

    if (datTableIsLoaded != 0) {
        count = 90;
    }
    return count;
}

#else
INCLUDE_ASM(datTableGetEntryCount);
#endif

#endif

#endif

datItemTable *datItemGetWeaponTable(u16 a0)
{
    return &tblItemWeapon[a0];
}

s32 datTableGetTitleKey(void)
{
    return datTableTitleKey;
}

datEquipItem *datItemGetArmorTable(u16 a0)
{
    return &tblItemArmor[a0];
}

u32 datItemGetArmorTableCount(void)
{
    return datItemArmorTableCount;
}

datItemAccessoryTable *datItemGetAccessoryTable(u16 a0)
{
    return &tblItemAccessory[a0];
}

u32 datItemGetAccessoryTableCount(void)
{
    return datItemAccessoryTableCount;
}

datItemConsumableTable *datItemGetConsumableTable(u16 a0)
{
    return &tblItemConsumable[a0];
}

u32 datItemGetConsumableTableCount(void)
{
    return datItemConsumableTableCount;
}

datItemEventTable *datItemGetEventTable(u16 a0)
{
    return &tblItemEvent[a0];
}

u32 datItemGetEventTableCount(void)
{
    return datItemEventTableCount;
}

datItemMaterialTable * datItemGetMaterialTable(u16 a0)
{
    return &tblItemMaterial[a0];
}

u32 datItemGetMaterialTableCount(void)
{
    return datItemMaterialTableCount;
}

datItemCostumeTable *datItemGetCostumeTable(u16 a0)
{
    return &tblItemCostume[a0];
}

u32 datItemGetCostumeTableCount(void)
{
    return datItemCostumeTableCount;
}

datItemSkillcardTable * datItemGetSkillcardTable(u16 a0)
{
    return &tblItemSkillcard[a0];
}

u32 datItemGetSkillcardTableCount(void)
{
    return datItemSkillcardTableCount;
}

datGunTable * datItemGetGunTable(u16 a0)
{
    return &tblItemGun[a0];
}

s32 datTableGetTitleCount(void)
{
    return datTableTitleCount;
}

void *datTableGetItemRecord(u16 id)
{
    return datTableItemRecords + id * 20;
}

s32 datTableGetFieldCount(void)
{
    return datTableFieldCount;
}

datTableTalkInfo *datTableGetTalkInfo(u16 id)
{
    return &datTableTalkInfos[id];
}

s32 datTableGetTalkInfoCount(void)
{
    return datTableTalkInfoCount;
}

INCLUDE_ASM(datTableFindGroup);
INCLUDE_ASM(datTableGetFlagEntry);
INCLUDE_ASM(datTableFindFlagGroup);
INCLUDE_ASM(datTableFind);
INCLUDE_ASM(datTableGetRate);
INCLUDE_ASM(datTableGetScale);
INCLUDE_ASM(datTableGetCalcFloat);
INCLUDE_ASM(datTableGetSupport);
INCLUDE_ASM(datTableGetLevelExp);
datEncountTable *datEncountGetTable(u16 a0)
{
    return &tblEncount[a0];
}

datEncountForcedPartyTable *datEncountGetForcedPartyTable(u16 a0)
{
    return &tblEncountForcedParty[a0];
}

INCLUDE_ASM(datTableCheckSlot);
datChallenge *datEncountGetChallengeTable(u32 a0)
{
    return &tblEncountChallenge[a0];
}

#ifdef NON_MATCHING
// 7/8 words differ
char *datRaceGetName(u16 index)
{
    return datNameTextA + datNameOffsetsA[index];
}
#else
INCLUDE_ASM(datRaceGetName);
#endif

#ifdef NON_MATCHING
// 7/8 words differ
char *datSkillGetName(u16 index)
{
    return datNameTextB + datNameOffsetsB[index];
}
#else
INCLUDE_ASM(datSkillGetName);
#endif

#ifdef NON_MATCHING
// 7/8 words differ
void *datTableGetSkillInfo(u16 id)
{
    return datTableSkillTexts + datNameOffsetsF[id];
}
#else
INCLUDE_ASM(datTableGetSkillInfo);
#endif

#ifdef NON_MATCHING
// 7/8 words differ
void *datTableGetEnemyName(u16 id)
{
    return datTableEnemyNames + datNameOffsetsD[id];
}

#else
INCLUDE_ASM(datTableGetEnemyName);
#endif

#ifdef NON_MATCHING
// 8/32 words differ
char *datPersonaGetName(u16 index)
{
    return datNameTextE + ((u16 *)datNameOffsetsE.pOffsets)[index];
}

#else
INCLUDE_ASM(datPersonaGetName);
#endif

#ifdef NON_MATCHING
// 7/8 words differ
void *datTableGetFieldText(u16 id)
{
    return datTableFieldTexts + datNameOffsetsL[id];
}

#else
INCLUDE_ASM(datTableGetFieldText);
#endif

INCLUDE_ASM(datTableGetFieldLabel);
INCLUDE_ASM(datNameGetTextG);
INCLUDE_ASM(datNameGetTextI);
INCLUDE_ASM(datNameGetTextJ);
INCLUDE_ASM(datNameGetTextK);
INCLUDE_ASM(datNameGetTextN);
INCLUDE_ASM(datNameGetTextO);
INCLUDE_ASM(datGetTableString);
datEnemyAi *datEnemyAIXlsGetTable(u16 a0)
{
    return &datEnemyAIEls[a0];
}

#ifdef NON_MATCHING
// 5/7 words differ
datAIXls_Sub_t *datEnemyAIXlsSubGetTable(u16 a0)
{
    return tblAIXlsSub + (a0 - 1);
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
datAIXls_Sub_t *datEnemyAIXlsSubGetTable(u16 a0)
{
    return &tblAIXlsSub[a0 - 1];
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
datAIXls_Sub_t *datEnemyAIXlsSubGetTable(u16 a0)
{
    datAIXls_Sub_t *table = tblAIXlsSub;
    u32 index = a0;

    return &table[index - 1];
}

#else
INCLUDE_ASM(datEnemyAIXlsSubGetTable);
#endif

#endif

#endif

INCLUDE_ASM(datTableFileLoadCreateTask);
INCLUDE_ASM(datTableFileLoadUpdate);
INCLUDE_ASM(datFreeWorkData);
INCLUDE_ASM(datUnitFreeTables);
INCLUDE_ASM(datSkillTableLoad);
INCLUDE_ASM(datUnitTableLoad);
INCLUDE_ASM(datEncountTableLoad);
INCLUDE_ASM(datAICalcTableLoad);
INCLUDE_ASM(datPersonaTableLoad);
INCLUDE_ASM(datPlayerTableLoad);
INCLUDE_ASM(datElsAITableLoad);
INCLUDE_ASM(datItemTableLoad);
INCLUDE_ASM(datVisualTableLoad);
INCLUDE_ASM(datExistTableLoad);
INCLUDE_ASM(datNameTableLoad);
#ifdef NON_MATCHING
// 62/88 words differ
void datNameTableLoadPair(s64 *pOffsets, u16 *pCount, s64 **pText, s64 *pCursor, datNameLoadSize *pSize)
{
    u16 **ppOffsets = (u16 **)pOffsets;
    u8 **ppCursor = (u8 **)pCursor;
    s32 total;
    s32 pad;
    u64 i;

    gfdDevMemCopy(pSize, *ppCursor, 4);
    *(u32 *)&pSize->size = __builtin_bswap32(pSize->size);
    *ppCursor += 4;
    *ppOffsets = (u16 *)gfdMemAllocCore(pSize->size);
    *pCount = (u64)pSize->size >> 1;
    gfdDevMemCopy(*ppOffsets, *ppCursor, pSize->size);
    if (*pCount != 0) {
        i = 0;
        do {
            u16 *pTable = *ppOffsets;
            u16 value = pTable[i];

            i++;
            pTable[i - 1] = __builtin_bswap16(value);
        } while (i < *pCount);
    }
    total = pSize->size + 4;
    pad = (((total + ((total & 0xF) != 0) * 16) & ~0xF) - total);
    *ppCursor = *ppCursor + pSize->size + (pad & ~(pad >> 31));
    gfdDevMemCopy(pSize, *ppCursor, 4);
    *(u32 *)&pSize->size = __builtin_bswap32(pSize->size);
    *ppCursor += 4;
    *pText = (s64 *)gfdMemAllocCore(pSize->size);
    gfdDevMemCopy(*pText, *ppCursor, pSize->size);
    total = pSize->size + 4;
    pad = (((total + ((total & 0xF) != 0) * 16) & ~0xF) - total);
    *ppCursor += pSize->size + (pad & ~(pad >> 31));
}

#else
INCLUDE_ASM(datNameTableLoadPair);
#endif
