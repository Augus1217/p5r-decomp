#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/ai/btlAI.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlOrder.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"
#include "app/field/fldMisc.h"

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Gui_98_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Gui_98_u, 32);
OFFSET_ASSERT(btl::Gui_98_u, b, 0);
OFFSET_ASSERT(btl::Gui_98_u, q, 0);
#endif

/// Size 0x30.
typedef struct gfdNodeTransform_tag
{
    _VmathVector3 translate; ///< 0x0
    _VmathQuat rotate; ///< 0x10
    _VmathVector3 scale; ///< 0x20
} gfdNodeTransform;
SIZE_ASSERT(gfdNodeTransform, 48);
OFFSET_ASSERT(gfdNodeTransform, translate, 0);
OFFSET_ASSERT(gfdNodeTransform, rotate, 16);
OFFSET_ASSERT(gfdNodeTransform, scale, 32);

#ifdef __cplusplus
namespace btl { 
/// Size 0x120.
union Gui_8D0_u
{
    u8 b[288]; ///< 0x0
    s64 q[36]; ///< 0x0
};
}
SIZE_ASSERT(btl::Gui_8D0_u, 288);
OFFSET_ASSERT(btl::Gui_8D0_u, b, 0);
OFFSET_ASSERT(btl::Gui_8D0_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0xAF0.
class Gui
{
public:
    btl::CommandPanel *m_pCommandPanel; ///< 0x8
    btl::CharaGaugeManager *m_pCharaGauge; ///< 0x10
    u8 m_StartManager; ///< 0x18
    u8 unk19[3]; ///< 0x19
    s32 m_State; ///< 0x1C
    void *m_SpriteList; ///< 0x20
    void *m_GuiSystemList; ///< 0x28
    gfw::PointerList<>m_HPGaugeList; ///< 0x30
    btl::Package *m_Pkg; ///< 0x50
    void *m_hValueSprHandle; ///< 0x58
    s32 m_GuiDraw; ///< 0x60
    s32 m_SaveSkillCursor; ///< 0x64
    void *m_pPanelTopMesh[4]; ///< 0x68
    void *m_pNewPanelMesh; ///< 0x88
    void *m_pGunPanelMesh; ///< 0x90
    btl::Gui_98_u m_spGunBlur; ///< 0x98
    u8 m_isPanelScaleEnd; ///< 0xB8
    u8 unkb9[7]; ///< 0xB9
    gfdNodeTransform m_PanelTrans[43]; ///< 0xC0
    btl::Gui_8D0_u m_ScaleEntries; ///< 0x8D0
    f32 m_PanelScaleEnd[43]; ///< 0x9F0
    u8 unka9c[4]; ///< 0xA9C
    void *m_pCutInTex[4]; ///< 0xAA0
    void *m_pCutInTex_b[4]; ///< 0xAC0
    u8 unkae0[1]; ///< 0xAE0
    u8 unkae1; ///< 0xAE1
    u8 unkae2[2]; ///< 0xAE2
    f32 m_Scale; ///< 0xAE4
    u8 unkae0_[8]; ///< 0xAE8

    virtual ~Gui();
    Gui(btl::Package *a0);
    void DeleteCommandPanel();
    char CreateAmmo();
    void Update(btl::Package *pkg, float deltaTime);
    s64 LoadResources();
    s64 FreePanelTopMeshes();
    s64 CreateDamagePanel(datSkillEfficacy const*a0, gfw::SmartPointer<btl::Unit> a1, unsigned short a2);
    s64 CreateDamageMerged(long a0, long a1, long a2, long a3, btlGuiUnitHandle *a4, btlGuiUnitHandle *a5, long a6);
    s64 CreateDamage(long a0, long a1, long a2, long a3, btlGuiUnitHandle *a4, btlGuiUnitHandle *a5, long a6);
    s64 RequestDodge(unsigned short a0, gfw::SmartPointer<btl::Unit> a1);
    s64 RequestCritical(unsigned short a0, gfw::SmartPointer<btl::Unit> a1);
    s64 RequestBlock(unsigned short a0, gfw::SmartPointer<btl::Unit> a1);
    s64 CreateDamageRepel(long a0, btlGuiUnitPtrRepel *a1, long a2);
    s64 CreateDamageAbsorb(long a0, btlGuiUnitPtrAbsorb *a1, long a2);
    s64 CreateDamageMiss(long a0, long a1, btlGuiUnitPtrMiss *a2, long a3);
    s64 RequestAttackResult(btlGuiAttackResult *a0, btlGuiUnitHandle *a1, long a2, long a3, btlGuiUnitHandle *a4);
    s64 CreateDamageStacked(long a0);
    s64 RequestAttackResultEntry(btlGuiAttackResult *a0, btlGuiUnitHandle *a1, unsigned short a2, btlGuiUnitHandle *a3);
    s64 CreateDamageSpecial(long a0, long a1, long a2, btlGuiUnitHandle *a3, btlGuiUnitHandle *a4);
    s64 CreateBadStatusDamagePanel(datSkillEfficacy const*a0, gfw::SmartPointer<btl::Unit> a1, unsigned short a2);
    s64 RequestBadStatusDamage(unsigned short a0, unsigned short a1, int a2, gfw::SmartPointer<btl::Unit> a3);
    s64 CreateCommandPanel(gfw::SmartPointer<btl::Action> a0, btl::Order::Turn a1);
    bool IsCommandPanelReady();
    bool CreateSkillNamePanel(btl::AI::Command a0, unsigned int a1, unsigned int a2, float a3);
    s64 SetSpriteEnable(int a0, bool a1);
    char CreateCharaGaugePanel();
    char AddCharaGaugePanelChara(gfw::SmartPointer<btl::Action> a0);
    void RemoveCharaGaugePanelChara(gfw::SmartPointer<btl::Action> a0);
    void ChangeCharaGaugePanelChara(gfw::SmartPointer<btl::Action> a0, gfw::SmartPointer<btl::Action> a1);
    void DeleteCharaGaugePanel();
    char CreateMessagePanel(char const*pMess, float time);
    void SetGuiDrawEnable(unsigned int guidraw, char enable);
    char IsGuiDraw(unsigned int guidraw);
    u32 GetCommandPanelLayer();
    btl::guiSystem *GetGuiSystem(int type);
    char IsCommandPanelLoadState();
    char CreateHoldUpCommand();
    void DeleteHoldUpCommand();
    u32 GetHoldUpResult();
    void ResetHoldUpKillButton();
    void AddHoldUpItem(unsigned int category);
    void SetHoldUpSelectMask(unsigned int mask);
    void SetAmmoAction(gfw::SmartPointer<btl::Action> a0);
    s64 RequestTalk(btlGuiUnitHandle *a0);
    s64 SetAmmoCount(unsigned int a0);
    s64 SetAmmoTarget(btlGuiUnitHandle *a0);
    s64 UpdateAmmo();
    s64 SetAmmoRate(float a0);
    char CreateCharaOrder(gfw::SmartPointer<btl::Action> a0, gfw::PointerList<gfw::SmartPointer<btl::Action> > const*list);
    void DeleteCharaOrder();
    char CheckCharaOrderIsEnd();
    void GetCharaOrderAction();
    char IsCharaOrderRightChoice();
    char CheckCharaOrderIsCreateBankBoss();
    char CreateRush();
    void DeleteRush();
    char IsRush();
    char CreateCooperate(gfw::SmartPointer<btl::Action> a0, unsigned int type);
    s64 RenderPursuit();
    s64 IsPursuitDecided();
    s64 GetPursuitResult();
    char CreateRouletteBet(gfw::SmartPointer<btl::Action> a0);
    s64 StartRouletteBet();
    void DeleteRouletteBet();
    bool CheckRouletteBetIsEnd();
    s64 GetRouletteBetNum();
    char CreateGunSelect(gfw::SmartPointer<btl::Action> a0);
    gfw::PointerList<> *GetGunSelectTarget();
    s64 CloseOrRenderResult(bool a0);
    s64 HasGuiSystem();
    s64 HasActiveSprite();
    bool AddGuiSystem();
    s64 RenderGuiSystem();
    bool AddEnemyTalkGui(unsigned int a0);
    void SetHoldUpDrawState(unsigned int state);
    void DeleteGunSelect();
    s64 GetSelectedNo();
    void LoadGeneralAttackTexture(gfw::PointerList<gfw::SmartPointer<btl::Action> > const*pPlayerlist);
    char CheckGeneralAttackTextureLoadCompleted();
    void FreeGeneralAttackTexture();
    btl::guiHPGauge *CreateHPGauge(datUnit *a0);
    void DeleteHPGauge(void *a0);
    char IsHPGaugePlay(void *a0);
    void SetDamagePanelVisible(char b);
    s64 SetSaveSkillCursor(int a0);
    s64 GetSaveSkillCursor();
    s64 IsCutInReady();
    s64 Update(btl::Package *a0, long a1, float a2);
    s64 Render(btl::Package *a0);
    s64 InitGunSelect();
    s64 CallGunSelect(btl::Package *a0, unsigned int a1, long a2);
    s64 CallAmmo(btl::Package *a0, unsigned int a1, long a2);
    s64 SetGunSelectTime(float a0);
    bool CreateChallengeResult();
    s64 SetChallengeResultFlag(bool a0);
    s64 InitChallengeResult();
    bool IsChallengeResultFinished();
    s64 UpdateChallengeResult();
    btl::CommandPanel *GetCommandPanel();
};
}
SIZE_ASSERT(btl::Gui, 2800);
OFFSET_ASSERT(btl::Gui, m_pCommandPanel, 8);
OFFSET_ASSERT(btl::Gui, m_pCharaGauge, 16);
OFFSET_ASSERT(btl::Gui, m_StartManager, 24);
OFFSET_ASSERT(btl::Gui, unk19, 25);
OFFSET_ASSERT(btl::Gui, m_State, 28);
OFFSET_ASSERT(btl::Gui, m_SpriteList, 32);
OFFSET_ASSERT(btl::Gui, m_GuiSystemList, 40);
OFFSET_ASSERT(btl::Gui, m_HPGaugeList, 48);
OFFSET_ASSERT(btl::Gui, m_Pkg, 80);
OFFSET_ASSERT(btl::Gui, m_hValueSprHandle, 88);
OFFSET_ASSERT(btl::Gui, m_GuiDraw, 96);
OFFSET_ASSERT(btl::Gui, m_SaveSkillCursor, 100);
OFFSET_ASSERT(btl::Gui, m_pPanelTopMesh, 104);
OFFSET_ASSERT(btl::Gui, m_pNewPanelMesh, 136);
OFFSET_ASSERT(btl::Gui, m_pGunPanelMesh, 144);
OFFSET_ASSERT(btl::Gui, m_spGunBlur, 152);
OFFSET_ASSERT(btl::Gui, m_isPanelScaleEnd, 184);
OFFSET_ASSERT(btl::Gui, unkb9, 185);
OFFSET_ASSERT(btl::Gui, m_PanelTrans, 192);
OFFSET_ASSERT(btl::Gui, m_ScaleEntries, 2256);
OFFSET_ASSERT(btl::Gui, m_PanelScaleEnd, 2544);
OFFSET_ASSERT(btl::Gui, unka9c, 2716);
OFFSET_ASSERT(btl::Gui, m_pCutInTex, 2720);
OFFSET_ASSERT(btl::Gui, m_pCutInTex_b, 2752);
OFFSET_ASSERT(btl::Gui, unkae0, 2784);
OFFSET_ASSERT(btl::Gui, unkae1, 2785);
OFFSET_ASSERT(btl::Gui, unkae2, 2786);
OFFSET_ASSERT(btl::Gui, m_Scale, 2788);
OFFSET_ASSERT(btl::Gui, unkae0_, 2792);
#endif

/// Size 0x30.
typedef struct btlGuiApplyOwner_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 pGuiList; ///< 0x28
} btlGuiApplyOwner;
SIZE_ASSERT(btlGuiApplyOwner, 48);
OFFSET_ASSERT(btlGuiApplyOwner, pVtbl, 0);
OFFSET_ASSERT(btlGuiApplyOwner, unk8, 8);
OFFSET_ASSERT(btlGuiApplyOwner, pGuiList, 40);

/// Size 0x2A8.
typedef struct btlGuiAttackResult_tag
{
    u8 unk0[676]; ///< 0x0
    s16 resultType; ///< 0x2A4
    s16 damageKind; ///< 0x2A6
} btlGuiAttackResult;
SIZE_ASSERT(btlGuiAttackResult, 680);
OFFSET_ASSERT(btlGuiAttackResult, unk0, 0);
OFFSET_ASSERT(btlGuiAttackResult, resultType, 676);
OFFSET_ASSERT(btlGuiAttackResult, damageKind, 678);

/// Size 0x30.
typedef struct btlGuiCharaOrderAction_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pList; ///< 0x28
} btlGuiCharaOrderAction;
SIZE_ASSERT(btlGuiCharaOrderAction, 48);
OFFSET_ASSERT(btlGuiCharaOrderAction, unk0, 0);
OFFSET_ASSERT(btlGuiCharaOrderAction, pList, 40);

/// Size 0x18.
typedef struct btlGuiCharaOrderListNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlGuiCharaOrderListNode;
SIZE_ASSERT(btlGuiCharaOrderListNode, 24);
OFFSET_ASSERT(btlGuiCharaOrderListNode, unk0, 0);
OFFSET_ASSERT(btlGuiCharaOrderListNode, pNext, 16);

/// Size 0x20.
typedef struct btlGuiCharaOrderList_tag
{
    s64 pVtbl; ///< 0x0
    btlGuiCharaOrderListNode *pHead; ///< 0x8
    s64 pNext; ///< 0x10
    s64 pObject; ///< 0x18
} btlGuiCharaOrderList;
SIZE_ASSERT(btlGuiCharaOrderList, 32);
OFFSET_ASSERT(btlGuiCharaOrderList, pVtbl, 0);
OFFSET_ASSERT(btlGuiCharaOrderList, pHead, 8);
OFFSET_ASSERT(btlGuiCharaOrderList, pNext, 16);
OFFSET_ASSERT(btlGuiCharaOrderList, pObject, 24);

/// Size 0x48.
typedef struct btlGuiHpGaugeArg_tag
{
    u8 unk0[64]; ///< 0x0
    u8 enabled; ///< 0x40
    u8 unk41[7]; ///< 0x41
} btlGuiHpGaugeArg;
SIZE_ASSERT(btlGuiHpGaugeArg, 72);
OFFSET_ASSERT(btlGuiHpGaugeArg, unk0, 0);
OFFSET_ASSERT(btlGuiHpGaugeArg, enabled, 64);
OFFSET_ASSERT(btlGuiHpGaugeArg, unk41, 65);

/// Size 0x8.
typedef struct btlGuiHpGaugeEntry_tag
{
    s64 pVtbl; ///< 0x0
} btlGuiHpGaugeEntry;
SIZE_ASSERT(btlGuiHpGaugeEntry, 8);
OFFSET_ASSERT(btlGuiHpGaugeEntry, pVtbl, 0);

/// Size 0x30.
typedef struct btlGuiIdleOwner_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 pGuiList; ///< 0x28
} btlGuiIdleOwner;
SIZE_ASSERT(btlGuiIdleOwner, 48);
OFFSET_ASSERT(btlGuiIdleOwner, pVtbl, 0);
OFFSET_ASSERT(btlGuiIdleOwner, unk8, 8);
OFFSET_ASSERT(btlGuiIdleOwner, pGuiList, 40);

/// Size 0x10.
typedef struct btlGuiListLink_tag
{
    s64 pNext; ///< 0x0
    s64 pPrev; ///< 0x8
} btlGuiListLink;
SIZE_ASSERT(btlGuiListLink, 16);
OFFSET_ASSERT(btlGuiListLink, pNext, 0);
OFFSET_ASSERT(btlGuiListLink, pPrev, 8);

/// Size 0x30.
typedef struct btlGuiListOwner_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 pGuiList; ///< 0x28
} btlGuiListOwner;
SIZE_ASSERT(btlGuiListOwner, 48);
OFFSET_ASSERT(btlGuiListOwner, pVtbl, 0);
OFFSET_ASSERT(btlGuiListOwner, unk8, 8);
OFFSET_ASSERT(btlGuiListOwner, pGuiList, 40);

/// Size 0x2A8.
typedef struct btlGuiRushOwner_tag
{
    u8 unk0[676]; ///< 0x0
    s16 mode; ///< 0x2A4
    s16 subMode; ///< 0x2A6
} btlGuiRushOwner;
SIZE_ASSERT(btlGuiRushOwner, 680);
OFFSET_ASSERT(btlGuiRushOwner, unk0, 0);
OFFSET_ASSERT(btlGuiRushOwner, mode, 676);
OFFSET_ASSERT(btlGuiRushOwner, subMode, 678);

/// Size 0x18.
typedef struct btlGuiRushRefNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlGuiRushRefNode;
SIZE_ASSERT(btlGuiRushRefNode, 24);
OFFSET_ASSERT(btlGuiRushRefNode, unk0, 0);
OFFSET_ASSERT(btlGuiRushRefNode, pNext, 16);

/// Size 0x10.
typedef struct btlGuiUnitHandleLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlGuiUnitHandleLink;
SIZE_ASSERT(btlGuiUnitHandleLink, 16);
OFFSET_ASSERT(btlGuiUnitHandleLink, unk0, 0);
OFFSET_ASSERT(btlGuiUnitHandleLink, pPrev, 8);

/// Size 0x20.
typedef struct btlGuiUnitHandle_tag
{
    s64 pVtbl; ///< 0x0
    btlGuiRushRefNode *pPrev; ///< 0x8
    btlGuiUnitHandleLink *pNext; ///< 0x10
#ifdef __cplusplus
    btlGuiUnitTarget *pUnit; ///< 0x18
#else
    void *pUnit; ///< 0x18
#endif
} btlGuiUnitHandle;
SIZE_ASSERT(btlGuiUnitHandle, 32);
OFFSET_ASSERT(btlGuiUnitHandle, pVtbl, 0);
OFFSET_ASSERT(btlGuiUnitHandle, pPrev, 8);
OFFSET_ASSERT(btlGuiUnitHandle, pNext, 16);
OFFSET_ASSERT(btlGuiUnitHandle, pUnit, 24);

/// Size 0x20.
typedef struct btlGuiUnitPtrAbsorb_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    btlGuiListLink *pLink; ///< 0x10
    s64 pUnit; ///< 0x18
} btlGuiUnitPtrAbsorb;
SIZE_ASSERT(btlGuiUnitPtrAbsorb, 32);
OFFSET_ASSERT(btlGuiUnitPtrAbsorb, pVtbl, 0);
OFFSET_ASSERT(btlGuiUnitPtrAbsorb, pNode, 8);
OFFSET_ASSERT(btlGuiUnitPtrAbsorb, pLink, 16);
OFFSET_ASSERT(btlGuiUnitPtrAbsorb, pUnit, 24);

/// Size 0x20.
typedef struct btlGuiUnitPtrMiss_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    btlGuiListLink *pLink; ///< 0x10
    s64 pUnit; ///< 0x18
} btlGuiUnitPtrMiss;
SIZE_ASSERT(btlGuiUnitPtrMiss, 32);
OFFSET_ASSERT(btlGuiUnitPtrMiss, pVtbl, 0);
OFFSET_ASSERT(btlGuiUnitPtrMiss, pNode, 8);
OFFSET_ASSERT(btlGuiUnitPtrMiss, pLink, 16);
OFFSET_ASSERT(btlGuiUnitPtrMiss, pUnit, 24);

/// Size 0x20.
typedef struct btlGuiUnitPtrRepel_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    btlGuiListLink *pLink; ///< 0x10
    s64 pUnit; ///< 0x18
} btlGuiUnitPtrRepel;
SIZE_ASSERT(btlGuiUnitPtrRepel, 32);
OFFSET_ASSERT(btlGuiUnitPtrRepel, pVtbl, 0);
OFFSET_ASSERT(btlGuiUnitPtrRepel, pNode, 8);
OFFSET_ASSERT(btlGuiUnitPtrRepel, pLink, 16);
OFFSET_ASSERT(btlGuiUnitPtrRepel, pUnit, 24);

/// Size 0x20.
typedef struct btlGuiUnitPtr_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    btlGuiListLink *pLink; ///< 0x10
    s64 pUnit; ///< 0x18
} btlGuiUnitPtr;
SIZE_ASSERT(btlGuiUnitPtr, 32);
OFFSET_ASSERT(btlGuiUnitPtr, pVtbl, 0);
OFFSET_ASSERT(btlGuiUnitPtr, pNode, 8);
OFFSET_ASSERT(btlGuiUnitPtr, pLink, 16);
OFFSET_ASSERT(btlGuiUnitPtr, pUnit, 24);

#ifdef __cplusplus
/// Size 0x10.
class btlGuiUnitTarget_tag
{
public:
    s64 pUnit; ///< 0x8

    virtual ~btlGuiUnitTarget_tag();
};
SIZE_ASSERT(btlGuiUnitTarget, 16);
OFFSET_ASSERT(btlGuiUnitTarget, pUnit, 8);
#endif

/// Size 0x30.
typedef struct btlSoundPlayer_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 pList; ///< 0x28
} btlSoundPlayer;
SIZE_ASSERT(btlSoundPlayer, 48);
OFFSET_ASSERT(btlSoundPlayer, pVtbl, 0);
OFFSET_ASSERT(btlSoundPlayer, unk8, 8);
OFFSET_ASSERT(btlSoundPlayer, pList, 40);

#ifdef __cplusplus
extern "C" {
#endif
u32 btlGuiGetNoisyNameMask(datUnit *pUnit, s32 bIsPersona);
#ifdef __cplusplus
void btlPackageSyncRenderCamera(s64 a0, btl::Package *a1);
#else
void btlPackageSyncRenderCamera(s64 a0, void *a1);
#endif
utlListNodeWork_s *btlSoundPlayerSetBgmAsync(btlSoundPlayer *a0, s32 a1, s32 a2, long double a3);
utlListNodeWork_s *btlGuiFreeMatching(btlGuiListOwner *a0);
void btlGuiSystemCallType11(btlGuiApplyOwner *a0, s64 a1);
#ifdef __cplusplus
s64 btlGuiSystemEnableType11(btl::Gui *a1);
#else
s64 btlGuiSystemEnableType11(void *a1);
#endif
bool btlGuiIsIdle(btlGuiIdleOwner *a0);
u32 btlGetCommandPanelColor(s32 index);
#ifdef __cplusplus
}
#endif
