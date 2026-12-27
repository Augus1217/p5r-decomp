#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
/// Size 0x150.
class guiTalk : public guiSystem
{
public:
    btl::guiTalk_10_t *m_pPackage; ///< 0x10
    btl::guiTalk_18_t *m_pSub; ///< 0x18
    s32 m_Index; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 unk28; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 unk30; ///< 0x30
    s32 unk34; ///< 0x34
    s32 unk38; ///< 0x38
    s32 unk3c; ///< 0x3C
    u8 unk40[8]; ///< 0x40
    s32 unk48; ///< 0x48
    s32 unk4c; ///< 0x4C
    u8 unk50; ///< 0x50
    u8 unk51[3]; ///< 0x51
    s32 unk54; ///< 0x54
    s16 unk58; ///< 0x58
    s16 unk5a; ///< 0x5A
    s16 unk5c; ///< 0x5C
    s16 unk5e; ///< 0x5E
    s32 m_uResult; ///< 0x60
    u8 unk64[4]; ///< 0x64
    void *m_itemList; ///< 0x68
    s32 m_drawState; ///< 0x70
    u8 m_killButton; ///< 0x74
    u8 unk75[3]; ///< 0x75
    s32 m_selCommand; ///< 0x78
    f32 m_GunRadian; ///< 0x7C
    f32 m_GunHighRad; ///< 0x80
    s32 m_SelectMask; ///< 0x84
    s64 m_SpEffect; ///< 0x88
    s64 m_pLinkNode; ///< 0x90
    btl::guiTalk_98_t *m_pSpGui; ///< 0x98
    gfw::Effect *m_pEffect; ///< 0xA0
    u8 m_bBusy; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
    s64 m_pCtrl; ///< 0xB0
    s64 m_pView; ///< 0xB8
    s64 m_pIcon; ///< 0xC0
    s64 m_pGlow; ///< 0xC8
    s64 m_pFrame; ///< 0xD0
    s64 m_pCursor; ///< 0xD8
    s8 m_bStarted; ///< 0xE0
    u8 m_bReady; ///< 0xE1
    s8 m_bSkipAnim; ///< 0xE2
    s8 m_bSubSkip; ///< 0xE3
    s16 m_Wait; ///< 0xE4
    u8 m_Step; ///< 0xE6
    u8 unke7[1]; ///< 0xE7
    s32 m_Timer; ///< 0xE8
    u32 m_msgSetId; ///< 0xEC
    s32 m_selResult; ///< 0xF0
    u8 m_bExit; ///< 0xF4
    u8 unkf5[3]; ///< 0xF5
    s64 m_SpAction; ///< 0xF8
    btl::guiTalk_100_t *m_pTargetList; ///< 0x100
    btl::guiTalk_108_t *m_pTargetListTail; ///< 0x108
    s64 m_pBehaviour; ///< 0x110
    f32 m_timeA; ///< 0x118
    f32 m_timeB; ///< 0x11C
    s32 m_Pos; ///< 0x120
    f32 m_timeC; ///< 0x124
    f32 m_timeD; ///< 0x128
    f32 m_scaleA; ///< 0x12C
    f32 m_offsetA; ///< 0x130
    f32 m_BaseA; ///< 0x134
    f32 field_138; ///< 0x138
    f32 m_scaleB; ///< 0x13C
    f32 m_offsetB; ///< 0x140
    f32 m_scaleC; ///< 0x144
    f32 m_offsetC; ///< 0x148
    s8 m_bHold; ///< 0x14C
    s8 m_bFlush; ///< 0x14D
    u8 m_bDone; ///< 0x14E
    u8 unk14f[1]; ///< 0x14F

    virtual ~guiTalk();
    virtual void Initialize(btl::Package *pkg);
    virtual void Update(btl::Package *a0, f32 a1);
    guiTalk();
    s64 SetExit();
    s64 Reset();
    void CreateEnemyTargeteList(btl::Package *pkg);
    gfw::SmartPointer<btl::Action> StartEnemyTalk(btl::Package *pPackage);
    void AddItem(s32 a0);
    void SetAmmoAction(btlGuiTalkSetAmmoArg *a0);
    void ClearAmmoAction();
    s64 ShowEnemyTalk(btl::Package *a0, btlGuiTalkShowEnemyArg *a1);
    s64 UpdateTargetPosition(btl::Package *a0, btlGuiTalkTargetParam *a1);
    s32 ChooseEnemyTalkId(btl::Package *a0, btlGuiTalkChooseEnemyArg *a1);
    virtual void Render(btl::Package *pkg);
};
}
SIZE_ASSERT(btl::guiTalk, 336);
OFFSET_ASSERT(btl::guiTalk, m_pPackage, 16);
OFFSET_ASSERT(btl::guiTalk, m_pSub, 24);
OFFSET_ASSERT(btl::guiTalk, m_Index, 32);
OFFSET_ASSERT(btl::guiTalk, unk24, 36);
OFFSET_ASSERT(btl::guiTalk, unk28, 40);
OFFSET_ASSERT(btl::guiTalk, unk2c, 44);
OFFSET_ASSERT(btl::guiTalk, unk30, 48);
OFFSET_ASSERT(btl::guiTalk, unk34, 52);
OFFSET_ASSERT(btl::guiTalk, unk38, 56);
OFFSET_ASSERT(btl::guiTalk, unk3c, 60);
OFFSET_ASSERT(btl::guiTalk, unk40, 64);
OFFSET_ASSERT(btl::guiTalk, unk48, 72);
OFFSET_ASSERT(btl::guiTalk, unk4c, 76);
OFFSET_ASSERT(btl::guiTalk, unk50, 80);
OFFSET_ASSERT(btl::guiTalk, unk51, 81);
OFFSET_ASSERT(btl::guiTalk, unk54, 84);
OFFSET_ASSERT(btl::guiTalk, unk58, 88);
OFFSET_ASSERT(btl::guiTalk, unk5a, 90);
OFFSET_ASSERT(btl::guiTalk, unk5c, 92);
OFFSET_ASSERT(btl::guiTalk, unk5e, 94);
OFFSET_ASSERT(btl::guiTalk, m_uResult, 96);
OFFSET_ASSERT(btl::guiTalk, unk64, 100);
OFFSET_ASSERT(btl::guiTalk, m_itemList, 104);
OFFSET_ASSERT(btl::guiTalk, m_drawState, 112);
OFFSET_ASSERT(btl::guiTalk, m_killButton, 116);
OFFSET_ASSERT(btl::guiTalk, unk75, 117);
OFFSET_ASSERT(btl::guiTalk, m_selCommand, 120);
OFFSET_ASSERT(btl::guiTalk, m_GunRadian, 124);
OFFSET_ASSERT(btl::guiTalk, m_GunHighRad, 128);
OFFSET_ASSERT(btl::guiTalk, m_SelectMask, 132);
OFFSET_ASSERT(btl::guiTalk, m_SpEffect, 136);
OFFSET_ASSERT(btl::guiTalk, m_pLinkNode, 144);
OFFSET_ASSERT(btl::guiTalk, m_pSpGui, 152);
OFFSET_ASSERT(btl::guiTalk, m_pEffect, 160);
OFFSET_ASSERT(btl::guiTalk, m_bBusy, 168);
OFFSET_ASSERT(btl::guiTalk, unka9, 169);
OFFSET_ASSERT(btl::guiTalk, m_pCtrl, 176);
OFFSET_ASSERT(btl::guiTalk, m_pView, 184);
OFFSET_ASSERT(btl::guiTalk, m_pIcon, 192);
OFFSET_ASSERT(btl::guiTalk, m_pGlow, 200);
OFFSET_ASSERT(btl::guiTalk, m_pFrame, 208);
OFFSET_ASSERT(btl::guiTalk, m_pCursor, 216);
OFFSET_ASSERT(btl::guiTalk, m_bStarted, 224);
OFFSET_ASSERT(btl::guiTalk, m_bReady, 225);
OFFSET_ASSERT(btl::guiTalk, m_bSkipAnim, 226);
OFFSET_ASSERT(btl::guiTalk, m_bSubSkip, 227);
OFFSET_ASSERT(btl::guiTalk, m_Wait, 228);
OFFSET_ASSERT(btl::guiTalk, m_Step, 230);
OFFSET_ASSERT(btl::guiTalk, unke7, 231);
OFFSET_ASSERT(btl::guiTalk, m_Timer, 232);
OFFSET_ASSERT(btl::guiTalk, m_msgSetId, 236);
OFFSET_ASSERT(btl::guiTalk, m_selResult, 240);
OFFSET_ASSERT(btl::guiTalk, m_bExit, 244);
OFFSET_ASSERT(btl::guiTalk, unkf5, 245);
OFFSET_ASSERT(btl::guiTalk, m_SpAction, 248);
OFFSET_ASSERT(btl::guiTalk, m_pTargetList, 256);
OFFSET_ASSERT(btl::guiTalk, m_pTargetListTail, 264);
OFFSET_ASSERT(btl::guiTalk, m_pBehaviour, 272);
OFFSET_ASSERT(btl::guiTalk, m_timeA, 280);
OFFSET_ASSERT(btl::guiTalk, m_timeB, 284);
OFFSET_ASSERT(btl::guiTalk, m_Pos, 288);
OFFSET_ASSERT(btl::guiTalk, m_timeC, 292);
OFFSET_ASSERT(btl::guiTalk, m_timeD, 296);
OFFSET_ASSERT(btl::guiTalk, m_scaleA, 300);
OFFSET_ASSERT(btl::guiTalk, m_offsetA, 304);
OFFSET_ASSERT(btl::guiTalk, m_BaseA, 308);
OFFSET_ASSERT(btl::guiTalk, field_138, 312);
OFFSET_ASSERT(btl::guiTalk, m_scaleB, 316);
OFFSET_ASSERT(btl::guiTalk, m_offsetB, 320);
OFFSET_ASSERT(btl::guiTalk, m_scaleC, 324);
OFFSET_ASSERT(btl::guiTalk, m_offsetC, 328);
OFFSET_ASSERT(btl::guiTalk, m_bHold, 332);
OFFSET_ASSERT(btl::guiTalk, m_bFlush, 333);
OFFSET_ASSERT(btl::guiTalk, m_bDone, 334);
OFFSET_ASSERT(btl::guiTalk, unk14f, 335);

namespace btl { 
/// Size 0x18.
struct guiTalk_100_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::guiTalk_100_t, 24);
OFFSET_ASSERT(btl::guiTalk_100_t, unk0, 0);
OFFSET_ASSERT(btl::guiTalk_100_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct guiTalk_108_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pTarget; ///< 0x8
};
}
SIZE_ASSERT(btl::guiTalk_108_t, 16);
OFFSET_ASSERT(btl::guiTalk_108_t, unk0, 0);
OFFSET_ASSERT(btl::guiTalk_108_t, m_pTarget, 8);

namespace btl { 
/// Size 0x338.
struct guiTalk_10_t
{
    u8 unk0[816]; ///< 0x0
    btl::guiTalk_10_t_330_t *unk330; ///< 0x330
};
}
SIZE_ASSERT(btl::guiTalk_10_t, 824);
OFFSET_ASSERT(btl::guiTalk_10_t, unk0, 0);
OFFSET_ASSERT(btl::guiTalk_10_t, unk330, 816);

namespace btl { 
/// Size 0x10.
struct guiTalk_10_t_330_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::guiTalk_10_t_330_t, 16);
OFFSET_ASSERT(btl::guiTalk_10_t_330_t, unk0, 0);
OFFSET_ASSERT(btl::guiTalk_10_t_330_t, unk8, 8);

namespace btl { 
/// Size 0x8.
struct guiTalk_18_t
{
    btl::guiTalk_18_t_0_t *m_pSubTable; ///< 0x0
};
}
SIZE_ASSERT(btl::guiTalk_18_t, 8);
OFFSET_ASSERT(btl::guiTalk_18_t, m_pSubTable, 0);

namespace btl { 
/// Size 0x10.
struct guiTalk_18_t_0_t
{
    gfw::SmartPointerBase *m_pFunc; ///< 0x0
    s64 m_pHandler; ///< 0x8
};
}
SIZE_ASSERT(btl::guiTalk_18_t_0_t, 16);
OFFSET_ASSERT(btl::guiTalk_18_t_0_t, m_pFunc, 0);
OFFSET_ASSERT(btl::guiTalk_18_t_0_t, m_pHandler, 8);

namespace btl { 
/// Size 0x10.
struct guiTalk_98_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pEffectLink; ///< 0x8
};
}
SIZE_ASSERT(btl::guiTalk_98_t, 16);
OFFSET_ASSERT(btl::guiTalk_98_t, unk0, 0);
OFFSET_ASSERT(btl::guiTalk_98_t, m_pEffectLink, 8);

/// Size 0x20.
typedef struct btlGuiTalkAmmoArgData_tag
{
    u8 header[24]; ///< 0x0
    btlGuiTalkSetAmmoArgData *pPackage; ///< 0x18
} btlGuiTalkAmmoArgData;
SIZE_ASSERT(btlGuiTalkAmmoArgData, 32);
OFFSET_ASSERT(btlGuiTalkAmmoArgData, header, 0);
OFFSET_ASSERT(btlGuiTalkAmmoArgData, pPackage, 24);

/// Size 0xB0.
typedef struct btlGuiTalkAmmoOwner_tag
{
    u8 header[16]; ///< 0x0
    s64 pPackage; ///< 0x10
    u8 ammoEntry[128]; ///< 0x18
    btlGuiTalkEffectRef *pEffectRef; ///< 0x98
    s64 pEffectNode; ///< 0xA0
    u8 bHasEffect; ///< 0xA8
    u8 pad_a9[7]; ///< 0xA9
} btlGuiTalkAmmoOwner;
SIZE_ASSERT(btlGuiTalkAmmoOwner, 176);
OFFSET_ASSERT(btlGuiTalkAmmoOwner, header, 0);
OFFSET_ASSERT(btlGuiTalkAmmoOwner, pPackage, 16);
OFFSET_ASSERT(btlGuiTalkAmmoOwner, ammoEntry, 24);
OFFSET_ASSERT(btlGuiTalkAmmoOwner, pEffectRef, 152);
OFFSET_ASSERT(btlGuiTalkAmmoOwner, pEffectNode, 160);
OFFSET_ASSERT(btlGuiTalkAmmoOwner, bHasEffect, 168);

/// Size 0x20.
typedef struct btlGuiTalkChooseEnemyCallArg_tag
{
    u8 pActionOut[8]; ///< 0x0
    btlGuiTalkSmartPtrLink *pUnit; ///< 0x8
    u8 payload[8]; ///< 0x10
    btlGuiTalkTalkArg *pPackage; ///< 0x18
} btlGuiTalkChooseEnemyCallArg;
SIZE_ASSERT(btlGuiTalkChooseEnemyCallArg, 32);
OFFSET_ASSERT(btlGuiTalkChooseEnemyCallArg, pActionOut, 0);
OFFSET_ASSERT(btlGuiTalkChooseEnemyCallArg, pUnit, 8);
OFFSET_ASSERT(btlGuiTalkChooseEnemyCallArg, payload, 16);
OFFSET_ASSERT(btlGuiTalkChooseEnemyCallArg, pPackage, 24);

/// Size 0x338.
typedef struct btlGuiTalkData_tag
{
    u8 base[816]; ///< 0x0
    btlGuiTalkGuiRefNode *pGunSelectRef; ///< 0x330
} btlGuiTalkData;
SIZE_ASSERT(btlGuiTalkData, 824);
OFFSET_ASSERT(btlGuiTalkData, base, 0);
OFFSET_ASSERT(btlGuiTalkData, pGunSelectRef, 816);

/// Size 0x10.
typedef struct btlGuiTalkEffectRef_tag
{
    u8 pVftable[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiTalkEffectRef;
SIZE_ASSERT(btlGuiTalkEffectRef, 16);
OFFSET_ASSERT(btlGuiTalkEffectRef, pVftable, 0);
OFFSET_ASSERT(btlGuiTalkEffectRef, pNext, 8);

/// Size 0x10.
typedef struct btlGuiTalkGuiRefNode_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiTalkGuiRefNode;
SIZE_ASSERT(btlGuiTalkGuiRefNode, 16);
OFFSET_ASSERT(btlGuiTalkGuiRefNode, pPrev, 0);
OFFSET_ASSERT(btlGuiTalkGuiRefNode, pNext, 8);

/// Size 0x150.
typedef struct btlGuiTalkItemData_tag
{
    u8 header[16]; ///< 0x0
    btlGuiTalkData *pTalkData; ///< 0x10
    u8 gunSelectEntry[88]; ///< 0x18
    s32 itemMode; ///< 0x70
    u8 gunSelectSlots[164]; ///< 0x74
    s32 gunSelectState1; ///< 0x118
    s32 gunSelectState3; ///< 0x11C
    s32 gunSelectState2; ///< 0x120
    s32 gunSelectState0; ///< 0x124
    u8 gunSelectTail[37]; ///< 0x128
    u8 bGunSelectActive; ///< 0x14D
    u8 pad_14e[2]; ///< 0x14E
} btlGuiTalkItemData;
SIZE_ASSERT(btlGuiTalkItemData, 336);
OFFSET_ASSERT(btlGuiTalkItemData, header, 0);
OFFSET_ASSERT(btlGuiTalkItemData, pTalkData, 16);
OFFSET_ASSERT(btlGuiTalkItemData, gunSelectEntry, 24);
OFFSET_ASSERT(btlGuiTalkItemData, itemMode, 112);
OFFSET_ASSERT(btlGuiTalkItemData, gunSelectSlots, 116);
OFFSET_ASSERT(btlGuiTalkItemData, gunSelectState1, 280);
OFFSET_ASSERT(btlGuiTalkItemData, gunSelectState3, 284);
OFFSET_ASSERT(btlGuiTalkItemData, gunSelectState2, 288);
OFFSET_ASSERT(btlGuiTalkItemData, gunSelectState0, 292);
OFFSET_ASSERT(btlGuiTalkItemData, gunSelectTail, 296);
OFFSET_ASSERT(btlGuiTalkItemData, bGunSelectActive, 333);

/// Size 0x30.
class btlGuiTalkSetAmmoArgData_tag
{
public:
    u8 payload[32]; ///< 0x8
    btlGuiTalkSetAmmoLink *pLinkNode; ///< 0x28

    virtual ~btlGuiTalkSetAmmoArgData_tag();
};
SIZE_ASSERT(btlGuiTalkSetAmmoArgData, 48);
OFFSET_ASSERT(btlGuiTalkSetAmmoArgData, payload, 8);
OFFSET_ASSERT(btlGuiTalkSetAmmoArgData, pLinkNode, 40);

/// Size 0x10.
typedef struct btlGuiTalkSetAmmoLink_tag
{
    u8 pVftable[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiTalkSetAmmoLink;
SIZE_ASSERT(btlGuiTalkSetAmmoLink, 16);
OFFSET_ASSERT(btlGuiTalkSetAmmoLink, pVftable, 0);
OFFSET_ASSERT(btlGuiTalkSetAmmoLink, pNext, 8);

/// Size 0x18.
typedef struct btlGuiTalkSmartPtrLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 value; ///< 0x10
} btlGuiTalkSmartPtrLink;
SIZE_ASSERT(btlGuiTalkSmartPtrLink, 24);
OFFSET_ASSERT(btlGuiTalkSmartPtrLink, unk0, 0);
OFFSET_ASSERT(btlGuiTalkSmartPtrLink, value, 16);

/// Size 0x38.
class btlGuiTalkTalkArg
{
public:
    u8 payload[32]; ///< 0x8
    btlGuiTalkTalkLink *pLinkNode; ///< 0x28
    btlGuiTalkTalkArgData *pTalkArg; ///< 0x30

    virtual ~btlGuiTalkTalkArg();
};
SIZE_ASSERT(btlGuiTalkTalkArg, 56);
OFFSET_ASSERT(btlGuiTalkTalkArg, payload, 8);
OFFSET_ASSERT(btlGuiTalkTalkArg, pLinkNode, 40);
OFFSET_ASSERT(btlGuiTalkTalkArg, pTalkArg, 48);

/// Size 0x10.
typedef struct btlGuiTalkTalkArgData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlGuiTalkTalkArgData;
SIZE_ASSERT(btlGuiTalkTalkArgData, 16);
OFFSET_ASSERT(btlGuiTalkTalkArgData, unk0, 0);
OFFSET_ASSERT(btlGuiTalkTalkArgData, unk8, 8);

/// Size 0x10.
typedef struct btlGuiTalkTalkLink_tag
{
    u8 pVftable[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiTalkTalkLink;
SIZE_ASSERT(btlGuiTalkTalkLink, 16);
OFFSET_ASSERT(btlGuiTalkTalkLink, pVftable, 0);
OFFSET_ASSERT(btlGuiTalkTalkLink, pNext, 8);

/// Size 0x20.
typedef struct btlGuiTalkTargetParam_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    s64 pNext; ///< 0x10
    s64 pTargetList; ///< 0x18
} btlGuiTalkTargetParam;
SIZE_ASSERT(btlGuiTalkTargetParam, 32);
OFFSET_ASSERT(btlGuiTalkTargetParam, pVtbl, 0);
OFFSET_ASSERT(btlGuiTalkTargetParam, pNode, 8);
OFFSET_ASSERT(btlGuiTalkTargetParam, pNext, 16);
OFFSET_ASSERT(btlGuiTalkTargetParam, pTargetList, 24);

extern "C" {
extern s32 btlGuiTalkMajorIdTable[10] HIDDEN;
extern const char *btlGuiTalkVtblRef HIDDEN;
}
