#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace support { 
/// Size 0x78.
struct SupportBase
{
    u8 __vftable[104]; ///< 0x0
    s64 m_Kind; ///< 0x68
    s64 m_State; ///< 0x70
};
} }
SIZE_ASSERT(btl::support::SupportBase, 120);
OFFSET_ASSERT(btl::support::SupportBase, __vftable, 0);
OFFSET_ASSERT(btl::support::SupportBase, m_Kind, 104);
OFFSET_ASSERT(btl::support::SupportBase, m_State, 112);

/// Size 0x80.
typedef struct btlEncountCheckEntry_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
} btlEncountCheckEntry;
SIZE_ASSERT(btlEncountCheckEntry, 128);
OFFSET_ASSERT(btlEncountCheckEntry, unk0, 0);
OFFSET_ASSERT(btlEncountCheckEntry, unk78, 120);

/// Size 0x8.
typedef struct btlEncountCheckList_tag
{
    btlEncountCheckEntry *unk0; ///< 0x0
} btlEncountCheckList;
SIZE_ASSERT(btlEncountCheckList, 8);
OFFSET_ASSERT(btlEncountCheckList, unk0, 0);

/// Size 0x10.
typedef struct btlEncountCheckRule_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlEncountCheckRule;
SIZE_ASSERT(btlEncountCheckRule, 16);
OFFSET_ASSERT(btlEncountCheckRule, unk0, 0);
OFFSET_ASSERT(btlEncountCheckRule, unk8, 8);

/// Size 0x30.
typedef struct btlEncountCheckState_tag
{
    u8 unk0[32]; ///< 0x0
    btlEncountCheckRule *unk20; ///< 0x20
    btlEncountCheckList *unk28; ///< 0x28
} btlEncountCheckState;
SIZE_ASSERT(btlEncountCheckState, 48);
OFFSET_ASSERT(btlEncountCheckState, unk0, 0);
OFFSET_ASSERT(btlEncountCheckState, unk20, 32);
OFFSET_ASSERT(btlEncountCheckState, unk28, 40);

/// Size 0x138.
typedef struct btlEncountChecker_tag
{
    u8 unk0[304]; ///< 0x0
    btlEncountCheckState *pCheckState; ///< 0x130
} btlEncountChecker;
SIZE_ASSERT(btlEncountChecker, 312);
OFFSET_ASSERT(btlEncountChecker, unk0, 0);
OFFSET_ASSERT(btlEncountChecker, pCheckState, 304);

/// Size 0x990.
typedef struct btlNaviTalkPackageCheck_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
    u8 unk280[1792]; ///< 0x280
    s64 pTrapList; ///< 0x980
    s64 pTrap; ///< 0x988
} btlNaviTalkPackageCheck;
SIZE_ASSERT(btlNaviTalkPackageCheck, 2448);
OFFSET_ASSERT(btlNaviTalkPackageCheck, unk0, 0);
OFFSET_ASSERT(btlNaviTalkPackageCheck, encountId, 636);
OFFSET_ASSERT(btlNaviTalkPackageCheck, unk280, 640);
OFFSET_ASSERT(btlNaviTalkPackageCheck, pTrapList, 2432);
OFFSET_ASSERT(btlNaviTalkPackageCheck, pTrap, 2440);

/// Size 0x20.
class btlSupportLinkList_tag
{
public:
    s64 pHead; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlSupportLinkList_tag();
};
SIZE_ASSERT(btlSupportLinkList, 32);
OFFSET_ASSERT(btlSupportLinkList, pHead, 8);
OFFSET_ASSERT(btlSupportLinkList, unk10, 16);
OFFSET_ASSERT(btlSupportLinkList, unk18, 24);

/// Size 0x20.
class btlSupportWideNodeList_tag
{
public:
    s64 pHead; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlSupportWideNodeList_tag();
};
SIZE_ASSERT(btlSupportWideNodeList, 32);
OFFSET_ASSERT(btlSupportWideNodeList, pHead, 8);
OFFSET_ASSERT(btlSupportWideNodeList, unk10, 16);
OFFSET_ASSERT(btlSupportWideNodeList, unk18, 24);

extern "C" {
s64 btlAIScript_BTL_ADD_SERIES(void);
s64 btlAIScript_BTL_GET_SERIES(void);
s64 btlAIScript_BTL_REQ_ASSIST(void);
s64 btlAIScript_BTL_REQ_ASSIST_SEQ(void);
s64 btlAIScript_BTL_CLS_ASSIST(void);
s64 btlAIScript_BTL_SYNC_ASSIST(void);
s64 btlAIScript_BTL_GET_ASSIST_PC_ID(void);
s64 btlAIScript_BTL_BOSSSE_PLAY(void);
s64 btlAIScript_BTL_MISSION_ADD(void);
s64 btlAIScript_BTL_MISSION_REMOVE(void);
s64 btlAIScript_BTL_LETTERBOX_IN(void);
s64 btlAIScript_BTL_LETTERBOX_OUT(void);
s64 btlAIScript_BTL_GET_CURRENT_CHARAID(void);
s64 btlAIScript_BTL_GET_CHALLENGE_MODE(void);
s64 btlAIScript_BTL_GET_CHALLENGE_NUMBER(void);
s64 btlAIScript_BTL_GET_CHALLENGE_REWARD_TYPE(void);
s64 btlAIScript_BTL_GET_CHALLENGE_REWARD(void);
s64 btlAIScript_BTL_GER_TALK_ABI_MEMBER_ID(void);
s64 btlAIScript_BTL_ITEM_STORAGE_SAVE(void);
s64 btlAIScript_BTL_ITEM_STORAGE_LOAD(void);
s64 btlAIScript_BTL_ITEM_STORAGE_CLEAR(void);
s64 btlAIScript_BTL_ITEM_STORAGE_CHECK(void);
f32 btlMulMatrix4(f32 *a1, _VmathMatrix4 *a2, f32 *a3);
btl::support::SupportBase *btlSupportCreateKind3(void);
s64 btlSupportCreateKind8(void);
btl::support::SupportBase *btlSupportCreateKind9(void);
btl::support::SupportBase *btlSupportCreateKind0(s64 a1);
bool btlCheckEncountTrap(btl::Package *pPkg, btlNaviTalkPackageCheck *a1);
bool btlCheckEnemySpecial(btl::Package *pPkg, btl::Package *pPackage);
s32 btlCheckEnemyListFlag1(s64 a0, btl::Package *a1);
s32 btlCheckPlayerActionable(s64 a0, gameSupportMsgPackageView *a1);
s32 btlEncountGetLevelRank(long double a1, s64 a2, btl::Package *a3);
s32 btlUnitCompareLevel(u64 a0, datUnit *pUnit);
s32 btlCountEnemyDead(s64 a0, btl::Package *a1);
u32 btlCountEnemyAboveLevel(btl::Package *pPkg, btlEncountChecker *a1);
extern u8 *btlItemStorageSavedRef HIDDEN;
extern void *btlSupportVtableBaseA HIDDEN;
extern void *btlSupportVtableBaseB HIDDEN;
extern void *btlSupportVtableBaseC HIDDEN;
extern void *btlSupportVtableKind3 HIDDEN;
extern void *btlSupportVtableKind8 HIDDEN;
extern void *btlSupportVtableKind9 HIDDEN;
extern u8 btlItemStorageSaved;
}
