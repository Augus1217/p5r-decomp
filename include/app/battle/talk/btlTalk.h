#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { 
struct Talk
{
    btl_Talk_0_t *m_pInfo;
    s64 m_spAction;
    s64 m_pLinkHead;
    btl_Talk_18_t *m_pRefSlot;
    btl_Talk_20_t *m_pGui;
    s64 m_spSkipAction;
    s64 m_pRefHead;
    s64 m_pTimeWork;
    s64 m_pTask;
    s64 m_spQueued;
    s64 m_pCmdBuffer;
    s64 m_pCountWork;
    s64 m_pWidget;
    s64 m_spEvent;
    s64 m_pNodeHead;
    s64 m_pStateWork;
    s64 m_pLayer;
    s64 m_pfnUpdate;
    s64 m_pHandle;
    u8 m_State;
    u8 unk99[3];
    s32 m_Mode;
    u8 m_IsActive;
    u8 m_unka1;
    u8 unka2[1];
    u8 m_IsBusy;
    u8 m_IsHold;
    u8 unka5[3];
    s32 m_Result;
    s32 m_Timer;
    s64 m_spLink;
    s64 m_pFrameLink;
    s64 m_pEffectSlot;
    s64 m_pDrawable;
    s64 m_spBlend;
    s64 m_pPosWork;
    s64 m_pCallbackSlot;
    s64 m_pUpdatable;
    s64 m_spMotion;
    s64 m_pCmdSlot;
    s64 m_pTargetSlot;
    s64 m_pHandler;
    u8 unk110[64];
    s64 m_WarningList;
    btl_Talk_158_t *m_pWarningNode;
    s64 m_Serial;
    s32 m_Index;
    u8 unk16c[52];
    u8 m_IsPaused;
    u8 m_IsRunning;
    u8 m_IsHidden;
    u8 m_IsVisible;
    u8 m_IsEnd;
    u8 unk1a5[11];
    s64 m_pAnimWork;
    s64 m_pStepSlot;
    s64 m_pNode;
    u8 m_IsLoaded;
    u8 unk1c9[7];
    s32 m_Selection;
    u8 m_IsFixed;
    u8 m_IsInput;
    u8 unk1d6[2];
    s64 m_pScript;
    u8 unk1e0[8];
    s32 m_unk1e8;
    u8 unk1ec[4];
    s64 m_pUserData;
    u8 m_IsOpen;
    u8 m_IsKnown;
    s16 m_PersonaId;
    u8 unk1fc[12];
    f32 m_Scroll;
    u8 unk20c[73];
    u8 m_IsLocked;
    u8 unk256[2];
    s32 m_Variant;
    u8 unk25c[4];
    s64 m_spText;
    s64 m_pLinkSlot;
    btl_Talk_270_t *m_pChildSlot;
    s64 m_pSceneNode;
    u8 m_IsAttached;
    u8 unk281[3];
    s32 m_Money;
    s32 m_ItemId;
    s32 m_ItemIndex;
    s32 m_CardId;
    s32 m_Count;
    s32 m_unk298;
    s32 m_unk29c;
    u8 m_IsEnabled;
    u8 unk2a1[7];
    s64 m_pTable;
    btl_Talk_2B0_t *m_pPakSet;
    s64 m_Param;
    s32 m_Kind;
    u8 unk2c4[8];
    s32 m_unk2cc;
    void SetActionPtr(btl_Package*pkg);
    static gfdTask_tag *CreateEnTalk(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, gfw::SmartPointer<btl_Action> a2, char bauto);
    void SetState(btl_Package*a0, unsigned int a1);
    char IsTutorialTalk();
    ~Talk();
    char IsSurrenderTalk();
    void InitStepRun();
    void Load();
    s64 IsLoadComplete();
    void CleanUp();
    void Initialize();
    void SelectTalkKind();
    u32 GetTargetID();
    void SetScriptResult(int a0);
    void UpdateMessageEffect(float a0);
    void GatherItems(unsigned int num);
    bool IsTalkFlagsClear();
    void PlayCutScene(unsigned int num);
    btl_event_CutscenePlayer *ResetCutScene(btl_Package*a0);
    void ResetEffect(btl_Package*a0);
    void UpdateCutScene(btl_Package*pkg, float deltaTime);
    void GetTarget();
    void SetObtainItemData(int money, int comitem, int card);
    void SetMessageParam(int a0, int a1);
    void ObtainItemData(unsigned int state);
    char CheckInfoData();
    void SetSelectMask(btl_Package*pkg, unsigned int mask);
    void SetDouble();
    void SetCoop(int a0);
    u64 *PlayVoice(int a0);
    void SetItem(int a0);
    void SetItemRare(int a0);
    s64 GetItem();
    s64 GetItemRare();
    s64 HasItem();
    s64 HasItemRare();
    void AddWanted();
    void ResetDungeonMatchTimer();
    bool IsDungeonMatchTimeout();
    void SetWeatherItem(int a0);
    void MainState_CheckGui(btl_Package*pkg, float deltaTime);
    void MainState_End(btl_Package*pkg, float deltaTime);
    void MainState_MessageEnd(btl_Package*pkg, float deltaTime);
    void UpdateMainState(btl_Package*a0, float a1);
    void MainState_PersonaGet(btl_Package*pkg, float deltaTime);
};
}
SIZE_ASSERT(btl_Talk, 720);
OFFSET_ASSERT(btl_Talk, m_pInfo, 0);
OFFSET_ASSERT(btl_Talk, m_spAction, 8);
OFFSET_ASSERT(btl_Talk, m_pLinkHead, 16);
OFFSET_ASSERT(btl_Talk, m_pRefSlot, 24);
OFFSET_ASSERT(btl_Talk, m_pGui, 32);
OFFSET_ASSERT(btl_Talk, m_spSkipAction, 40);
OFFSET_ASSERT(btl_Talk, m_pRefHead, 48);
OFFSET_ASSERT(btl_Talk, m_pTimeWork, 56);
OFFSET_ASSERT(btl_Talk, m_pTask, 64);
OFFSET_ASSERT(btl_Talk, m_spQueued, 72);
OFFSET_ASSERT(btl_Talk, m_pCmdBuffer, 80);
OFFSET_ASSERT(btl_Talk, m_pCountWork, 88);
OFFSET_ASSERT(btl_Talk, m_pWidget, 96);
OFFSET_ASSERT(btl_Talk, m_spEvent, 104);
OFFSET_ASSERT(btl_Talk, m_pNodeHead, 112);
OFFSET_ASSERT(btl_Talk, m_pStateWork, 120);
OFFSET_ASSERT(btl_Talk, m_pLayer, 128);
OFFSET_ASSERT(btl_Talk, m_pfnUpdate, 136);
OFFSET_ASSERT(btl_Talk, m_pHandle, 144);
OFFSET_ASSERT(btl_Talk, m_State, 152);
OFFSET_ASSERT(btl_Talk, unk99, 153);
OFFSET_ASSERT(btl_Talk, m_Mode, 156);
OFFSET_ASSERT(btl_Talk, m_IsActive, 160);
OFFSET_ASSERT(btl_Talk, m_unka1, 161);
OFFSET_ASSERT(btl_Talk, unka2, 162);
OFFSET_ASSERT(btl_Talk, m_IsBusy, 163);
OFFSET_ASSERT(btl_Talk, m_IsHold, 164);
OFFSET_ASSERT(btl_Talk, unka5, 165);
OFFSET_ASSERT(btl_Talk, m_Result, 168);
OFFSET_ASSERT(btl_Talk, m_Timer, 172);
OFFSET_ASSERT(btl_Talk, m_spLink, 176);
OFFSET_ASSERT(btl_Talk, m_pFrameLink, 184);
OFFSET_ASSERT(btl_Talk, m_pEffectSlot, 192);
OFFSET_ASSERT(btl_Talk, m_pDrawable, 200);
OFFSET_ASSERT(btl_Talk, m_spBlend, 208);
OFFSET_ASSERT(btl_Talk, m_pPosWork, 216);
OFFSET_ASSERT(btl_Talk, m_pCallbackSlot, 224);
OFFSET_ASSERT(btl_Talk, m_pUpdatable, 232);
OFFSET_ASSERT(btl_Talk, m_spMotion, 240);
OFFSET_ASSERT(btl_Talk, m_pCmdSlot, 248);
OFFSET_ASSERT(btl_Talk, m_pTargetSlot, 256);
OFFSET_ASSERT(btl_Talk, m_pHandler, 264);
OFFSET_ASSERT(btl_Talk, unk110, 272);
OFFSET_ASSERT(btl_Talk, m_WarningList, 336);
OFFSET_ASSERT(btl_Talk, m_pWarningNode, 344);
OFFSET_ASSERT(btl_Talk, m_Serial, 352);
OFFSET_ASSERT(btl_Talk, m_Index, 360);
OFFSET_ASSERT(btl_Talk, unk16c, 364);
OFFSET_ASSERT(btl_Talk, m_IsPaused, 416);
OFFSET_ASSERT(btl_Talk, m_IsRunning, 417);
OFFSET_ASSERT(btl_Talk, m_IsHidden, 418);
OFFSET_ASSERT(btl_Talk, m_IsVisible, 419);
OFFSET_ASSERT(btl_Talk, m_IsEnd, 420);
OFFSET_ASSERT(btl_Talk, unk1a5, 421);
OFFSET_ASSERT(btl_Talk, m_pAnimWork, 432);
OFFSET_ASSERT(btl_Talk, m_pStepSlot, 440);
OFFSET_ASSERT(btl_Talk, m_pNode, 448);
OFFSET_ASSERT(btl_Talk, m_IsLoaded, 456);
OFFSET_ASSERT(btl_Talk, unk1c9, 457);
OFFSET_ASSERT(btl_Talk, m_Selection, 464);
OFFSET_ASSERT(btl_Talk, m_IsFixed, 468);
OFFSET_ASSERT(btl_Talk, m_IsInput, 469);
OFFSET_ASSERT(btl_Talk, unk1d6, 470);
OFFSET_ASSERT(btl_Talk, m_pScript, 472);
OFFSET_ASSERT(btl_Talk, unk1e0, 480);
OFFSET_ASSERT(btl_Talk, m_unk1e8, 488);
OFFSET_ASSERT(btl_Talk, unk1ec, 492);
OFFSET_ASSERT(btl_Talk, m_pUserData, 496);
OFFSET_ASSERT(btl_Talk, m_IsOpen, 504);
OFFSET_ASSERT(btl_Talk, m_IsKnown, 505);
OFFSET_ASSERT(btl_Talk, m_PersonaId, 506);
OFFSET_ASSERT(btl_Talk, unk1fc, 508);
OFFSET_ASSERT(btl_Talk, m_Scroll, 520);
OFFSET_ASSERT(btl_Talk, unk20c, 524);
OFFSET_ASSERT(btl_Talk, m_IsLocked, 597);
OFFSET_ASSERT(btl_Talk, unk256, 598);
OFFSET_ASSERT(btl_Talk, m_Variant, 600);
OFFSET_ASSERT(btl_Talk, unk25c, 604);
OFFSET_ASSERT(btl_Talk, m_spText, 608);
OFFSET_ASSERT(btl_Talk, m_pLinkSlot, 616);
OFFSET_ASSERT(btl_Talk, m_pChildSlot, 624);
OFFSET_ASSERT(btl_Talk, m_pSceneNode, 632);
OFFSET_ASSERT(btl_Talk, m_IsAttached, 640);
OFFSET_ASSERT(btl_Talk, unk281, 641);
OFFSET_ASSERT(btl_Talk, m_Money, 644);
OFFSET_ASSERT(btl_Talk, m_ItemId, 648);
OFFSET_ASSERT(btl_Talk, m_ItemIndex, 652);
OFFSET_ASSERT(btl_Talk, m_CardId, 656);
OFFSET_ASSERT(btl_Talk, m_Count, 660);
OFFSET_ASSERT(btl_Talk, m_unk298, 664);
OFFSET_ASSERT(btl_Talk, m_unk29c, 668);
OFFSET_ASSERT(btl_Talk, m_IsEnabled, 672);
OFFSET_ASSERT(btl_Talk, unk2a1, 673);
OFFSET_ASSERT(btl_Talk, m_pTable, 680);
OFFSET_ASSERT(btl_Talk, m_pPakSet, 688);
OFFSET_ASSERT(btl_Talk, m_Param, 696);
OFFSET_ASSERT(btl_Talk, m_Kind, 704);
OFFSET_ASSERT(btl_Talk, unk2c4, 708);
OFFSET_ASSERT(btl_Talk, m_unk2cc, 716);

namespace btl { 
struct Talk_0_t
{
    u8 unk0[304];
    btl_Talk_0_t_130_t *m_pEffectList;
    u8 unk138[216];
    btl_Talk_0_t_210_t *m_pfnCallback;
    u8 unk218[100];
    s32 m_EncountId;
    u8 unk280[1928];
    btl_Talk_0_t_A08_t *m_pListNode;
};
}
SIZE_ASSERT(btl_Talk_0_t, 2576);
OFFSET_ASSERT(btl_Talk_0_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_0_t, m_pEffectList, 304);
OFFSET_ASSERT(btl_Talk_0_t, unk138, 312);
OFFSET_ASSERT(btl_Talk_0_t, m_pfnCallback, 528);
OFFSET_ASSERT(btl_Talk_0_t, unk218, 536);
OFFSET_ASSERT(btl_Talk_0_t, m_EncountId, 636);
OFFSET_ASSERT(btl_Talk_0_t, unk280, 640);
OFFSET_ASSERT(btl_Talk_0_t, m_pListNode, 2568);

namespace btl { 
struct Talk_0_t_130_t
{
    u8 unk0[32];
    btl_Talk_0_t_130_t_20_t *unk20;
    btl_Talk_0_t_130_t_28_t *unk28;
};
}
SIZE_ASSERT(btl_Talk_0_t_130_t, 48);
OFFSET_ASSERT(btl_Talk_0_t_130_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_0_t_130_t, unk20, 32);
OFFSET_ASSERT(btl_Talk_0_t_130_t, unk28, 40);

namespace btl { 
struct Talk_0_t_130_t_20_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_Talk_0_t_130_t_20_t, 16);
OFFSET_ASSERT(btl_Talk_0_t_130_t_20_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_0_t_130_t_20_t, unk8, 8);

namespace btl { 
struct Talk_0_t_130_t_28_t
{
    btl_Talk_0_t_130_t_28_t_0_t *unk0;
};
}
SIZE_ASSERT(btl_Talk_0_t_130_t_28_t, 8);
OFFSET_ASSERT(btl_Talk_0_t_130_t_28_t, unk0, 0);

namespace btl { 
struct Talk_0_t_130_t_28_t_0_t
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[80];
    s64 unk60;
};
}
SIZE_ASSERT(btl_Talk_0_t_130_t_28_t_0_t, 104);
OFFSET_ASSERT(btl_Talk_0_t_130_t_28_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_0_t_130_t_28_t_0_t, unk8, 8);
OFFSET_ASSERT(btl_Talk_0_t_130_t_28_t_0_t, unk10, 16);
OFFSET_ASSERT(btl_Talk_0_t_130_t_28_t_0_t, unk60, 96);

namespace btl { 
struct Talk_0_t_210_t
{
    u8 unk0[32];
    btl_Talk_0_t_210_t_20_t *unk20;
};
}
SIZE_ASSERT(btl_Talk_0_t_210_t, 40);
OFFSET_ASSERT(btl_Talk_0_t_210_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_0_t_210_t, unk20, 32);

namespace btl { 
struct Talk_0_t_210_t_20_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_Talk_0_t_210_t_20_t, 16);
OFFSET_ASSERT(btl_Talk_0_t_210_t_20_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_0_t_210_t_20_t, unk8, 8);

namespace btl { 
struct Talk_0_t_A08_t
{
    u8 unk0[8];
    s64 m_pRef;
};
}
SIZE_ASSERT(btl_Talk_0_t_A08_t, 16);
OFFSET_ASSERT(btl_Talk_0_t_A08_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_0_t_A08_t, m_pRef, 8);

namespace btl { 
struct Talk_158_t
{
    u8 unk0[32];
    btl_Talk_158_t_20_t *unk20;
};
}
SIZE_ASSERT(btl_Talk_158_t, 40);
OFFSET_ASSERT(btl_Talk_158_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_158_t, unk20, 32);

namespace btl { 
struct Talk_158_t_20_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_Talk_158_t_20_t, 16);
OFFSET_ASSERT(btl_Talk_158_t_20_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_158_t_20_t, unk8, 8);

namespace btl { 
struct Talk_18_t
{
    u8 unk0[8];
    s64 m_Value;
};
}
SIZE_ASSERT(btl_Talk_18_t, 16);
OFFSET_ASSERT(btl_Talk_18_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_18_t, m_Value, 8);

namespace btl { 
struct Talk_20_t
{
    u8 unk0[80];
    btl_Talk_20_t_50_t *m_pRefNode;
    btl_Talk_20_t_58_t *m_pTargetNode;
};
}
SIZE_ASSERT(btl_Talk_20_t, 96);
OFFSET_ASSERT(btl_Talk_20_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_20_t, m_pRefNode, 80);
OFFSET_ASSERT(btl_Talk_20_t, m_pTargetNode, 88);

namespace btl { 
struct Talk_20_t_50_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_Talk_20_t_50_t, 16);
OFFSET_ASSERT(btl_Talk_20_t_50_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_20_t_50_t, unk8, 8);

namespace btl { 
struct Talk_20_t_58_t
{
    u8 unk0[64];
    btl_Talk_20_t_58_t_40_t *m_pEffectNode;
};
}
SIZE_ASSERT(btl_Talk_20_t_58_t, 72);
OFFSET_ASSERT(btl_Talk_20_t_58_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_20_t_58_t, m_pEffectNode, 64);

namespace btl { 
struct Talk_20_t_58_t_40_t
{
    u8 unk0[32];
    btl_Talk_20_t_58_t_40_t_20_t *unk20;
    btl_Talk_20_t_58_t_40_t_28_t *unk28;
};
}
SIZE_ASSERT(btl_Talk_20_t_58_t_40_t, 48);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t, unk20, 32);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t, unk28, 40);

namespace btl { 
struct Talk_20_t_58_t_40_t_20_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_Talk_20_t_58_t_40_t_20_t, 16);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t_20_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t_20_t, unk8, 8);

namespace btl { 
struct Talk_20_t_58_t_40_t_28_t
{
    u8 unk0[40];
    btl_Talk_20_t_58_t_40_t_28_t_28_t *unk28;
    btl_Talk_20_t_58_t_40_t_28_t_30_t *unk30;
};
}
SIZE_ASSERT(btl_Talk_20_t_58_t_40_t_28_t, 56);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t_28_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t_28_t, unk28, 40);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t_28_t, unk30, 48);

namespace btl { 
struct Talk_20_t_58_t_40_t_28_t_28_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_Talk_20_t_58_t_40_t_28_t_28_t, 16);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t_28_t_28_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t_28_t_28_t, unk8, 8);

namespace btl { 
struct Talk_20_t_58_t_40_t_28_t_30_t
{
    u8 unk0[8];
    btl_Talk_20_t_58_t_40_t_28_t_30_t_8_t *unk8;
};
}
SIZE_ASSERT(btl_Talk_20_t_58_t_40_t_28_t_30_t, 16);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t_28_t_30_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t_28_t_30_t, unk8, 8);

namespace btl { 
struct Talk_20_t_58_t_40_t_28_t_30_t_8_t
{
    u8 unk0[8];
    s32 unk8;
};
}
SIZE_ASSERT(btl_Talk_20_t_58_t_40_t_28_t_30_t_8_t, 12);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t_28_t_30_t_8_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_20_t_58_t_40_t_28_t_30_t_8_t, unk8, 8);

namespace btl { 
struct Talk_270_t
{
    u8 unk0[8];
    s64 m_pSlotData;
};
}
SIZE_ASSERT(btl_Talk_270_t, 16);
OFFSET_ASSERT(btl_Talk_270_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_270_t, m_pSlotData, 8);

namespace btl { 
struct Talk_2B0_t
{
    u8 unk0[24];
    s64 m_pPakFile;
};
}
SIZE_ASSERT(btl_Talk_2B0_t, 32);
OFFSET_ASSERT(btl_Talk_2B0_t, unk0, 0);
OFFSET_ASSERT(btl_Talk_2B0_t, m_pPakFile, 24);

struct btlTalkDouble_tag
{
    u8 unk0[672];
    u8 bDouble;
};
SIZE_ASSERT(btlTalkDouble_tag, 673);
OFFSET_ASSERT(btlTalkDouble_tag, unk0, 0);
OFFSET_ASSERT(btlTalkDouble_tag, bDouble, 672);

struct btlTalkEffectArgLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlTalkEffectArgLink_tag, 16);
OFFSET_ASSERT(btlTalkEffectArgLink_tag, unk0, 0);
OFFSET_ASSERT(btlTalkEffectArgLink_tag, unk8, 8);

struct btlTalkEffectArgOuter_tag
{
    u8 unk0[80];
    btlTalkEffectArgLink_tag *pNode;
};
SIZE_ASSERT(btlTalkEffectArgOuter_tag, 88);
OFFSET_ASSERT(btlTalkEffectArgOuter_tag, unk0, 0);
OFFSET_ASSERT(btlTalkEffectArgOuter_tag, pNode, 80);

struct btlTalkEffectLink_tag
{
    u8 unk0[8];
    s64 pPrev;
};
SIZE_ASSERT(btlTalkEffectLink_tag, 16);
OFFSET_ASSERT(btlTalkEffectLink_tag, unk0, 0);
OFFSET_ASSERT(btlTalkEffectLink_tag, pPrev, 8);

struct btlTalkEffectWorkInner_tag
{
    u8 unk0[24];
    btlTalkEffectWorkLink_tag *pLink;
    s64 pLinkNode;
    u8 unk28[2528];
    btlTalkEffectWorkList_tag *pList;
};
SIZE_ASSERT(btlTalkEffectWorkInner_tag, 2576);
OFFSET_ASSERT(btlTalkEffectWorkInner_tag, unk0, 0);
OFFSET_ASSERT(btlTalkEffectWorkInner_tag, pLink, 24);
OFFSET_ASSERT(btlTalkEffectWorkInner_tag, pLinkNode, 32);
OFFSET_ASSERT(btlTalkEffectWorkInner_tag, unk28, 40);
OFFSET_ASSERT(btlTalkEffectWorkInner_tag, pList, 2568);

struct btlTalkEffectWorkLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlTalkEffectWorkLink_tag, 16);
OFFSET_ASSERT(btlTalkEffectWorkLink_tag, unk0, 0);
OFFSET_ASSERT(btlTalkEffectWorkLink_tag, unk8, 8);

struct btlTalkEffectWorkList_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlTalkEffectWorkList_tag, 16);
OFFSET_ASSERT(btlTalkEffectWorkList_tag, unk0, 0);
OFFSET_ASSERT(btlTalkEffectWorkList_tag, unk8, 8);

struct btlTalkEffectWorkRef_tag
{
    u8 unk0[16];
    s64 pFetch;
};
SIZE_ASSERT(btlTalkEffectWorkRef_tag, 24);
OFFSET_ASSERT(btlTalkEffectWorkRef_tag, unk0, 0);
OFFSET_ASSERT(btlTalkEffectWorkRef_tag, pFetch, 16);

struct btlTalkEffectWork_tag
{
    btlTalkEffectWorkInner_tag *pInner;
    u8 unk8[24];
    btlTalkEffectArgOuter_tag *pArgOuter;
    u8 unk28[32];
    s64 pAction;
    s64 pRef;
    s64 pRefTail;
    s64 pRefHead;
    u8 unk68[232];
    btlTalkEffectWorkRef_tag *pEffectRef;
    s64 pRefChain;
    u8 unk160[8];
    s32 refCount;
    u8 unk16c[104];
    u8 active;
    u8 pad_1d5[3];
};
SIZE_ASSERT(btlTalkEffectWork_tag, 472);
OFFSET_ASSERT(btlTalkEffectWork_tag, pInner, 0);
OFFSET_ASSERT(btlTalkEffectWork_tag, unk8, 8);
OFFSET_ASSERT(btlTalkEffectWork_tag, pArgOuter, 32);
OFFSET_ASSERT(btlTalkEffectWork_tag, unk28, 40);
OFFSET_ASSERT(btlTalkEffectWork_tag, pAction, 72);
OFFSET_ASSERT(btlTalkEffectWork_tag, pRef, 80);
OFFSET_ASSERT(btlTalkEffectWork_tag, pRefTail, 88);
OFFSET_ASSERT(btlTalkEffectWork_tag, pRefHead, 96);
OFFSET_ASSERT(btlTalkEffectWork_tag, unk68, 104);
OFFSET_ASSERT(btlTalkEffectWork_tag, pEffectRef, 336);
OFFSET_ASSERT(btlTalkEffectWork_tag, pRefChain, 344);
OFFSET_ASSERT(btlTalkEffectWork_tag, unk160, 352);
OFFSET_ASSERT(btlTalkEffectWork_tag, refCount, 360);
OFFSET_ASSERT(btlTalkEffectWork_tag, unk16c, 364);
OFFSET_ASSERT(btlTalkEffectWork_tag, active, 468);

struct btlTalkEntryList_tag
{
    u8 unk0[688];
    s64 pEntryHead;
};
SIZE_ASSERT(btlTalkEntryList_tag, 696);
OFFSET_ASSERT(btlTalkEntryList_tag, unk0, 0);
OFFSET_ASSERT(btlTalkEntryList_tag, pEntryHead, 688);

struct btlTalkFindQuery_tag
{
    u8 unk0[24];
    btlTalkSearchObj_tag *pSearch;
};
SIZE_ASSERT(btlTalkFindQuery_tag, 32);
OFFSET_ASSERT(btlTalkFindQuery_tag, unk0, 0);
OFFSET_ASSERT(btlTalkFindQuery_tag, pSearch, 24);

struct btlTalkHasItemQuery_tag
{
    u8 unk0[712];
    u8 bHasItem;
};
SIZE_ASSERT(btlTalkHasItemQuery_tag, 713);
OFFSET_ASSERT(btlTalkHasItemQuery_tag, unk0, 0);
OFFSET_ASSERT(btlTalkHasItemQuery_tag, bHasItem, 712);

struct btlTalkHasItemRareQuery_tag
{
    u8 unk0[713];
    u8 bHasItemRare;
};
SIZE_ASSERT(btlTalkHasItemRareQuery_tag, 714);
OFFSET_ASSERT(btlTalkHasItemRareQuery_tag, unk0, 0);
OFFSET_ASSERT(btlTalkHasItemRareQuery_tag, bHasItemRare, 713);

struct btlTalkItemQuery_tag
{
    u8 unk0[716];
    s32 itemId;
};
SIZE_ASSERT(btlTalkItemQuery_tag, 720);
OFFSET_ASSERT(btlTalkItemQuery_tag, unk0, 0);
OFFSET_ASSERT(btlTalkItemQuery_tag, itemId, 716);

struct btlTalkItemRareQuery_tag
{
    u8 unk0[720];
    s32 itemRareId;
};
SIZE_ASSERT(btlTalkItemRareQuery_tag, 724);
OFFSET_ASSERT(btlTalkItemRareQuery_tag, unk0, 0);
OFFSET_ASSERT(btlTalkItemRareQuery_tag, itemRareId, 720);

struct btlTalkItemRareSlot_tag
{
    u8 unk0[713];
    u8 bHasItemRare;
    u8 unk2ca[6];
    s32 itemRareId;
};
SIZE_ASSERT(btlTalkItemRareSlot_tag, 724);
OFFSET_ASSERT(btlTalkItemRareSlot_tag, unk0, 0);
OFFSET_ASSERT(btlTalkItemRareSlot_tag, bHasItemRare, 713);
OFFSET_ASSERT(btlTalkItemRareSlot_tag, unk2ca, 714);
OFFSET_ASSERT(btlTalkItemRareSlot_tag, itemRareId, 720);

struct btlTalkItemSlot_tag
{
    u8 unk0[712];
    u8 bHasItem;
    u8 unk2c9[3];
    s32 itemId;
};
SIZE_ASSERT(btlTalkItemSlot_tag, 720);
OFFSET_ASSERT(btlTalkItemSlot_tag, unk0, 0);
OFFSET_ASSERT(btlTalkItemSlot_tag, bHasItem, 712);
OFFSET_ASSERT(btlTalkItemSlot_tag, unk2c9, 713);
OFFSET_ASSERT(btlTalkItemSlot_tag, itemId, 716);

struct btlTalkListLink_tag
{
    u8 unk0[8];
    s64 pPrev;
};
SIZE_ASSERT(btlTalkListLink_tag, 16);
OFFSET_ASSERT(btlTalkListLink_tag, unk0, 0);
OFFSET_ASSERT(btlTalkListLink_tag, pPrev, 8);

struct btlTalkListVtbl_tag
{
    u8 unk0[24];
    s64 pfnDeleteNode;
};
SIZE_ASSERT(btlTalkListVtbl_tag, 32);
OFFSET_ASSERT(btlTalkListVtbl_tag, unk0, 0);
OFFSET_ASSERT(btlTalkListVtbl_tag, pfnDeleteNode, 24);

struct btlTalkList_tag
{
    btlTalkListVtbl_tag *pVtblData;
    s64 pFirst;
    s64 count;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlTalkList_tag, 32);
OFFSET_ASSERT(btlTalkList_tag, pVtblData, 0);
OFFSET_ASSERT(btlTalkList_tag, pFirst, 8);
OFFSET_ASSERT(btlTalkList_tag, count, 16);
OFFSET_ASSERT(btlTalkList_tag, unk18, 24);

struct btlTalkLocalTask_tag
{
    u8 unk0[16];
    s16 state;
    u8 unk12[18];
    s32 result;
};
SIZE_ASSERT(btlTalkLocalTask_tag, 40);
OFFSET_ASSERT(btlTalkLocalTask_tag, unk0, 0);
OFFSET_ASSERT(btlTalkLocalTask_tag, state, 16);
OFFSET_ASSERT(btlTalkLocalTask_tag, unk12, 18);
OFFSET_ASSERT(btlTalkLocalTask_tag, result, 36);

struct btlTalkMatchTimerReset_tag
{
    u8 unk0[520];
    s32 matchTimer;
};
SIZE_ASSERT(btlTalkMatchTimerReset_tag, 524);
OFFSET_ASSERT(btlTalkMatchTimerReset_tag, unk0, 0);
OFFSET_ASSERT(btlTalkMatchTimerReset_tag, matchTimer, 520);

struct btlTalkMatchTimer_tag
{
    u8 unk0[520];
    f32 matchTimer;
};
SIZE_ASSERT(btlTalkMatchTimer_tag, 524);
OFFSET_ASSERT(btlTalkMatchTimer_tag, unk0, 0);
OFFSET_ASSERT(btlTalkMatchTimer_tag, matchTimer, 520);

struct btlTalkMessageParam_tag
{
    u8 unk0[664];
    s32 messageParam;
    s32 messageParamEn;
};
SIZE_ASSERT(btlTalkMessageParam_tag, 672);
OFFSET_ASSERT(btlTalkMessageParam_tag, unk0, 0);
OFFSET_ASSERT(btlTalkMessageParam_tag, messageParam, 664);
OFFSET_ASSERT(btlTalkMessageParam_tag, messageParamEn, 668);

struct btlTalkPackage_tag
{
    u8 pVtbl[16];
    s64 pTalkNode;
    s64 pTalkNext;
};
SIZE_ASSERT(btlTalkPackage_tag, 32);
OFFSET_ASSERT(btlTalkPackage_tag, pVtbl, 0);
OFFSET_ASSERT(btlTalkPackage_tag, pTalkNode, 16);
OFFSET_ASSERT(btlTalkPackage_tag, pTalkNext, 24);

struct btlTalkPlaceEffectLink_tag
{
    u8 unk0[8];
    s64 pPrev;
};
SIZE_ASSERT(btlTalkPlaceEffectLink_tag, 16);
OFFSET_ASSERT(btlTalkPlaceEffectLink_tag, unk0, 0);
OFFSET_ASSERT(btlTalkPlaceEffectLink_tag, pPrev, 8);

struct btlTalkPlaceEffectNode_tag
{
    u8 unk0[24];
    btlTalkPlaceEffectRequest *pObj;
};
SIZE_ASSERT(btlTalkPlaceEffectNode_tag, 32);
OFFSET_ASSERT(btlTalkPlaceEffectNode_tag, unk0, 0);
OFFSET_ASSERT(btlTalkPlaceEffectNode_tag, pObj, 24);

struct btlTalkPlaceEffectRequest
{
    u8 unk8[32];
    btlTalkPlaceEffectLink_tag *pNode;
    virtual ~btlTalkPlaceEffectRequest();
};
SIZE_ASSERT(btlTalkPlaceEffectRequest, 48);
OFFSET_ASSERT(btlTalkPlaceEffectRequest, unk8, 8);
OFFSET_ASSERT(btlTalkPlaceEffectRequest, pNode, 40);

struct btlTalkPlaceEffectRequest_vtbl
{
    void *vf0;
    void(*vf1)(btlTalkPlaceEffectRequest *);
};
SIZE_ASSERT(btlTalkPlaceEffectRequest_vtbl, 16);
OFFSET_ASSERT(btlTalkPlaceEffectRequest_vtbl, vf0, 0);
OFFSET_ASSERT(btlTalkPlaceEffectRequest_vtbl, vf1, 8);

struct btlTalkRefList_tag
{
    u8 unk0[216];
    s64 pHead;
    s64 pTail;
};
SIZE_ASSERT(btlTalkRefList_tag, 232);
OFFSET_ASSERT(btlTalkRefList_tag, unk0, 0);
OFFSET_ASSERT(btlTalkRefList_tag, pHead, 216);
OFFSET_ASSERT(btlTalkRefList_tag, pTail, 224);

struct btlTalkResetEffectWork_tag
{
    u8 unk0[624];
    btlTalkEffectLink_tag *pEffectLinks;
    s64 pEffect;
    u8 bEffectActive;
    u8 pad_281[7];
};
SIZE_ASSERT(btlTalkResetEffectWork_tag, 648);
OFFSET_ASSERT(btlTalkResetEffectWork_tag, unk0, 0);
OFFSET_ASSERT(btlTalkResetEffectWork_tag, pEffectLinks, 624);
OFFSET_ASSERT(btlTalkResetEffectWork_tag, pEffect, 632);
OFFSET_ASSERT(btlTalkResetEffectWork_tag, bEffectActive, 640);

struct btlTalkScriptResult_tag
{
    u8 unk0[480];
    s32 scriptResult;
};
SIZE_ASSERT(btlTalkScriptResult_tag, 484);
OFFSET_ASSERT(btlTalkScriptResult_tag, unk0, 0);
OFFSET_ASSERT(btlTalkScriptResult_tag, scriptResult, 480);

struct btlTalkSearchObj_tag
{
    u8 unk8[32];
    btlTalkListLink_tag *pNode;
    virtual ~btlTalkSearchObj_tag();
};
SIZE_ASSERT(btlTalkSearchObj_tag, 48);
OFFSET_ASSERT(btlTalkSearchObj_tag, unk8, 8);
OFFSET_ASSERT(btlTalkSearchObj_tag, pNode, 40);

struct btlTalkSearchObj_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlTalkSearchObj_tag *);
};
SIZE_ASSERT(btlTalkSearchObj_tag_vtbl, 16);
OFFSET_ASSERT(btlTalkSearchObj_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlTalkSearchObj_tag_vtbl, vf1, 8);

struct btlTalkSmartNode_tag
{
    u8 unk0[8];
    s64 pPrev;
};
SIZE_ASSERT(btlTalkSmartNode_tag, 16);
OFFSET_ASSERT(btlTalkSmartNode_tag, unk0, 0);
OFFSET_ASSERT(btlTalkSmartNode_tag, pPrev, 8);

struct btlTalkSmartRef_tag
{
    u8 unk0[16];
    btlTalkSmartNode_tag *pNode;
    s64 pObj;
};
SIZE_ASSERT(btlTalkSmartRef_tag, 32);
OFFSET_ASSERT(btlTalkSmartRef_tag, unk0, 0);
OFFSET_ASSERT(btlTalkSmartRef_tag, pNode, 16);
OFFSET_ASSERT(btlTalkSmartRef_tag, pObj, 24);

struct btlTalkStateRef_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(btlTalkStateRef_tag, 80);
OFFSET_ASSERT(btlTalkStateRef_tag, unk0, 0);
OFFSET_ASSERT(btlTalkStateRef_tag, pState, 72);

struct btlTalkTalkFlagView_tag
{
    u8 unk0[162];
    u8 enemyTalk;
};
SIZE_ASSERT(btlTalkTalkFlagView_tag, 163);
OFFSET_ASSERT(btlTalkTalkFlagView_tag, unk0, 0);
OFFSET_ASSERT(btlTalkTalkFlagView_tag, enemyTalk, 162);

struct btlTalkTalkSub_tag
{
    u8 unk0[816];
    s64 pRefNode;
    s64 pGui;
};
SIZE_ASSERT(btlTalkTalkSub_tag, 832);
OFFSET_ASSERT(btlTalkTalkSub_tag, unk0, 0);
OFFSET_ASSERT(btlTalkTalkSub_tag, pRefNode, 816);
OFFSET_ASSERT(btlTalkTalkSub_tag, pGui, 824);

struct btlTalkTalk_tag
{
    u8 pSub[163];
    u8 inputMode;
    u8 unka4[324];
    s32 talkFlags;
    u8 unk1ec[4];
};
SIZE_ASSERT(btlTalkTalk_tag, 496);
OFFSET_ASSERT(btlTalkTalk_tag, pSub, 0);
OFFSET_ASSERT(btlTalkTalk_tag, inputMode, 163);
OFFSET_ASSERT(btlTalkTalk_tag, unka4, 164);
OFFSET_ASSERT(btlTalkTalk_tag, talkFlags, 488);
OFFSET_ASSERT(btlTalkTalk_tag, unk1ec, 492);

struct btlTalkTargetState_tag
{
    s64 pRequest;
    u8 unk8[24];
    s64 pSceneState;
    u8 unk28[48];
    s64 pRefNode;
    u8 unk60[372];
    u8 bHasTarget;
    u8 unk1d5[3];
};
SIZE_ASSERT(btlTalkTargetState_tag, 472);
OFFSET_ASSERT(btlTalkTargetState_tag, pRequest, 0);
OFFSET_ASSERT(btlTalkTargetState_tag, unk8, 8);
OFFSET_ASSERT(btlTalkTargetState_tag, pSceneState, 32);
OFFSET_ASSERT(btlTalkTargetState_tag, unk28, 40);
OFFSET_ASSERT(btlTalkTargetState_tag, pRefNode, 88);
OFFSET_ASSERT(btlTalkTargetState_tag, unk60, 96);
OFFSET_ASSERT(btlTalkTargetState_tag, bHasTarget, 468);
OFFSET_ASSERT(btlTalkTargetState_tag, unk1d5, 469);

struct btlTalkWeatherItem_tag
{
    u8 unk0[660];
    s32 weatherItemId;
    u8 unk298[4];
    s32 weatherItemIdEn;
};
SIZE_ASSERT(btlTalkWeatherItem_tag, 672);
OFFSET_ASSERT(btlTalkWeatherItem_tag, unk0, 0);
OFFSET_ASSERT(btlTalkWeatherItem_tag, weatherItemId, 660);
OFFSET_ASSERT(btlTalkWeatherItem_tag, unk298, 664);
OFFSET_ASSERT(btlTalkWeatherItem_tag, weatherItemIdEn, 668);

struct btlTalk_tag
{
    u8 unk0[96];
    s64 pUnitRef;
    u8 unk68[60];
    u8 isActive;
    u8 unka5[203];
    s64 pStepHead;
    s64 pStepTail;
    s64 pRunHead;
    s64 pRunTail;
    s64 pWaitHead;
    s64 pQueue;
    u8 unk1a0[52];
    u8 isRunning;
    u8 unk1d5[163];
    s64 pEffect;
    u8 isFading;
    u8 unk281[39];
    s64 pQuery;
    s64 pIdEntry;
    s64 pIdList;
    s32 numId;
    u8 unk2c4[2596];
    s64 unkce8;
};
SIZE_ASSERT(btlTalk_tag, 3312);
OFFSET_ASSERT(btlTalk_tag, unk0, 0);
OFFSET_ASSERT(btlTalk_tag, pUnitRef, 96);
OFFSET_ASSERT(btlTalk_tag, unk68, 104);
OFFSET_ASSERT(btlTalk_tag, isActive, 164);
OFFSET_ASSERT(btlTalk_tag, unka5, 165);
OFFSET_ASSERT(btlTalk_tag, pStepHead, 368);
OFFSET_ASSERT(btlTalk_tag, pStepTail, 376);
OFFSET_ASSERT(btlTalk_tag, pRunHead, 384);
OFFSET_ASSERT(btlTalk_tag, pRunTail, 392);
OFFSET_ASSERT(btlTalk_tag, pWaitHead, 400);
OFFSET_ASSERT(btlTalk_tag, pQueue, 408);
OFFSET_ASSERT(btlTalk_tag, unk1a0, 416);
OFFSET_ASSERT(btlTalk_tag, isRunning, 468);
OFFSET_ASSERT(btlTalk_tag, unk1d5, 469);
OFFSET_ASSERT(btlTalk_tag, pEffect, 632);
OFFSET_ASSERT(btlTalk_tag, isFading, 640);
OFFSET_ASSERT(btlTalk_tag, unk281, 641);
OFFSET_ASSERT(btlTalk_tag, pQuery, 680);
OFFSET_ASSERT(btlTalk_tag, pIdEntry, 688);
OFFSET_ASSERT(btlTalk_tag, pIdList, 696);
OFFSET_ASSERT(btlTalk_tag, numId, 704);
OFFSET_ASSERT(btlTalk_tag, unk2c4, 708);
OFFSET_ASSERT(btlTalk_tag, unkce8, 3304);

struct gfdTaskDrawData_tag
{
    u8 unk0[16];
    s64 texRef;
    s32 drawFlags;
    u8 unk1c[332];
    s32 viewDist;
    s32 viewDistMax;
    u8 unk170[40];
    s32 fadeDist;
    s32 fadeStart;
    s32 fadeEnd;
    s32 fadeTime;
    u8 unk1a8[12];
    s32 angleStep;
    u8 unk1b8[4];
    s32 angleMax;
    u8 unk1c0[8];
    s32 scale;
    u8 unk1cc[96];
    s32 lookHeight;
    s32 lookRatio;
    s32 lookDamp;
    u8 unk238[20];
    s32 ratioA;
    s32 ratioB;
    s32 offsetY;
    s32 offsetZ;
    s32 offsetX;
    u8 unk260[156];
    f32 unk2fc;
    u8 unk300[13896];
    gfdTaskDrawPayload_tag *unk3948;
};
SIZE_ASSERT(gfdTaskDrawData_tag, 14672);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskDrawData_tag, texRef, 16);
OFFSET_ASSERT(gfdTaskDrawData_tag, drawFlags, 24);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk1c, 28);
OFFSET_ASSERT(gfdTaskDrawData_tag, viewDist, 360);
OFFSET_ASSERT(gfdTaskDrawData_tag, viewDistMax, 364);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk170, 368);
OFFSET_ASSERT(gfdTaskDrawData_tag, fadeDist, 408);
OFFSET_ASSERT(gfdTaskDrawData_tag, fadeStart, 412);
OFFSET_ASSERT(gfdTaskDrawData_tag, fadeEnd, 416);
OFFSET_ASSERT(gfdTaskDrawData_tag, fadeTime, 420);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk1a8, 424);
OFFSET_ASSERT(gfdTaskDrawData_tag, angleStep, 436);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk1b8, 440);
OFFSET_ASSERT(gfdTaskDrawData_tag, angleMax, 444);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk1c0, 448);
OFFSET_ASSERT(gfdTaskDrawData_tag, scale, 456);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk1cc, 460);
OFFSET_ASSERT(gfdTaskDrawData_tag, lookHeight, 556);
OFFSET_ASSERT(gfdTaskDrawData_tag, lookRatio, 560);
OFFSET_ASSERT(gfdTaskDrawData_tag, lookDamp, 564);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk238, 568);
OFFSET_ASSERT(gfdTaskDrawData_tag, ratioA, 588);
OFFSET_ASSERT(gfdTaskDrawData_tag, ratioB, 592);
OFFSET_ASSERT(gfdTaskDrawData_tag, offsetY, 596);
OFFSET_ASSERT(gfdTaskDrawData_tag, offsetZ, 600);
OFFSET_ASSERT(gfdTaskDrawData_tag, offsetX, 604);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk260, 608);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk2fc, 764);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk300, 768);
OFFSET_ASSERT(gfdTaskDrawData_tag, unk3948, 14664);

struct gfdTaskDrawPayload_tag
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(gfdTaskDrawPayload_tag, 80);
OFFSET_ASSERT(gfdTaskDrawPayload_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskDrawPayload_tag, unk48, 72);

struct gfdTaskHandle_tag
{
    u8 unk0[72];
    gfdTaskDrawData_tag *pDrawData;
    u8 unk50[104];
    s64 uid;
};
SIZE_ASSERT(gfdTaskHandle_tag, 192);
OFFSET_ASSERT(gfdTaskHandle_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskHandle_tag, pDrawData, 72);
OFFSET_ASSERT(gfdTaskHandle_tag, unk50, 80);
OFFSET_ASSERT(gfdTaskHandle_tag, uid, 184);

extern "C" {
gfdTaskHandle_tag *btlTalkCreate(btl_Package *a0, char isEnemy);
gfdTaskHandle_tag *btlTalkCreateEnemyTalk(btl_Package *a0, char flag);
gfdTaskHandle_tag *btlTalkCreateSurrenderTalk(btl_Package *a0, char w1_0, btlTalkSmartRef_tag *a2);
gfdTaskHandle_tag *btlTalkCreateTutorialTalk(btl_Package *a0, char flag);
bool btlTalkCanStartTalk(btlTalkStateRef_tag *a0);
void btlTalkAdvanceTalkState(btlTalkStateRef_tag *a0);
bool btlTalkIsPreemptive(btlTalkStateRef_tag *a0);
u32 btlTalkGetPreemptFlag(btlTalkStateRef_tag *a0);
void btlTalkResetTalkState(btlTalkStateRef_tag *a0);
u32 btlTalkExecTalkEntry(gfdTask_tag *a1, btlTalkSmartRef_tag *a1_);
u32 btlTalkFindTalkEntry(btlTalkEntryList_tag *a0, btlTalkFindQuery_tag *a1);
void btlTalkRequestIconEffect(gfdTask_tag *a1, s64 a1_, btlTalkSmartRef_tag *a2);
btlTalkEffectWork_tag *btlTalkPlayIconEffect(btlTalkEffectWork_tag *a0, s32 a1, gfw_SmartPointer *a2);
u32 btlTalkGetState(gfdTask_tag *a1);
void btlTalkSetState(gfdTask_tag *a1, u32 a1_);
u32 btlTalkGetDataId(gfdTask_tag *a1);
s64 btlTalkGetTalkRef(gfdTask_tag *result, u64 *a1);
void btlTalkListClear(btlTalkList_tag *a1);
u32 btlTalkIsEnemyTalk(btlTalkTalkFlagView_tag *a0);
u32 btlTalkIsAutoMode(btl_Talk *a0);
__n128 btlTalkCheckEncountFlag(s64 a0, btl_Package *a1);
void btlTalkPlaceEffect(btl_Talk *a0, btl_Package *a1, btlTalkPlaceEffectNode_tag *a2);
void btlTalkClearFormerCutscene(btl_event_CutscenePlayer *a0);
void btlTalkNoYouNop(void);
s64 btlTalkUpdate(btl_Talk *a0);
void btlTalkListDestroy(btlTalkList_tag *a1);
btlTalkLocalTask_tag *btlTalkAllocLocalTask(void);
void btlTalkDeleteListNode(s64 a1, void *a1_);
}

s64 TaskUpdate(gfdTask_tag*id, float deltaTime);
void TaskShutdown(gfdTask_tag*id);
