#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x1D8.
class fclMenuPanel
{
public:
    fclMenuPanelOwner *m_pOwner; ///< 0x8
    u8 m_unk10[24]; ///< 0x10
    s64 m_pRoot; ///< 0x28
    s64 m_pRefA; ///< 0x30
    s64 m_pRefB; ///< 0x38
    s64 m_pRefC; ///< 0x40
    s64 m_pItemCList; ///< 0x48
    s64 m_pItemCOwner; ///< 0x50
    s32 m_ItemCIndex; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    fclMenuPanelItemC *m_pItemC; ///< 0x60
    u8 m_unk68[64]; ///< 0x68
    s64 m_pFieldCList; ///< 0xA8
    s64 m_pFieldCOwner; ///< 0xB0
    s32 m_FieldCIndex; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    fclMenuPanelFieldCSlot *m_pFieldC; ///< 0xC0
    u8 m_unkc8[88]; ///< 0xC8
    s64 m_pItemAList; ///< 0x120
    s64 m_pItemAOwner; ///< 0x128
    s32 m_ItemAIndex; ///< 0x130
    u8 m_unk134[4]; ///< 0x134
    fclMenuPanelItemA *m_pItemA; ///< 0x138
    u8 m_unk140[64]; ///< 0x140
    s64 m_pItemBList; ///< 0x180
    s64 m_pItemBOwner; ///< 0x188
    s32 m_ItemBIndex; ///< 0x190
    u8 m_unk194[4]; ///< 0x194
    fclMenuPanelItemB *m_pItemB; ///< 0x198
    u8 m_unk1a0[24]; ///< 0x1A0
    s64 m_pFieldList; ///< 0x1B8
    s64 m_pFieldOwner; ///< 0x1C0
    s32 m_FieldIndex; ///< 0x1C8
    u8 m_unk1cc[4]; ///< 0x1CC
    fclMenuPanelFieldSlot *m_pField; ///< 0x1D0

    virtual u32 *dtor();
    virtual u32 *Release();
    virtual s64 ShopBaseGetGameData();
    ~fclMenuPanel();
};
SIZE_ASSERT(fclMenuPanel, 472);
OFFSET_ASSERT(fclMenuPanel, m_pOwner, 8);
OFFSET_ASSERT(fclMenuPanel, m_unk10, 16);
OFFSET_ASSERT(fclMenuPanel, m_pRoot, 40);
OFFSET_ASSERT(fclMenuPanel, m_pRefA, 48);
OFFSET_ASSERT(fclMenuPanel, m_pRefB, 56);
OFFSET_ASSERT(fclMenuPanel, m_pRefC, 64);
OFFSET_ASSERT(fclMenuPanel, m_pItemCList, 72);
OFFSET_ASSERT(fclMenuPanel, m_pItemCOwner, 80);
OFFSET_ASSERT(fclMenuPanel, m_ItemCIndex, 88);
OFFSET_ASSERT(fclMenuPanel, m_unk5c, 92);
OFFSET_ASSERT(fclMenuPanel, m_pItemC, 96);
OFFSET_ASSERT(fclMenuPanel, m_unk68, 104);
OFFSET_ASSERT(fclMenuPanel, m_pFieldCList, 168);
OFFSET_ASSERT(fclMenuPanel, m_pFieldCOwner, 176);
OFFSET_ASSERT(fclMenuPanel, m_FieldCIndex, 184);
OFFSET_ASSERT(fclMenuPanel, m_unkbc, 188);
OFFSET_ASSERT(fclMenuPanel, m_pFieldC, 192);
OFFSET_ASSERT(fclMenuPanel, m_unkc8, 200);
OFFSET_ASSERT(fclMenuPanel, m_pItemAList, 288);
OFFSET_ASSERT(fclMenuPanel, m_pItemAOwner, 296);
OFFSET_ASSERT(fclMenuPanel, m_ItemAIndex, 304);
OFFSET_ASSERT(fclMenuPanel, m_unk134, 308);
OFFSET_ASSERT(fclMenuPanel, m_pItemA, 312);
OFFSET_ASSERT(fclMenuPanel, m_unk140, 320);
OFFSET_ASSERT(fclMenuPanel, m_pItemBList, 384);
OFFSET_ASSERT(fclMenuPanel, m_pItemBOwner, 392);
OFFSET_ASSERT(fclMenuPanel, m_ItemBIndex, 400);
OFFSET_ASSERT(fclMenuPanel, m_unk194, 404);
OFFSET_ASSERT(fclMenuPanel, m_pItemB, 408);
OFFSET_ASSERT(fclMenuPanel, m_unk1a0, 416);
OFFSET_ASSERT(fclMenuPanel, m_pFieldList, 440);
OFFSET_ASSERT(fclMenuPanel, m_pFieldOwner, 448);
OFFSET_ASSERT(fclMenuPanel, m_FieldIndex, 456);
OFFSET_ASSERT(fclMenuPanel, m_unk1cc, 460);
OFFSET_ASSERT(fclMenuPanel, m_pField, 464);
#endif

/// Size 0x20.
typedef struct fclMenuPanelFieldCLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fclMenuPanelFieldCLink;
SIZE_ASSERT(fclMenuPanelFieldCLink, 32);
OFFSET_ASSERT(fclMenuPanelFieldCLink, unk0, 0);
OFFSET_ASSERT(fclMenuPanelFieldCLink, pCallback, 24);

/// Size 0x8.
typedef struct fclMenuPanelFieldCSlot_tag
{
    fclMenuPanelFieldCLink *pLink; ///< 0x0
} fclMenuPanelFieldCSlot;
SIZE_ASSERT(fclMenuPanelFieldCSlot, 8);
OFFSET_ASSERT(fclMenuPanelFieldCSlot, pLink, 0);

/// Size 0x20.
typedef struct fclMenuPanelFieldLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fclMenuPanelFieldLink;
SIZE_ASSERT(fclMenuPanelFieldLink, 32);
OFFSET_ASSERT(fclMenuPanelFieldLink, unk0, 0);
OFFSET_ASSERT(fclMenuPanelFieldLink, pCallback, 24);

/// Size 0x8.
typedef struct fclMenuPanelFieldSlot_tag
{
    fclMenuPanelFieldLink *pLink; ///< 0x0
} fclMenuPanelFieldSlot;
SIZE_ASSERT(fclMenuPanelFieldSlot, 8);
OFFSET_ASSERT(fclMenuPanelFieldSlot, pLink, 0);

/// Size 0x20.
typedef struct fclMenuPanelItemALink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fclMenuPanelItemALink;
SIZE_ASSERT(fclMenuPanelItemALink, 32);
OFFSET_ASSERT(fclMenuPanelItemALink, unk0, 0);
OFFSET_ASSERT(fclMenuPanelItemALink, pCallback, 24);

/// Size 0x8.
typedef struct fclMenuPanelItemA_tag
{
    fclMenuPanelItemALink *pLink; ///< 0x0
} fclMenuPanelItemA;
SIZE_ASSERT(fclMenuPanelItemA, 8);
OFFSET_ASSERT(fclMenuPanelItemA, pLink, 0);

/// Size 0x20.
typedef struct fclMenuPanelItemBLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fclMenuPanelItemBLink;
SIZE_ASSERT(fclMenuPanelItemBLink, 32);
OFFSET_ASSERT(fclMenuPanelItemBLink, unk0, 0);
OFFSET_ASSERT(fclMenuPanelItemBLink, pCallback, 24);

/// Size 0x8.
typedef struct fclMenuPanelItemB_tag
{
    fclMenuPanelItemBLink *pLink; ///< 0x0
} fclMenuPanelItemB;
SIZE_ASSERT(fclMenuPanelItemB, 8);
OFFSET_ASSERT(fclMenuPanelItemB, pLink, 0);

/// Size 0x20.
typedef struct fclMenuPanelItemCLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fclMenuPanelItemCLink;
SIZE_ASSERT(fclMenuPanelItemCLink, 32);
OFFSET_ASSERT(fclMenuPanelItemCLink, unk0, 0);
OFFSET_ASSERT(fclMenuPanelItemCLink, pCallback, 24);

/// Size 0x8.
typedef struct fclMenuPanelItemC_tag
{
    fclMenuPanelItemCLink *pLink; ///< 0x0
} fclMenuPanelItemC;
SIZE_ASSERT(fclMenuPanelItemC, 8);
OFFSET_ASSERT(fclMenuPanelItemC, pLink, 0);

/// Size 0x20.
typedef struct fclMenuPanelOwnerLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fclMenuPanelOwnerLink;
SIZE_ASSERT(fclMenuPanelOwnerLink, 32);
OFFSET_ASSERT(fclMenuPanelOwnerLink, unk0, 0);
OFFSET_ASSERT(fclMenuPanelOwnerLink, pCallback, 24);

/// Size 0x8.
typedef struct fclMenuPanelOwner_tag
{
    fclMenuPanelOwnerLink *pLink; ///< 0x0
} fclMenuPanelOwner;
SIZE_ASSERT(fclMenuPanelOwner, 8);
OFFSET_ASSERT(fclMenuPanelOwner, pLink, 0);

#ifdef __cplusplus
extern "C" {
#endif
s32 fclScript_CALL_WEAPON_SHOP(void);
s32 fclScript_CALL_WEAPON_SHOP_EX(void);
s64 fclScript_CALL_WEAPON_SHOP_DATA_LOAD(void);
s64 fclScript_CALL_WEAPON_SHOP_END(void);
s32 fclScript_CALL_ITEM_SHOP(void);
s32 fclScript_CALL_ITEM_SHOP_EX(void);
s64 fclScriptCallItemShop(void);
s32 fclScript_CALL_COMBINE_SHOP(void);
s64 fclScript_SET_COMBINE_SPECIAL_MODE(void);
s64 fclScript_CALL_STAMP_SHOP(void);
s32 fclScript_FCL_SHOP_CHANGE_FLAG(void);
s64 fclScript_RESET_INJECTION_EFFECT(void);
s32 fclScript_GET_COMB_MATPER_MAJOR(void);
s32 fclScript_GET_COMB_MATPER_MINOR(void);
s32 fclScript_GET_COMB_RETPER_MAJOR(void);
s32 fclScript_GET_COMB_RETPER_MINOR(void);
s64 fclScript_UPDATE_CMB_EVERYMORNING(void);
s64 fclScript_CALL_PUBLIC_SHOP(void);
s64 fclScript_CALL_PUBLIC_SHOP_FREE(void);
s64 fclScript_CALL_PUBLIC_SHOP_TV(void);
s64 fclScript_CHECK_PUBLIC_SHOP_STOCK(void);
s64 fclScript_GET_PUBLIC_SHOP_BUY_TYPE_NUM(void);
s64 fclScript_GET_PUBLIC_SHOP_ITEM_ID(void);
s64 fclScript_GET_PUBLIC_SHOP_ITEM_BUY_NUM(void);
s64 fclScript_CHECK_PUBLIC_SHOP_SET_ITEM(void);
s64 fclScript_GET_PUBLIC_SHOP_SET_ITEM_PACK_NUM(void);
s64 fclScript_GET_PUBLIC_SHOP_SET_ITEM_PACK_ITEM_ID(void);
s64 fclScript_PUBLIC_SHOP_BUY_ITEM_COPY(void);
s64 fclScript_PUBLIC_SHOP_BUY_ITEM_BAG_IN(void);
s64 fclScript_ADD_PUBLIC_SHOP_CHOICE_ITEM(void);
s64 fclScript_SET_PUBLIC_SHOP_CHOICE_ITEM(void);
s64 fclScript_SET_PUBLIC_SHOP_CHOICE_ITEM_DISCOUNT(void);
s64 fclScript_CALL_MEMENTOS_SHOP(void);
s64 fclScript_CALL_VINTAGE_SHOP(void);
s64 fclScript_GET_VINTAGE_SHOP_SELL_NUM(void);
s64 fclScript_CALL_PERSONA_SKILL_CARD_SHOP(void);
s64 fclScript_CHECK_HAVE_INCENSE(void);
s64 fclScript_FCL_SET_CUSTOM_TYPE(void);
s32 fclScript_CALL_QUEST_DAYTIME(void);
#ifdef __cplusplus
}
#endif
