#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldProcHeat.h"

/// Size 0x10.
typedef struct fldDishCloneParam_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fldDishCloneParam;
SIZE_ASSERT(fldDishCloneParam, 16);
OFFSET_ASSERT(fldDishCloneParam, unk0, 0);
OFFSET_ASSERT(fldDishCloneParam, unk8, 8);

/// Size 0x1118.
typedef struct fldKfevtTables_tag
{
    void *pParamPak; ///< 0x0
    void *pBonusPak; ///< 0x8
    fldLocalKfevtBonus *pBonus; ///< 0x10
    s64 pEntries; ///< 0x18
    s32 sizeBytes; ///< 0x20
    s32 entryCount; ///< 0x24
    s32 entryIndex; ///< 0x28
    s32 flags; ///< 0x2C
    s64 pCounts; ///< 0x30
    s32 bitIndex; ///< 0x38
    s32 mode; ///< 0x3C
    s32 foodTypeA; ///< 0x40
    fldNpcList_t npcList; ///< 0x44
    s32 foodIdxB; ///< 0x4C
    s32 foodTypeC; ///< 0x50
    s32 foodIdxC; ///< 0x54
    s32 foodTypeD; ///< 0x58
    s32 foodIdxD; ///< 0x5C
    u8 unk60[48]; ///< 0x60
    s32 flagMask; ///< 0x90
    u8 unk94[12]; ///< 0x94
    s32 foodIdA; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    s32 foodIdB; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s32 foodIdC; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    s32 foodIdD; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 foodIdE; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s32 foodIdF; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s32 foodIdG; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    s32 foodIdH; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    s32 foodIdI; ///< 0xE0
    u8 unke4[4]; ///< 0xE4
    s32 foodIdJ; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s32 foodIdK; ///< 0xF0
    u8 unkf4[4]; ///< 0xF4
    s32 foodIdL; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s32 countTable[1026]; ///< 0x100
    gfdMesh *pMesh; ///< 0x1108
    gfdNode *pNode; ///< 0x1110
} fldKfevtTables;
SIZE_ASSERT(fldKfevtTables, 4376);
OFFSET_ASSERT(fldKfevtTables, pParamPak, 0);
OFFSET_ASSERT(fldKfevtTables, pBonusPak, 8);
OFFSET_ASSERT(fldKfevtTables, pBonus, 16);
OFFSET_ASSERT(fldKfevtTables, pEntries, 24);
OFFSET_ASSERT(fldKfevtTables, sizeBytes, 32);
OFFSET_ASSERT(fldKfevtTables, entryCount, 36);
OFFSET_ASSERT(fldKfevtTables, entryIndex, 40);
OFFSET_ASSERT(fldKfevtTables, flags, 44);
OFFSET_ASSERT(fldKfevtTables, pCounts, 48);
OFFSET_ASSERT(fldKfevtTables, bitIndex, 56);
OFFSET_ASSERT(fldKfevtTables, mode, 60);
OFFSET_ASSERT(fldKfevtTables, foodTypeA, 64);
OFFSET_ASSERT(fldKfevtTables, npcList, 68);
OFFSET_ASSERT(fldKfevtTables, foodIdxB, 76);
OFFSET_ASSERT(fldKfevtTables, foodTypeC, 80);
OFFSET_ASSERT(fldKfevtTables, foodIdxC, 84);
OFFSET_ASSERT(fldKfevtTables, foodTypeD, 88);
OFFSET_ASSERT(fldKfevtTables, foodIdxD, 92);
OFFSET_ASSERT(fldKfevtTables, unk60, 96);
OFFSET_ASSERT(fldKfevtTables, flagMask, 144);
OFFSET_ASSERT(fldKfevtTables, unk94, 148);
OFFSET_ASSERT(fldKfevtTables, foodIdA, 160);
OFFSET_ASSERT(fldKfevtTables, unka4, 164);
OFFSET_ASSERT(fldKfevtTables, foodIdB, 168);
OFFSET_ASSERT(fldKfevtTables, unkac, 172);
OFFSET_ASSERT(fldKfevtTables, foodIdC, 176);
OFFSET_ASSERT(fldKfevtTables, unkb4, 180);
OFFSET_ASSERT(fldKfevtTables, foodIdD, 184);
OFFSET_ASSERT(fldKfevtTables, unkbc, 188);
OFFSET_ASSERT(fldKfevtTables, foodIdE, 192);
OFFSET_ASSERT(fldKfevtTables, unkc4, 196);
OFFSET_ASSERT(fldKfevtTables, foodIdF, 200);
OFFSET_ASSERT(fldKfevtTables, unkcc, 204);
OFFSET_ASSERT(fldKfevtTables, foodIdG, 208);
OFFSET_ASSERT(fldKfevtTables, unkd4, 212);
OFFSET_ASSERT(fldKfevtTables, foodIdH, 216);
OFFSET_ASSERT(fldKfevtTables, unkdc, 220);
OFFSET_ASSERT(fldKfevtTables, foodIdI, 224);
OFFSET_ASSERT(fldKfevtTables, unke4, 228);
OFFSET_ASSERT(fldKfevtTables, foodIdJ, 232);
OFFSET_ASSERT(fldKfevtTables, unkec, 236);
OFFSET_ASSERT(fldKfevtTables, foodIdK, 240);
OFFSET_ASSERT(fldKfevtTables, unkf4, 244);
OFFSET_ASSERT(fldKfevtTables, foodIdL, 248);
OFFSET_ASSERT(fldKfevtTables, unkfc, 252);
OFFSET_ASSERT(fldKfevtTables, countTable, 256);
OFFSET_ASSERT(fldKfevtTables, pMesh, 4360);
OFFSET_ASSERT(fldKfevtTables, pNode, 4368);

/// Size 0x8.
typedef struct fldLocalKfevtBonus_tag
{
    s16 keyNo; ///< 0x0
    s16 kind; ///< 0x2
    s32 flags; ///< 0x4
} fldLocalKfevtBonus;
SIZE_ASSERT(fldLocalKfevtBonus, 8);
OFFSET_ASSERT(fldLocalKfevtBonus, keyNo, 0);
OFFSET_ASSERT(fldLocalKfevtBonus, kind, 2);
OFFSET_ASSERT(fldLocalKfevtBonus, flags, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldScript_KFEVT_181_INIT(void);
s64 fldScript_KFEVT_181_INIT_SYNC(void);
s64 fldScript_KFEVT_181_SET_TAKEOUT_INFO(void);
s64 fldScript_KFEVT_181_RESET_TAKEOUT_INFO(void);
s64 fldScript_KFEVT_181_GET_TAKEOUT_CATEGORY(void);
s64 fldScript_KFEVT_181_GET_TAKEOUT_ID(void);
s64 fldScript_KFEVT_181_CHECK_TAKEOUT_INFO(void);
s64 fldScript_KFEVT_181_EVALUATION(void);
s64 fldScript_KFEVT_181_GET_BONUS_TYPE(void);
s64 fldScript_KFEVT_181_CHECK_BONUS_TYPE(void);
u32 fldLocalKfevtEvalMask(u32 count, u32 isSet);
s64 fldScript_KFEVT_181_GET_REWARD_TYPE(void);
s64 fldScript_KFEVT_181_GET_REWARD_VALUE(void);
s64 fldScript_KFEVT_181_RESET_MSG_INFO(void);
s64 fldScript_KFEVT_181_SET_MSG_INFO(void);
s64 fldScript_KFEVT_181_GET_MSG_ID(void);
s64 fldScript_KFEVT_181_GET_MSG_NUM(void);
s64 fldScript_KFEVT_181_GET_BONUS_TYPE_NUM(void);
s64 fldScript_KFEVT_181_GET_BONUS_FORMATION_COUNT(void);
s64 fldScript_KFEVT_181_SET_FAVORABILITY_FLAG(void);
s64 fldScript_KFEVT_181_GET_FAVORABILITY(void);
s64 fldScript_KFEVT_181_RESET_DESIGNATION_MENU(void);
s64 fldScript_KFEVT_181_SET_DESIGNATION_MENU(void);
s64 fldScript_KFEVT_181_GET_RAND_DESIGNATION_MENU(void);
s64 fldScript_KFEVT_181_SET_VAR_FOOD_NAME(void);
s64 fldScript_KFEVT_181_FOOD_VISIBLE(void);
s64 fldScript_KFEVT_181_FOOD_ALL_VISIBLE(void);
s64 fldScript_KFEVT_181_DISH_CLONE(void);
s64 fldScript_KFEVT_181_DISH_CLONE_SYNC(void);
s64 fldScript_KFEVT_181_DISH_DRAWSET(void);
s64 fldScript_KFEVT_181_DISH_EFFECT(void);
s64 fldScript_KFEVT_181_GET_DISTANCE_X(void);
s64 fldScript_KFEVT_181_GET_DISTANCE_Z(void);
s64 fldScript_KFEVT_SET_NANPA_TACTICS(void);
s64 fldScript_KFEVT_GET_NANPA_QUEST_VAL(void);
s64 fldScript_KFEVT_GET_NANPA_BEST_SEL(void);
s64 fldScript_KFEVT_NANPA_BITON(void);
s64 fldScript_KFEVT_NANPA_BITCHECK(void);
s64 fldScript_SET_VTAG_HERO_CALL_PC(void);
extern fldDishCloneParam fldKfevtDishCloneParam HIDDEN;
extern u32 FLD_KFEVT_NANPA_QUEST_TABLE[36] HIDDEN;
extern const char *fldKfevtFoodNodeNames[22] HIDDEN;
extern const char *fldVtagCallPcSubNames[11] HIDDEN;
extern const char *fldVtagCallPcHeroNames[11] HIDDEN;
extern const char *fldVtagCallPcStaffNames[11] HIDDEN;
extern const char *fldVtagCallPcGuestNames[11] HIDDEN;
extern const char *fldVtagCallPcMiscNames[11] HIDDEN;
extern const char *fldVtagCallPcMainNames[16] HIDDEN;
extern const char *fldVtagCallPcNpcNames[16] HIDDEN;
extern const char *fldVtagCallPcDottorNames[16] HIDDEN;
extern const char *fldVtagCallPcDoctorNames[16] HIDDEN;
extern const char *fldVtagCallPcDrNames[16] HIDDEN;
extern const char *fldVtagCallPcAltNames[16] HIDDEN;
extern const char *fldVtagCallPcKitNames[16] HIDDEN;
extern const char *fldVtagCallPcBeachNames[16] HIDDEN;
extern void(*fldKfevtAnimEndProc)(void *) HIDDEN;
extern fldKfevtTables *fldLocalKfevtTables HIDDEN;
#ifdef __cplusplus
}
#endif
