#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
namespace btl { namespace support { 
struct SupportBase
{
    u8 __vftable[104];
    s64 m_Kind;
    s64 m_State;
};
} }
#else
struct btl_support_SupportBase
{
    u8 __vftable[104];
    s64 m_Kind;
    s64 m_State;
};
#endif
SIZE_ASSERT(btl_support_SupportBase, 120);
OFFSET_ASSERT(btl_support_SupportBase, __vftable, 0);
OFFSET_ASSERT(btl_support_SupportBase, m_Kind, 104);
OFFSET_ASSERT(btl_support_SupportBase, m_State, 112);

struct btlEncountCheckEntry_tag
{
    u8 unk0[120];
    s64 unk78;
};
SIZE_ASSERT(btlEncountCheckEntry_tag, 128);
OFFSET_ASSERT(btlEncountCheckEntry_tag, unk0, 0);
OFFSET_ASSERT(btlEncountCheckEntry_tag, unk78, 120);

struct btlEncountCheckList_tag
{
    btlEncountCheckEntry_tag *unk0;
};
SIZE_ASSERT(btlEncountCheckList_tag, 8);
OFFSET_ASSERT(btlEncountCheckList_tag, unk0, 0);

struct btlEncountCheckRule_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlEncountCheckRule_tag, 16);
OFFSET_ASSERT(btlEncountCheckRule_tag, unk0, 0);
OFFSET_ASSERT(btlEncountCheckRule_tag, unk8, 8);

struct btlEncountCheckState_tag
{
    u8 unk0[32];
    btlEncountCheckRule_tag *unk20;
    btlEncountCheckList_tag *unk28;
};
SIZE_ASSERT(btlEncountCheckState_tag, 48);
OFFSET_ASSERT(btlEncountCheckState_tag, unk0, 0);
OFFSET_ASSERT(btlEncountCheckState_tag, unk20, 32);
OFFSET_ASSERT(btlEncountCheckState_tag, unk28, 40);

struct btlEncountChecker_tag
{
    u8 unk0[304];
    btlEncountCheckState_tag *pCheckState;
};
SIZE_ASSERT(btlEncountChecker_tag, 312);
OFFSET_ASSERT(btlEncountChecker_tag, unk0, 0);
OFFSET_ASSERT(btlEncountChecker_tag, pCheckState, 304);

struct btlLinkListFuncs_tag
{
    u8 unk0[24];
    s64 pAddItem;
};
SIZE_ASSERT(btlLinkListFuncs_tag, 32);
OFFSET_ASSERT(btlLinkListFuncs_tag, unk0, 0);
OFFSET_ASSERT(btlLinkListFuncs_tag, pAddItem, 24);

struct btlNaviTalkPackageCheck_tag
{
    u8 unk0[636];
    s32 encountId;
    u8 unk280[1792];
    s64 pTrapList;
    s64 pTrap;
};
SIZE_ASSERT(btlNaviTalkPackageCheck_tag, 2448);
OFFSET_ASSERT(btlNaviTalkPackageCheck_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkPackageCheck_tag, encountId, 636);
OFFSET_ASSERT(btlNaviTalkPackageCheck_tag, unk280, 640);
OFFSET_ASSERT(btlNaviTalkPackageCheck_tag, pTrapList, 2432);
OFFSET_ASSERT(btlNaviTalkPackageCheck_tag, pTrap, 2440);

struct btlSupportLinkList_tag
{
    btlLinkListFuncs_tag *__vftable;
    s64 pHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlSupportLinkList_tag, 32);
OFFSET_ASSERT(btlSupportLinkList_tag, __vftable, 0);
OFFSET_ASSERT(btlSupportLinkList_tag, pHead, 8);
OFFSET_ASSERT(btlSupportLinkList_tag, unk10, 16);
OFFSET_ASSERT(btlSupportLinkList_tag, unk18, 24);

struct btlSupportWideNodeList_tag
{
    btlWideNodeListFuncs_tag *__vftable;
    s64 pHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlSupportWideNodeList_tag, 32);
OFFSET_ASSERT(btlSupportWideNodeList_tag, __vftable, 0);
OFFSET_ASSERT(btlSupportWideNodeList_tag, pHead, 8);
OFFSET_ASSERT(btlSupportWideNodeList_tag, unk10, 16);
OFFSET_ASSERT(btlSupportWideNodeList_tag, unk18, 24);

struct btlWideNodeListFuncs_tag
{
    u8 unk0[24];
    s64 pFunc;
};
SIZE_ASSERT(btlWideNodeListFuncs_tag, 32);
OFFSET_ASSERT(btlWideNodeListFuncs_tag, unk0, 0);
OFFSET_ASSERT(btlWideNodeListFuncs_tag, pFunc, 24);

#ifdef __cplusplus
extern "C" {
#endif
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
f32 btlMulMatrix4(f32 *a1, _VmathMatrix4 *a1_, f32 *a3);
btl_support_SupportBase *btlSupportCreateKind3(void);
s64 btlSupportCreateKind8(void);
btl_support_SupportBase *btlSupportCreateKind9(void);
btl_support_SupportBase *btlSupportCreateKind0(s64 a1, s64 a1_, s64 a3, s64 a4);
bool btlCheckEncountTrap(btl_Package *pPkg, btlNaviTalkPackageCheck_tag *a1);
bool btlCheckEnemySpecial(btl_Package *pPkg, btl_Package *a1);
s64 btlCheckEnemyListFlag1(s64 a0, btl_Package *a1);
s64 btlCheckPlayerActionable(s64 a0, gameSupportMsgPackageView_tag *a1);
s64 btlEncountGetLevelRank(long double a1, s64 a1_, btl_Package *a3);
s64 btlUnitCompareLevel(u64 a0, datUnit_tag *a1);
s64 btlCountEnemyDead(s64 a0, btl_Package *a1);
u32 btlCountEnemyAboveLevel(btl_Package *pPkg, btlEncountChecker_tag *a1);
#ifdef __cplusplus
}
#endif
