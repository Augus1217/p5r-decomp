#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
struct guiTalk_fields
{
    btl_guiSystem_fields base;
    btl_guiTalk_10_t *m_pPackage;
    btl_guiTalk_18_t *m_pSub;
    s32 m_Index;
    u8 unk24[4];
    s32 unk28;
    u8 unk2c[4];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3c;
    u8 unk40[8];
    s32 unk48;
    s32 unk4c;
    u8 unk50;
    u8 unk51[3];
    s32 unk54;
    s16 unk58;
    s16 unk5a;
    s16 unk5c;
    s16 unk5e;
    s32 m_uResult;
    u8 unk64[4];
    void *m_itemList;
    s32 m_drawState;
    u8 m_killButton;
    u8 unk75[3];
    s32 m_selCommand;
    f32 m_GunRadian;
    f32 m_GunHighRad;
    s32 m_SelectMask;
    s64 m_SpEffect;
    s64 m_pLinkNode;
    btl_guiTalk_98_t *m_pSpGui;
    s64 m_pEffect;
    u8 m_bBusy;
    u8 unka9[56];
    u8 m_bReady;
    u8 unke2[2];
    s16 m_Wait;
    u8 m_Step;
    u8 unke7[1];
    s32 m_Timer;
    u8 unkec[8];
    u8 m_bExit;
    u8 unkf5[3];
    s64 m_SpAction;
    btl_guiTalk_100_t *m_pTargetList;
    btl_guiTalk_108_t *m_pTargetListTail;
    s64 m_pBehaviour;
    u8 unk118[8];
    s32 m_Pos;
    u8 unk124[42];
    u8 m_bDone;
    u8 unk14f[1];
};
}
SIZE_ASSERT(btl_guiTalk_fields, 328);
OFFSET_ASSERT(btl_guiTalk_fields, base, 0);
OFFSET_ASSERT(btl_guiTalk_fields, m_pPackage, 8);
OFFSET_ASSERT(btl_guiTalk_fields, m_pSub, 16);
OFFSET_ASSERT(btl_guiTalk_fields, m_Index, 24);
OFFSET_ASSERT(btl_guiTalk_fields, unk24, 28);
OFFSET_ASSERT(btl_guiTalk_fields, unk28, 32);
OFFSET_ASSERT(btl_guiTalk_fields, unk2c, 36);
OFFSET_ASSERT(btl_guiTalk_fields, unk30, 40);
OFFSET_ASSERT(btl_guiTalk_fields, unk34, 44);
OFFSET_ASSERT(btl_guiTalk_fields, unk38, 48);
OFFSET_ASSERT(btl_guiTalk_fields, unk3c, 52);
OFFSET_ASSERT(btl_guiTalk_fields, unk40, 56);
OFFSET_ASSERT(btl_guiTalk_fields, unk48, 64);
OFFSET_ASSERT(btl_guiTalk_fields, unk4c, 68);
OFFSET_ASSERT(btl_guiTalk_fields, unk50, 72);
OFFSET_ASSERT(btl_guiTalk_fields, unk51, 73);
OFFSET_ASSERT(btl_guiTalk_fields, unk54, 76);
OFFSET_ASSERT(btl_guiTalk_fields, unk58, 80);
OFFSET_ASSERT(btl_guiTalk_fields, unk5a, 82);
OFFSET_ASSERT(btl_guiTalk_fields, unk5c, 84);
OFFSET_ASSERT(btl_guiTalk_fields, unk5e, 86);
OFFSET_ASSERT(btl_guiTalk_fields, m_uResult, 88);
OFFSET_ASSERT(btl_guiTalk_fields, unk64, 92);
OFFSET_ASSERT(btl_guiTalk_fields, m_itemList, 96);
OFFSET_ASSERT(btl_guiTalk_fields, m_drawState, 104);
OFFSET_ASSERT(btl_guiTalk_fields, m_killButton, 108);
OFFSET_ASSERT(btl_guiTalk_fields, unk75, 109);
OFFSET_ASSERT(btl_guiTalk_fields, m_selCommand, 112);
OFFSET_ASSERT(btl_guiTalk_fields, m_GunRadian, 116);
OFFSET_ASSERT(btl_guiTalk_fields, m_GunHighRad, 120);
OFFSET_ASSERT(btl_guiTalk_fields, m_SelectMask, 124);
OFFSET_ASSERT(btl_guiTalk_fields, m_SpEffect, 128);
OFFSET_ASSERT(btl_guiTalk_fields, m_pLinkNode, 136);
OFFSET_ASSERT(btl_guiTalk_fields, m_pSpGui, 144);
OFFSET_ASSERT(btl_guiTalk_fields, m_pEffect, 152);
OFFSET_ASSERT(btl_guiTalk_fields, m_bBusy, 160);
OFFSET_ASSERT(btl_guiTalk_fields, unka9, 161);
OFFSET_ASSERT(btl_guiTalk_fields, m_bReady, 217);
OFFSET_ASSERT(btl_guiTalk_fields, unke2, 218);
OFFSET_ASSERT(btl_guiTalk_fields, m_Wait, 220);
OFFSET_ASSERT(btl_guiTalk_fields, m_Step, 222);
OFFSET_ASSERT(btl_guiTalk_fields, unke7, 223);
OFFSET_ASSERT(btl_guiTalk_fields, m_Timer, 224);
OFFSET_ASSERT(btl_guiTalk_fields, unkec, 228);
OFFSET_ASSERT(btl_guiTalk_fields, m_bExit, 236);
OFFSET_ASSERT(btl_guiTalk_fields, unkf5, 237);
OFFSET_ASSERT(btl_guiTalk_fields, m_SpAction, 240);
OFFSET_ASSERT(btl_guiTalk_fields, m_pTargetList, 248);
OFFSET_ASSERT(btl_guiTalk_fields, m_pTargetListTail, 256);
OFFSET_ASSERT(btl_guiTalk_fields, m_pBehaviour, 264);
OFFSET_ASSERT(btl_guiTalk_fields, unk118, 272);
OFFSET_ASSERT(btl_guiTalk_fields, m_Pos, 280);
OFFSET_ASSERT(btl_guiTalk_fields, unk124, 284);
OFFSET_ASSERT(btl_guiTalk_fields, m_bDone, 326);
OFFSET_ASSERT(btl_guiTalk_fields, unk14f, 327);

namespace btl { 
struct guiTalk
{
    btl_guiTalk_fields fields;
    virtual ~guiTalk();
    virtual s64 Initialize(btl_Package*a0);
    virtual void Update(btl_Package*a0, float a1);
    virtual void Render(btl_Package*pkg);
    virtual s64 SetExit();
    guiTalk();
    s64 Reset();
    void CreateEnemyTargeteList(btl_Package*pkg);
    s64 StartEnemyTalk(btl_Package*a0, gfw_SmartPointer*a1);
    void AddItem(int a0);
    void SetAmmoAction(btlGuiTalkSetAmmoArg*a0);
    void ClearAmmoAction();
    s64 ShowEnemyTalk(btl_Package*a0, btlGuiTalkShowEnemyArg*a1);
    s64 UpdateTargetPosition(btl_Package*a0, btlGuiTalkTargetParam_tag*a1);
    s64 ChooseEnemyTalkId(btl_Package*a0, btlGuiTalkChooseEnemyArg*a1);
};
}
SIZE_ASSERT(btl_guiTalk, 336);
OFFSET_ASSERT(btl_guiTalk, fields, 8);

namespace btl { 
struct guiTalk_100_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_guiTalk_100_t, 24);
OFFSET_ASSERT(btl_guiTalk_100_t, unk0, 0);
OFFSET_ASSERT(btl_guiTalk_100_t, m_pNext, 16);

namespace btl { 
struct guiTalk_108_t
{
    u8 unk0[8];
    s64 m_pTarget;
};
}
SIZE_ASSERT(btl_guiTalk_108_t, 16);
OFFSET_ASSERT(btl_guiTalk_108_t, unk0, 0);
OFFSET_ASSERT(btl_guiTalk_108_t, m_pTarget, 8);

namespace btl { 
struct guiTalk_10_t
{
    u8 unk0[816];
    btl_guiTalk_10_t_330_t *unk330;
};
}
SIZE_ASSERT(btl_guiTalk_10_t, 824);
OFFSET_ASSERT(btl_guiTalk_10_t, unk0, 0);
OFFSET_ASSERT(btl_guiTalk_10_t, unk330, 816);

namespace btl { 
struct guiTalk_10_t_330_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_guiTalk_10_t_330_t, 16);
OFFSET_ASSERT(btl_guiTalk_10_t_330_t, unk0, 0);
OFFSET_ASSERT(btl_guiTalk_10_t_330_t, unk8, 8);

namespace btl { 
struct guiTalk_18_t
{
    btl_guiTalk_18_t_0_t *m_pSubTable;
};
}
SIZE_ASSERT(btl_guiTalk_18_t, 8);
OFFSET_ASSERT(btl_guiTalk_18_t, m_pSubTable, 0);

namespace btl { 
struct guiTalk_18_t_0_t
{
    u8 unk0[8];
    s64 m_pHandler;
};
}
SIZE_ASSERT(btl_guiTalk_18_t_0_t, 16);
OFFSET_ASSERT(btl_guiTalk_18_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_guiTalk_18_t_0_t, m_pHandler, 8);

namespace btl { 
struct guiTalk_98_t
{
    u8 unk0[8];
    s64 m_pEffectLink;
};
}
SIZE_ASSERT(btl_guiTalk_98_t, 16);
OFFSET_ASSERT(btl_guiTalk_98_t, unk0, 0);
OFFSET_ASSERT(btl_guiTalk_98_t, m_pEffectLink, 8);

namespace btl { 
struct guiTalk_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(btl_Package *);
    s64(*Update)(void);
    void(*Update_4)(btl_Package *, f32);
    void(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_guiTalk_vtbl, 48);
OFFSET_ASSERT(btl_guiTalk_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiTalk_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiTalk_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_guiTalk_vtbl, Update, 24);
OFFSET_ASSERT(btl_guiTalk_vtbl, Update_4, 32);
OFFSET_ASSERT(btl_guiTalk_vtbl, Render, 40);

struct btlGuiTalkAmmoArgData_tag
{
    u8 header[24];
    btlGuiTalkSetAmmoArgData_tag *pPackage;
};
SIZE_ASSERT(btlGuiTalkAmmoArgData_tag, 32);
OFFSET_ASSERT(btlGuiTalkAmmoArgData_tag, header, 0);
OFFSET_ASSERT(btlGuiTalkAmmoArgData_tag, pPackage, 24);

struct btlGuiTalkAmmoOwner_tag
{
    u8 header[16];
    s64 pPackage;
    u8 ammoEntry[128];
    btlGuiTalkEffectRef_tag *pEffectRef;
    s64 pEffectNode;
    u8 bHasEffect;
    u8 pad_a9[7];
};
SIZE_ASSERT(btlGuiTalkAmmoOwner_tag, 176);
OFFSET_ASSERT(btlGuiTalkAmmoOwner_tag, header, 0);
OFFSET_ASSERT(btlGuiTalkAmmoOwner_tag, pPackage, 16);
OFFSET_ASSERT(btlGuiTalkAmmoOwner_tag, ammoEntry, 24);
OFFSET_ASSERT(btlGuiTalkAmmoOwner_tag, pEffectRef, 152);
OFFSET_ASSERT(btlGuiTalkAmmoOwner_tag, pEffectNode, 160);
OFFSET_ASSERT(btlGuiTalkAmmoOwner_tag, bHasEffect, 168);

struct btlGuiTalkChooseEnemyCallArg_tag
{
    u8 pActionOut[8];
    btlGuiTalkSmartPtrLink_tag *pUnit;
    u8 payload[8];
    btlGuiTalkTalkArg *pPackage;
};
SIZE_ASSERT(btlGuiTalkChooseEnemyCallArg_tag, 32);
OFFSET_ASSERT(btlGuiTalkChooseEnemyCallArg_tag, pActionOut, 0);
OFFSET_ASSERT(btlGuiTalkChooseEnemyCallArg_tag, pUnit, 8);
OFFSET_ASSERT(btlGuiTalkChooseEnemyCallArg_tag, payload, 16);
OFFSET_ASSERT(btlGuiTalkChooseEnemyCallArg_tag, pPackage, 24);

struct btlGuiTalkData_tag
{
    u8 base[816];
    btlGuiTalkGuiRefNode_tag *pGunSelectRef;
};
SIZE_ASSERT(btlGuiTalkData_tag, 824);
OFFSET_ASSERT(btlGuiTalkData_tag, base, 0);
OFFSET_ASSERT(btlGuiTalkData_tag, pGunSelectRef, 816);

struct btlGuiTalkEffectRef_tag
{
    u8 pVftable[8];
    s64 pNext;
};
SIZE_ASSERT(btlGuiTalkEffectRef_tag, 16);
OFFSET_ASSERT(btlGuiTalkEffectRef_tag, pVftable, 0);
OFFSET_ASSERT(btlGuiTalkEffectRef_tag, pNext, 8);

struct btlGuiTalkGuiRefNode_tag
{
    u8 pPrev[8];
    s64 pNext;
};
SIZE_ASSERT(btlGuiTalkGuiRefNode_tag, 16);
OFFSET_ASSERT(btlGuiTalkGuiRefNode_tag, pPrev, 0);
OFFSET_ASSERT(btlGuiTalkGuiRefNode_tag, pNext, 8);

struct btlGuiTalkItemData_tag
{
    u8 header[16];
    btlGuiTalkData_tag *pTalkData;
    u8 gunSelectEntry[88];
    s32 itemMode;
    u8 gunSelectSlots[164];
    s32 gunSelectState1;
    s32 gunSelectState3;
    s32 gunSelectState2;
    s32 gunSelectState0;
    u8 gunSelectTail[37];
    u8 bGunSelectActive;
    u8 pad_14e[2];
};
SIZE_ASSERT(btlGuiTalkItemData_tag, 336);
OFFSET_ASSERT(btlGuiTalkItemData_tag, header, 0);
OFFSET_ASSERT(btlGuiTalkItemData_tag, pTalkData, 16);
OFFSET_ASSERT(btlGuiTalkItemData_tag, gunSelectEntry, 24);
OFFSET_ASSERT(btlGuiTalkItemData_tag, itemMode, 112);
OFFSET_ASSERT(btlGuiTalkItemData_tag, gunSelectSlots, 116);
OFFSET_ASSERT(btlGuiTalkItemData_tag, gunSelectState1, 280);
OFFSET_ASSERT(btlGuiTalkItemData_tag, gunSelectState3, 284);
OFFSET_ASSERT(btlGuiTalkItemData_tag, gunSelectState2, 288);
OFFSET_ASSERT(btlGuiTalkItemData_tag, gunSelectState0, 292);
OFFSET_ASSERT(btlGuiTalkItemData_tag, gunSelectTail, 296);
OFFSET_ASSERT(btlGuiTalkItemData_tag, bGunSelectActive, 333);

struct btlGuiTalkSetAmmoArgData_tag
{
    u8 payload[32];
    btlGuiTalkSetAmmoLink_tag *pLinkNode;
    virtual ~btlGuiTalkSetAmmoArgData_tag();
};
SIZE_ASSERT(btlGuiTalkSetAmmoArgData_tag, 48);
OFFSET_ASSERT(btlGuiTalkSetAmmoArgData_tag, payload, 8);
OFFSET_ASSERT(btlGuiTalkSetAmmoArgData_tag, pLinkNode, 40);

struct btlGuiTalkSetAmmoArgData_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlGuiTalkSetAmmoArgData_tag *);
};
SIZE_ASSERT(btlGuiTalkSetAmmoArgData_tag_vtbl, 16);
OFFSET_ASSERT(btlGuiTalkSetAmmoArgData_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlGuiTalkSetAmmoArgData_tag_vtbl, vf1, 8);

struct btlGuiTalkSetAmmoLink_tag
{
    u8 pVftable[8];
    s64 pNext;
};
SIZE_ASSERT(btlGuiTalkSetAmmoLink_tag, 16);
OFFSET_ASSERT(btlGuiTalkSetAmmoLink_tag, pVftable, 0);
OFFSET_ASSERT(btlGuiTalkSetAmmoLink_tag, pNext, 8);

struct btlGuiTalkSmartPtrLink_tag
{
    u8 unk0[16];
    s64 value;
};
SIZE_ASSERT(btlGuiTalkSmartPtrLink_tag, 24);
OFFSET_ASSERT(btlGuiTalkSmartPtrLink_tag, unk0, 0);
OFFSET_ASSERT(btlGuiTalkSmartPtrLink_tag, value, 16);

struct btlGuiTalkTalkArg
{
    u8 payload[32];
    btlGuiTalkTalkLink_tag *pLinkNode;
    btlGuiTalkTalkArgData_tag *pTalkArg;
    virtual ~btlGuiTalkTalkArg();
};
SIZE_ASSERT(btlGuiTalkTalkArg, 56);
OFFSET_ASSERT(btlGuiTalkTalkArg, payload, 8);
OFFSET_ASSERT(btlGuiTalkTalkArg, pLinkNode, 40);
OFFSET_ASSERT(btlGuiTalkTalkArg, pTalkArg, 48);

struct btlGuiTalkTalkArgData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGuiTalkTalkArgData_tag, 16);
OFFSET_ASSERT(btlGuiTalkTalkArgData_tag, unk0, 0);
OFFSET_ASSERT(btlGuiTalkTalkArgData_tag, unk8, 8);

struct btlGuiTalkTalkArg_vtbl
{
    void *vf0;
    void(*vf1)(btlGuiTalkTalkArg *);
};
SIZE_ASSERT(btlGuiTalkTalkArg_vtbl, 16);
OFFSET_ASSERT(btlGuiTalkTalkArg_vtbl, vf0, 0);
OFFSET_ASSERT(btlGuiTalkTalkArg_vtbl, vf1, 8);

struct btlGuiTalkTalkLink_tag
{
    u8 pVftable[8];
    s64 pNext;
};
SIZE_ASSERT(btlGuiTalkTalkLink_tag, 16);
OFFSET_ASSERT(btlGuiTalkTalkLink_tag, pVftable, 0);
OFFSET_ASSERT(btlGuiTalkTalkLink_tag, pNext, 8);

struct btlGuiTalkTargetParam_tag
{
    u8 unk0[24];
    s64 pTargetList;
};
SIZE_ASSERT(btlGuiTalkTargetParam_tag, 32);
OFFSET_ASSERT(btlGuiTalkTargetParam_tag, unk0, 0);
OFFSET_ASSERT(btlGuiTalkTargetParam_tag, pTargetList, 24);
