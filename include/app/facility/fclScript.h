#pragma once

#include "types.h"
#include "forward.h"

struct fclMenuPanel_fields
{
    fclMenuPanelOwner_tag *m_pOwner;
    u8 m_unk10[24];
    s64 m_pRoot;
    s64 m_pRefA;
    s64 m_pRefB;
    s64 m_pRefC;
    s64 m_pItemCList;
    s64 m_pItemCOwner;
    u8 m_unk58[8];
    fclMenuPanelItemC_tag *m_pItemC;
    u8 m_unk68[64];
    s64 m_pFieldCList;
    s64 m_pFieldCOwner;
    u8 m_unkb8[8];
    fclMenuPanelFieldCSlot_tag *m_pFieldC;
    u8 m_unkc8[88];
    s64 m_pItemAList;
    s64 m_pItemAOwner;
    u8 m_unk130[8];
    fclMenuPanelItemA_tag *m_pItemA;
    u8 m_unk140[64];
    s64 m_pItemBList;
    s64 m_pItemBOwner;
    u8 m_unk190[8];
    fclMenuPanelItemB_tag *m_pItemB;
    u8 m_unk1a0[24];
    s64 m_pFieldList;
    s64 m_pFieldOwner;
    u8 m_unk1c8[8];
    fclMenuPanelFieldSlot_tag *m_pField;
};
SIZE_ASSERT(fclMenuPanel_fields, 464);
OFFSET_ASSERT(fclMenuPanel_fields, m_pOwner, 0);
OFFSET_ASSERT(fclMenuPanel_fields, m_unk10, 8);
OFFSET_ASSERT(fclMenuPanel_fields, m_pRoot, 32);
OFFSET_ASSERT(fclMenuPanel_fields, m_pRefA, 40);
OFFSET_ASSERT(fclMenuPanel_fields, m_pRefB, 48);
OFFSET_ASSERT(fclMenuPanel_fields, m_pRefC, 56);
OFFSET_ASSERT(fclMenuPanel_fields, m_pItemCList, 64);
OFFSET_ASSERT(fclMenuPanel_fields, m_pItemCOwner, 72);
OFFSET_ASSERT(fclMenuPanel_fields, m_unk58, 80);
OFFSET_ASSERT(fclMenuPanel_fields, m_pItemC, 88);
OFFSET_ASSERT(fclMenuPanel_fields, m_unk68, 96);
OFFSET_ASSERT(fclMenuPanel_fields, m_pFieldCList, 160);
OFFSET_ASSERT(fclMenuPanel_fields, m_pFieldCOwner, 168);
OFFSET_ASSERT(fclMenuPanel_fields, m_unkb8, 176);
OFFSET_ASSERT(fclMenuPanel_fields, m_pFieldC, 184);
OFFSET_ASSERT(fclMenuPanel_fields, m_unkc8, 192);
OFFSET_ASSERT(fclMenuPanel_fields, m_pItemAList, 280);
OFFSET_ASSERT(fclMenuPanel_fields, m_pItemAOwner, 288);
OFFSET_ASSERT(fclMenuPanel_fields, m_unk130, 296);
OFFSET_ASSERT(fclMenuPanel_fields, m_pItemA, 304);
OFFSET_ASSERT(fclMenuPanel_fields, m_unk140, 312);
OFFSET_ASSERT(fclMenuPanel_fields, m_pItemBList, 376);
OFFSET_ASSERT(fclMenuPanel_fields, m_pItemBOwner, 384);
OFFSET_ASSERT(fclMenuPanel_fields, m_unk190, 392);
OFFSET_ASSERT(fclMenuPanel_fields, m_pItemB, 400);
OFFSET_ASSERT(fclMenuPanel_fields, m_unk1a0, 408);
OFFSET_ASSERT(fclMenuPanel_fields, m_pFieldList, 432);
OFFSET_ASSERT(fclMenuPanel_fields, m_pFieldOwner, 440);
OFFSET_ASSERT(fclMenuPanel_fields, m_unk1c8, 448);
OFFSET_ASSERT(fclMenuPanel_fields, m_pField, 456);

#ifdef __cplusplus
struct fclMenuPanel
{
    fclMenuPanel_fields fields;
    virtual ~fclMenuPanel();
    virtual u32 *Release();
};
#else
struct fclMenuPanel
{
    fclMenuPanel_vtbl *__vftable;
    fclMenuPanel_fields fields;
};
#endif
SIZE_ASSERT(fclMenuPanel, 472);
OFFSET_ASSERT(fclMenuPanel, fields, 8);

struct fclMenuPanelFieldCLink_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fclMenuPanelFieldCLink_tag, 32);
OFFSET_ASSERT(fclMenuPanelFieldCLink_tag, unk0, 0);
OFFSET_ASSERT(fclMenuPanelFieldCLink_tag, pCallback, 24);

struct fclMenuPanelFieldCSlot_tag
{
    fclMenuPanelFieldCLink_tag *pLink;
};
SIZE_ASSERT(fclMenuPanelFieldCSlot_tag, 8);
OFFSET_ASSERT(fclMenuPanelFieldCSlot_tag, pLink, 0);

struct fclMenuPanelFieldLink_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fclMenuPanelFieldLink_tag, 32);
OFFSET_ASSERT(fclMenuPanelFieldLink_tag, unk0, 0);
OFFSET_ASSERT(fclMenuPanelFieldLink_tag, pCallback, 24);

struct fclMenuPanelFieldSlot_tag
{
    fclMenuPanelFieldLink_tag *pLink;
};
SIZE_ASSERT(fclMenuPanelFieldSlot_tag, 8);
OFFSET_ASSERT(fclMenuPanelFieldSlot_tag, pLink, 0);

struct fclMenuPanelItemALink_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fclMenuPanelItemALink_tag, 32);
OFFSET_ASSERT(fclMenuPanelItemALink_tag, unk0, 0);
OFFSET_ASSERT(fclMenuPanelItemALink_tag, pCallback, 24);

struct fclMenuPanelItemA_tag
{
    fclMenuPanelItemALink_tag *pLink;
};
SIZE_ASSERT(fclMenuPanelItemA_tag, 8);
OFFSET_ASSERT(fclMenuPanelItemA_tag, pLink, 0);

struct fclMenuPanelItemBLink_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fclMenuPanelItemBLink_tag, 32);
OFFSET_ASSERT(fclMenuPanelItemBLink_tag, unk0, 0);
OFFSET_ASSERT(fclMenuPanelItemBLink_tag, pCallback, 24);

struct fclMenuPanelItemB_tag
{
    fclMenuPanelItemBLink_tag *pLink;
};
SIZE_ASSERT(fclMenuPanelItemB_tag, 8);
OFFSET_ASSERT(fclMenuPanelItemB_tag, pLink, 0);

struct fclMenuPanelItemCLink_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fclMenuPanelItemCLink_tag, 32);
OFFSET_ASSERT(fclMenuPanelItemCLink_tag, unk0, 0);
OFFSET_ASSERT(fclMenuPanelItemCLink_tag, pCallback, 24);

struct fclMenuPanelItemC_tag
{
    fclMenuPanelItemCLink_tag *pLink;
};
SIZE_ASSERT(fclMenuPanelItemC_tag, 8);
OFFSET_ASSERT(fclMenuPanelItemC_tag, pLink, 0);

struct fclMenuPanelOwnerLink_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fclMenuPanelOwnerLink_tag, 32);
OFFSET_ASSERT(fclMenuPanelOwnerLink_tag, unk0, 0);
OFFSET_ASSERT(fclMenuPanelOwnerLink_tag, pCallback, 24);

struct fclMenuPanelOwner_tag
{
    fclMenuPanelOwnerLink_tag *pLink;
};
SIZE_ASSERT(fclMenuPanelOwner_tag, 8);
OFFSET_ASSERT(fclMenuPanelOwner_tag, pLink, 0);

struct fclMenuPanel_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*Release)(void);
    s64(*ShopBaseGetGameData)(void);
};
SIZE_ASSERT(fclMenuPanel_vtbl, 24);
OFFSET_ASSERT(fclMenuPanel_vtbl, dtor, 0);
OFFSET_ASSERT(fclMenuPanel_vtbl, Release, 8);
OFFSET_ASSERT(fclMenuPanel_vtbl, ShopBaseGetGameData, 16);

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
