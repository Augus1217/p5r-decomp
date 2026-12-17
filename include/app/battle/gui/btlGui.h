#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/ai/btlAI.h"
#include "app/battle/btlOrder.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/graphics/gfdNode.h"

namespace btl { 
union Gui_98_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_Gui_98_u, 32);
OFFSET_ASSERT(btl_Gui_98_u, b, 0);
OFFSET_ASSERT(btl_Gui_98_u, q, 0);

namespace btl { 
union Gui_8D0_u
{
    u8 b[288];
    s64 q[36];
};
}
SIZE_ASSERT(btl_Gui_8D0_u, 288);
OFFSET_ASSERT(btl_Gui_8D0_u, b, 0);
OFFSET_ASSERT(btl_Gui_8D0_u, q, 0);

namespace btl { 
struct Gui_fields
{
    btl_CommandPanel *m_pCommandPanel;
    btl_CharaGaugeManager *m_pCharaGauge;
    u8 m_StartManager;
    u8 unk19[3];
    s32 m_State;
    void *m_SpriteList;
    void *m_GuiSystemList;
    gfw_PointerList m_HPGaugeList;
    btl_Package *m_Pkg;
    void *m_hValueSprHandle;
    s32 m_GuiDraw;
    s32 m_SaveSkillCursor;
    void *m_pPanelTopMesh[4];
    void *m_pNewPanelMesh;
    void *m_pGunPanelMesh;
    btl_Gui_98_u m_spGunBlur;
    u8 m_isPanelScaleEnd;
    u8 unkb9[7];
    gfdNodeTransform_tag m_PanelTrans[43];
    btl_Gui_8D0_u m_ScaleEntries;
    f32 m_PanelScaleEnd[43];
    u8 unka9c[4];
    void *m_pCutInTex[4];
    void *m_pCutInTex_b[4];
    u8 unkae0[1];
    u8 unkae1;
    u8 unkae2[14];
};
}
SIZE_ASSERT(btl_Gui_fields, 2792);
OFFSET_ASSERT(btl_Gui_fields, m_pCommandPanel, 0);
OFFSET_ASSERT(btl_Gui_fields, m_pCharaGauge, 8);
OFFSET_ASSERT(btl_Gui_fields, m_StartManager, 16);
OFFSET_ASSERT(btl_Gui_fields, unk19, 17);
OFFSET_ASSERT(btl_Gui_fields, m_State, 20);
OFFSET_ASSERT(btl_Gui_fields, m_SpriteList, 24);
OFFSET_ASSERT(btl_Gui_fields, m_GuiSystemList, 32);
OFFSET_ASSERT(btl_Gui_fields, m_HPGaugeList, 40);
OFFSET_ASSERT(btl_Gui_fields, m_Pkg, 72);
OFFSET_ASSERT(btl_Gui_fields, m_hValueSprHandle, 80);
OFFSET_ASSERT(btl_Gui_fields, m_GuiDraw, 88);
OFFSET_ASSERT(btl_Gui_fields, m_SaveSkillCursor, 92);
OFFSET_ASSERT(btl_Gui_fields, m_pPanelTopMesh, 96);
OFFSET_ASSERT(btl_Gui_fields, m_pNewPanelMesh, 128);
OFFSET_ASSERT(btl_Gui_fields, m_pGunPanelMesh, 136);
OFFSET_ASSERT(btl_Gui_fields, m_spGunBlur, 144);
OFFSET_ASSERT(btl_Gui_fields, m_isPanelScaleEnd, 176);
OFFSET_ASSERT(btl_Gui_fields, unkb9, 177);
OFFSET_ASSERT(btl_Gui_fields, m_PanelTrans, 184);
OFFSET_ASSERT(btl_Gui_fields, m_ScaleEntries, 2248);
OFFSET_ASSERT(btl_Gui_fields, m_PanelScaleEnd, 2536);
OFFSET_ASSERT(btl_Gui_fields, unka9c, 2708);
OFFSET_ASSERT(btl_Gui_fields, m_pCutInTex, 2712);
OFFSET_ASSERT(btl_Gui_fields, m_pCutInTex_b, 2744);
OFFSET_ASSERT(btl_Gui_fields, unkae0, 2776);
OFFSET_ASSERT(btl_Gui_fields, unkae1, 2777);
OFFSET_ASSERT(btl_Gui_fields, unkae2, 2778);

namespace btl { 
struct Gui
{
    btl_Gui_fields fields;
    virtual ~Gui();
    Gui(btl_Package*a0);
    void DeleteCommandPanel();
    char CreateAmmo();
    void Update(btl_Package*pkg, float deltaTime);
    s64 LoadResources();
    s64 FreePanelTopMeshes();
    s64 CreateDamagePanel(datSkillEfficacy_tag const*a0, gfw::SmartPointer<btl_Unit> a1, unsigned short a2);
    s64 CreateDamageMerged(long a0, long a1, long a2, long a3, btlGuiUnitHandle_tag*a4, btlGuiUnitHandle_tag*a5, long a6);
    s64 CreateDamage(long a0, long a1, long a2, long a3, btlGuiUnitHandle_tag*a4, btlGuiUnitHandle_tag*a5, long a6);
    s64 RequestDodge(unsigned short a0, gfw::SmartPointer<btl_Unit> a1);
    s64 RequestCritical(unsigned short a0, gfw::SmartPointer<btl_Unit> a1);
    s64 RequestBlock(unsigned short a0, gfw::SmartPointer<btl_Unit> a1);
    s64 CreateDamageRepel(long a0, btlGuiUnitPtrRepel_tag*a1, long a2);
    s64 CreateDamageAbsorb(long a0, btlGuiUnitPtrAbsorb_tag*a1, long a2);
    s64 CreateDamageMiss(long a0, long a1, btlGuiUnitPtrMiss_tag*a2, long a3);
    s64 RequestAttackResult(btlGuiAttackResult_tag*a0, btlGuiUnitHandle_tag*a1, long a2, long a3, btlGuiUnitHandle_tag*a4);
    s64 CreateDamageStacked(long a0);
    s64 RequestAttackResultEntry(btlGuiAttackResult_tag*a0, btlGuiUnitHandle_tag*a1, unsigned short a2, btlGuiUnitHandle_tag*a3);
    s64 CreateDamageSpecial(long a0, long a1, long a2, btlGuiUnitHandle_tag*a3, btlGuiUnitHandle_tag*a4);
    s64 CreateBadStatusDamagePanel(datSkillEfficacy_tag const*a0, gfw::SmartPointer<btl_Unit> a1, unsigned short a2);
    s64 RequestBadStatusDamage(unsigned short a0, unsigned short a1, int a2, gfw::SmartPointer<btl_Unit> a3);
    s64 CreateCommandPanel(gfw::SmartPointer<btl_Action> a0, btl_Order_Turn a1);
    bool IsCommandPanelReady();
    bool CreateSkillNamePanel(btl_AI_Command a0, unsigned int a1, unsigned int a2, float a3);
    s64 SetSpriteEnable(int a0, bool a1);
    char CreateCharaGaugePanel();
    char AddCharaGaugePanelChara(gfw::SmartPointer<btl_Action> a0);
    void RemoveCharaGaugePanelChara(gfw::SmartPointer<btl_Action> a0);
    void ChangeCharaGaugePanelChara(gfw::SmartPointer<btl_Action> a0, gfw::SmartPointer<btl_Action> a1);
    void DeleteCharaGaugePanel();
    char CreateMessagePanel(char const*pMess, float time);
    void SetGuiDrawEnable(unsigned int guidraw, char enable);
    char IsGuiDraw(unsigned int guidraw);
    u32 GetCommandPanelLayer();
    btl_guiSystem *GetGuiSystem(int type);
    char IsCommandPanelLoadState();
    char CreateHoldUpCommand();
    void DeleteHoldUpCommand();
    u32 GetHoldUpResult();
    void ResetHoldUpKillButton();
    void AddHoldUpItem(unsigned int category);
    void SetHoldUpSelectMask(unsigned int mask);
    void SetAmmoAction(gfw::SmartPointer<btl_Action> a0);
    s64 RequestTalk(btlGuiUnitHandle_tag*a0);
    s64 SetAmmoCount(unsigned int a0);
    s64 SetAmmoTarget(btlGuiUnitHandle_tag*a0);
    s64 UpdateAmmo();
    s64 SetAmmoRate(float a0);
    char CreateCharaOrder(gfw::SmartPointer<btl_Action> a0, gfw::PointerList<gfw::SmartPointer<btl_Action> > const*list);
    void DeleteCharaOrder();
    char CheckCharaOrderIsEnd();
    void GetCharaOrderAction();
    char IsCharaOrderRightChoice();
    char CheckCharaOrderIsCreateBankBoss();
    char CreateRush();
    void DeleteRush();
    char IsRush();
    char CreateCooperate(gfw::SmartPointer<btl_Action> a0, unsigned int type);
    s64 RenderPursuit();
    s64 IsPursuitDecided();
    s64 GetPursuitResult();
    char CreateRouletteBet(gfw::SmartPointer<btl_Action> a0);
    s64 StartRouletteBet();
    void DeleteRouletteBet();
    bool CheckRouletteBetIsEnd();
    s64 GetRouletteBetNum();
    char CreateGunSelect(gfw::SmartPointer<btl_Action> a0);
    gfw_PointerList *GetGunSelectTarget();
    s64 CloseOrRenderResult(bool a0);
    s64 HasGuiSystem();
    s64 HasActiveSprite();
    bool AddGuiSystem();
    s64 RenderGuiSystem();
    bool AddEnemyTalkGui(unsigned int a0);
    void SetHoldUpDrawState(unsigned int state);
    void DeleteGunSelect();
    s64 GetSelectedNo();
    void LoadGeneralAttackTexture(gfw::PointerList<gfw::SmartPointer<btl_Action> > const*pPlayerlist);
    char CheckGeneralAttackTextureLoadCompleted();
    void FreeGeneralAttackTexture();
    btl_guiHPGauge *CreateHPGauge(datUnit_tag*a0);
    void DeleteHPGauge(void*a0);
    char IsHPGaugePlay(void*a0);
    void SetDamagePanelVisible(char b);
    s64 SetSaveSkillCursor(int a0);
    s64 GetSaveSkillCursor();
    s64 IsCutInReady();
    s64 Update(btl_Package*a0, long a1, float a2);
    s64 Render(btl_Package*a0);
    s64 InitGunSelect();
    s64 CallGunSelect(btl_Package*a0, unsigned int a1, long a2);
    s64 CallAmmo(btl_Package*a0, unsigned int a1, long a2);
    s64 SetGunSelectTime(float a0);
    bool CreateChallengeResult();
    s64 SetChallengeResultFlag(bool a0);
    s64 InitChallengeResult();
    bool IsChallengeResultFinished();
    s64 UpdateChallengeResult();
    btl_CommandPanel *GetCommandPanel();
};
}
SIZE_ASSERT(btl_Gui, 2800);
OFFSET_ASSERT(btl_Gui, fields, 8);

namespace btl { 
struct Gui_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(btl_Package *, long double);
    s64(*vf3)(btl_Package *, long double);
    s64(*guiAmmo)(void);
    s64(*vf5)(void);
    s64(*ctor)(void);
    s64(*Update)(void);
    s64(*guiAmmo_Render)(void);
    s64(*guiSystem_Render)(void);
    s64(*vf10)(void);
    s64(*vf11)(void);
    s64(*vf12)(u64 *);
    s64(*vf13)(void);
    s64(*vf14)(void);
    s64(*vf15)(void);
};
}
SIZE_ASSERT(btl_Gui_vtbl, 128);
OFFSET_ASSERT(btl_Gui_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Gui_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_Gui_vtbl, vf2, 16);
OFFSET_ASSERT(btl_Gui_vtbl, vf3, 24);
OFFSET_ASSERT(btl_Gui_vtbl, guiAmmo, 32);
OFFSET_ASSERT(btl_Gui_vtbl, vf5, 40);
OFFSET_ASSERT(btl_Gui_vtbl, ctor, 48);
OFFSET_ASSERT(btl_Gui_vtbl, Update, 56);
OFFSET_ASSERT(btl_Gui_vtbl, guiAmmo_Render, 64);
OFFSET_ASSERT(btl_Gui_vtbl, guiSystem_Render, 72);
OFFSET_ASSERT(btl_Gui_vtbl, vf10, 80);
OFFSET_ASSERT(btl_Gui_vtbl, vf11, 88);
OFFSET_ASSERT(btl_Gui_vtbl, vf12, 96);
OFFSET_ASSERT(btl_Gui_vtbl, vf13, 104);
OFFSET_ASSERT(btl_Gui_vtbl, vf14, 112);
OFFSET_ASSERT(btl_Gui_vtbl, vf15, 120);

struct btlGuiApplyOwner_tag
{
    u8 unk0[40];
    s64 pGuiList;
};
SIZE_ASSERT(btlGuiApplyOwner_tag, 48);
OFFSET_ASSERT(btlGuiApplyOwner_tag, unk0, 0);
OFFSET_ASSERT(btlGuiApplyOwner_tag, pGuiList, 40);

struct btlGuiAttackResult_tag
{
    u8 unk0[676];
    s16 resultType;
    s16 damageKind;
};
SIZE_ASSERT(btlGuiAttackResult_tag, 680);
OFFSET_ASSERT(btlGuiAttackResult_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAttackResult_tag, resultType, 676);
OFFSET_ASSERT(btlGuiAttackResult_tag, damageKind, 678);

struct btlGuiCharaOrderAction_tag
{
    u8 unk0[40];
    s64 pList;
};
SIZE_ASSERT(btlGuiCharaOrderAction_tag, 48);
OFFSET_ASSERT(btlGuiCharaOrderAction_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaOrderAction_tag, pList, 40);

struct btlGuiCharaOrderListNode_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlGuiCharaOrderListNode_tag, 24);
OFFSET_ASSERT(btlGuiCharaOrderListNode_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaOrderListNode_tag, pNext, 16);

struct btlGuiCharaOrderList_tag
{
    u8 unk0[8];
    btlGuiCharaOrderListNode_tag *pHead;
    s64 pNext;
    s64 pObject;
};
SIZE_ASSERT(btlGuiCharaOrderList_tag, 32);
OFFSET_ASSERT(btlGuiCharaOrderList_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCharaOrderList_tag, pHead, 8);
OFFSET_ASSERT(btlGuiCharaOrderList_tag, pNext, 16);
OFFSET_ASSERT(btlGuiCharaOrderList_tag, pObject, 24);

struct btlGuiHpGaugeArg_tag
{
    u8 unk0[64];
    u8 enabled;
    u8 unk41[7];
};
SIZE_ASSERT(btlGuiHpGaugeArg_tag, 72);
OFFSET_ASSERT(btlGuiHpGaugeArg_tag, unk0, 0);
OFFSET_ASSERT(btlGuiHpGaugeArg_tag, enabled, 64);
OFFSET_ASSERT(btlGuiHpGaugeArg_tag, unk41, 65);

struct btlGuiHpGaugeEntry_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(btlGuiHpGaugeEntry_tag, 8);
OFFSET_ASSERT(btlGuiHpGaugeEntry_tag, pVtbl, 0);

struct btlGuiIdleOwner_tag
{
    u8 unk0[40];
    s64 pGuiList;
};
SIZE_ASSERT(btlGuiIdleOwner_tag, 48);
OFFSET_ASSERT(btlGuiIdleOwner_tag, unk0, 0);
OFFSET_ASSERT(btlGuiIdleOwner_tag, pGuiList, 40);

struct btlGuiListOwner_tag
{
    u8 unk0[40];
    s64 pGuiList;
};
SIZE_ASSERT(btlGuiListOwner_tag, 48);
OFFSET_ASSERT(btlGuiListOwner_tag, unk0, 0);
OFFSET_ASSERT(btlGuiListOwner_tag, pGuiList, 40);

struct btlGuiRushOwner_tag
{
    u8 unk0[676];
    s16 mode;
    s16 subMode;
};
SIZE_ASSERT(btlGuiRushOwner_tag, 680);
OFFSET_ASSERT(btlGuiRushOwner_tag, unk0, 0);
OFFSET_ASSERT(btlGuiRushOwner_tag, mode, 676);
OFFSET_ASSERT(btlGuiRushOwner_tag, subMode, 678);

struct btlGuiRushRefNode_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlGuiRushRefNode_tag, 24);
OFFSET_ASSERT(btlGuiRushRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlGuiRushRefNode_tag, pNext, 16);

struct btlGuiUnitHandleLink_tag
{
    u8 unk0[8];
    s64 pPrev;
};
SIZE_ASSERT(btlGuiUnitHandleLink_tag, 16);
OFFSET_ASSERT(btlGuiUnitHandleLink_tag, unk0, 0);
OFFSET_ASSERT(btlGuiUnitHandleLink_tag, pPrev, 8);

struct btlGuiUnitHandle_tag
{
    u8 unk0[8];
    btlGuiRushRefNode_tag *pPrev;
    btlGuiUnitHandleLink_tag *pNext;
    btlGuiUnitTarget_tag *pUnit;
};
SIZE_ASSERT(btlGuiUnitHandle_tag, 32);
OFFSET_ASSERT(btlGuiUnitHandle_tag, unk0, 0);
OFFSET_ASSERT(btlGuiUnitHandle_tag, pPrev, 8);
OFFSET_ASSERT(btlGuiUnitHandle_tag, pNext, 16);
OFFSET_ASSERT(btlGuiUnitHandle_tag, pUnit, 24);

struct btlGuiUnitPtrAbsorb_tag
{
    u8 unk0[24];
    s64 pUnit;
};
SIZE_ASSERT(btlGuiUnitPtrAbsorb_tag, 32);
OFFSET_ASSERT(btlGuiUnitPtrAbsorb_tag, unk0, 0);
OFFSET_ASSERT(btlGuiUnitPtrAbsorb_tag, pUnit, 24);

struct btlGuiUnitPtrMiss_tag
{
    u8 unk0[24];
    s64 pUnit;
};
SIZE_ASSERT(btlGuiUnitPtrMiss_tag, 32);
OFFSET_ASSERT(btlGuiUnitPtrMiss_tag, unk0, 0);
OFFSET_ASSERT(btlGuiUnitPtrMiss_tag, pUnit, 24);

struct btlGuiUnitPtrRepel_tag
{
    u8 unk0[24];
    s64 pUnit;
};
SIZE_ASSERT(btlGuiUnitPtrRepel_tag, 32);
OFFSET_ASSERT(btlGuiUnitPtrRepel_tag, unk0, 0);
OFFSET_ASSERT(btlGuiUnitPtrRepel_tag, pUnit, 24);

struct btlGuiUnitPtr_tag
{
    u8 unk0[24];
    s64 pUnit;
};
SIZE_ASSERT(btlGuiUnitPtr_tag, 32);
OFFSET_ASSERT(btlGuiUnitPtr_tag, unk0, 0);
OFFSET_ASSERT(btlGuiUnitPtr_tag, pUnit, 24);

struct btlGuiUnitTarget_tag
{
    s64 pUnit;
    virtual ~btlGuiUnitTarget_tag();
};
SIZE_ASSERT(btlGuiUnitTarget_tag, 16);
OFFSET_ASSERT(btlGuiUnitTarget_tag, pUnit, 8);

struct btlGuiUnitTarget_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlGuiUnitTarget_tag *);
};
SIZE_ASSERT(btlGuiUnitTarget_tag_vtbl, 16);
OFFSET_ASSERT(btlGuiUnitTarget_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlGuiUnitTarget_tag_vtbl, vf1, 8);

struct btlSoundPlayer_tag
{
    u8 unk0[40];
    s64 pList;
};
SIZE_ASSERT(btlSoundPlayer_tag, 48);
OFFSET_ASSERT(btlSoundPlayer_tag, unk0, 0);
OFFSET_ASSERT(btlSoundPlayer_tag, pList, 40);

extern "C" {
u32 btlGuiGetNoisyNameMask(datUnit_tag *pUnit, s32 bIsPersona);
void btlPackageSyncRenderCamera(s64 a0, btl_Package *a1);
utlListNodeWork_s *btlSoundPlayerSetBgmAsync(btlSoundPlayer_tag *a0, s32 a1, s32 a2, long double a3);
utlListNodeWork_s *btlGuiFreeMatching(btlGuiListOwner_tag *a0);
void btlGuiSystemCallType11(btlGuiApplyOwner_tag *a0, s64 a1);
s64 btlGuiSystemEnableType11(btl_Gui *a1);
bool btlGuiIsIdle(btlGuiIdleOwner_tag *a0);
u32 btlGetCommandPanelColor(s32 index);
}
