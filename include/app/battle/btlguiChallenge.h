#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
struct guiChallenge_fields
{
    btl_guiSystem_fields base;
    s64 m_pSub;
    s64 m_pNext;
    s64 m_pPrev;
    s32 m_ItemNum;
    u8 m_unk2c[4];
    btlGuiChallengeItemList_tag *m_pItemList;
    s64 m_pNode;
    s64 m_pTail;
    s32 m_Index;
    u8 m_unk4c[20];
    f32 m_Timer;
    f32 m_TimerRange;
    u8 m_unk68[16];
    f32 m_Wait;
    f32 m_WaitRange;
    u8 m_unk80[16];
    f32 m_Fade;
    f32 m_FadeRange;
    u8 m_unk98[16];
    f32 m_Blink;
    f32 m_BlinkRange;
    u8 m_unkb0[16];
    f32 m_Scroll;
    f32 m_ScrollRange;
    u8 m_unkc8[16];
    f32 m_Shake;
    f32 m_ShakeRange;
    u8 m_unke0[16];
    f32 m_Pulse;
    f32 m_PulseRange;
    s32 m_Buf;
    s32 m_unkfc;
    f32 m_unk100;
    f32 m_unk104;
    u8 m_unk108;
    u8 m_unk109[3];
    s32 m_unk10c;
    s32 m_unk110;
    u8 m_unk114[12];
    s32 m_unk120;
    s32 m_unk124;
    u8 m_unk128[12];
    s32 m_unk134;
    s32 m_unk138;
    u8 m_unk13c[12];
    s32 m_unk148;
    s32 m_unk14c;
    u8 m_unk150[12];
    s32 m_unk15c;
    s32 m_unk160;
    u8 m_unk164[12];
    s32 m_unk170;
    s32 m_unk174;
    u8 m_unk178[12];
    s32 m_unk184;
    s32 m_unk188;
    s32 m_unk18c;
    s32 m_unk190;
    s32 m_unk194;
    u8 m_unk198[28];
    s32 m_unk1b4;
    u8 m_unk1b8[20];
    u8 m_unk1cc;
    u8 m_unk1cd[7];
    f32 m_unk1d4;
    u8 m_unk1d8[24];
    f32 m_unk1f0;
    u8 m_unk1f4[24];
    f32 m_unk20c;
    u8 m_unk210[24];
    f32 m_unk228;
    u8 m_unk22c[108];
    s32 m_Work;
    u8 m_unk29c[212];
    s64 m_pObj;
    s64 m_pAlloc;
    btlGuiChallengeLinkNode_tag *m_pLinkNode;
    s64 m_pResource;
    u8 m_unk390[32];
    btlGuiChallengeParam_tag *m_pParam;
    s32 m_Progress;
    s32 m_Step;
    s32 m_Max;
    u8 m_unk3c4[24];
    u8 m_Active;
    u8 m_unk3dd[6];
    u8 m_Visible;
    u8 m_unk3e4[3];
    u8 m_Locked;
    u8 m_unk3e8[8];
};
}
SIZE_ASSERT(btl_guiChallenge_fields, 1000);
OFFSET_ASSERT(btl_guiChallenge_fields, base, 0);
OFFSET_ASSERT(btl_guiChallenge_fields, m_pSub, 8);
OFFSET_ASSERT(btl_guiChallenge_fields, m_pNext, 16);
OFFSET_ASSERT(btl_guiChallenge_fields, m_pPrev, 24);
OFFSET_ASSERT(btl_guiChallenge_fields, m_ItemNum, 32);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk2c, 36);
OFFSET_ASSERT(btl_guiChallenge_fields, m_pItemList, 40);
OFFSET_ASSERT(btl_guiChallenge_fields, m_pNode, 48);
OFFSET_ASSERT(btl_guiChallenge_fields, m_pTail, 56);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Index, 64);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk4c, 68);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Timer, 88);
OFFSET_ASSERT(btl_guiChallenge_fields, m_TimerRange, 92);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk68, 96);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Wait, 112);
OFFSET_ASSERT(btl_guiChallenge_fields, m_WaitRange, 116);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk80, 120);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Fade, 136);
OFFSET_ASSERT(btl_guiChallenge_fields, m_FadeRange, 140);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk98, 144);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Blink, 160);
OFFSET_ASSERT(btl_guiChallenge_fields, m_BlinkRange, 164);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unkb0, 168);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Scroll, 184);
OFFSET_ASSERT(btl_guiChallenge_fields, m_ScrollRange, 188);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unkc8, 192);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Shake, 208);
OFFSET_ASSERT(btl_guiChallenge_fields, m_ShakeRange, 212);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unke0, 216);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Pulse, 232);
OFFSET_ASSERT(btl_guiChallenge_fields, m_PulseRange, 236);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Buf, 240);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unkfc, 244);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk100, 248);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk104, 252);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk108, 256);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk109, 257);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk10c, 260);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk110, 264);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk114, 268);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk120, 280);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk124, 284);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk128, 288);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk134, 300);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk138, 304);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk13c, 308);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk148, 320);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk14c, 324);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk150, 328);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk15c, 340);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk160, 344);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk164, 348);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk170, 360);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk174, 364);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk178, 368);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk184, 380);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk188, 384);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk18c, 388);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk190, 392);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk194, 396);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk198, 400);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk1b4, 428);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk1b8, 432);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk1cc, 452);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk1cd, 453);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk1d4, 460);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk1d8, 464);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk1f0, 488);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk1f4, 492);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk20c, 516);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk210, 520);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk228, 544);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk22c, 548);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Work, 656);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk29c, 660);
OFFSET_ASSERT(btl_guiChallenge_fields, m_pObj, 872);
OFFSET_ASSERT(btl_guiChallenge_fields, m_pAlloc, 880);
OFFSET_ASSERT(btl_guiChallenge_fields, m_pLinkNode, 888);
OFFSET_ASSERT(btl_guiChallenge_fields, m_pResource, 896);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk390, 904);
OFFSET_ASSERT(btl_guiChallenge_fields, m_pParam, 936);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Progress, 944);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Step, 948);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Max, 952);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk3c4, 956);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Active, 980);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk3dd, 981);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Visible, 987);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk3e4, 988);
OFFSET_ASSERT(btl_guiChallenge_fields, m_Locked, 991);
OFFSET_ASSERT(btl_guiChallenge_fields, m_unk3e8, 992);

namespace btl { 
struct guiChallenge
{
    btl_guiChallenge_fields fields;
    virtual ~guiChallenge();
    virtual s64 Initialize(btl_Package*a0);
    virtual s64 Update(btlGuiChallengePackage_tag*a0, float a1);
    virtual void Update(btl_Package*a0);
    guiChallenge();
};
}
SIZE_ASSERT(btl_guiChallenge, 1008);
OFFSET_ASSERT(btl_guiChallenge, fields, 8);

namespace btl { 
struct guiChallenge_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(btl_Package *);
    s64(*Update)(void);
    void(*Update_4)(btl_Package *, f32);
    void(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_guiChallenge_vtbl, 48);
OFFSET_ASSERT(btl_guiChallenge_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiChallenge_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiChallenge_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_guiChallenge_vtbl, Update, 24);
OFFSET_ASSERT(btl_guiChallenge_vtbl, Update_4, 32);
OFFSET_ASSERT(btl_guiChallenge_vtbl, Render, 40);

struct btlGuiChallengeParam_tag
{
    u8 unk0[32];
    s64 pOwner;
};
SIZE_ASSERT(btlGuiChallengeParam_tag, 40);
OFFSET_ASSERT(btlGuiChallengeParam_tag, unk0, 0);
OFFSET_ASSERT(btlGuiChallengeParam_tag, pOwner, 32);

struct btlInfoSupportUpdateTask
{
    u8 unk8[16];
    s64 m_pTaskNode;
    virtual ~btlInfoSupportUpdateTask();
};
SIZE_ASSERT(btlInfoSupportUpdateTask, 32);
OFFSET_ASSERT(btlInfoSupportUpdateTask, unk8, 8);
OFFSET_ASSERT(btlInfoSupportUpdateTask, m_pTaskNode, 24);

struct btlInfoSupportUpdateTask_vtbl
{
    void *vf0;
    s64(*vf1)(btlInfoSupportUpdateTask *);
};
SIZE_ASSERT(btlInfoSupportUpdateTask_vtbl, 16);
OFFSET_ASSERT(btlInfoSupportUpdateTask_vtbl, vf0, 0);
OFFSET_ASSERT(btlInfoSupportUpdateTask_vtbl, vf1, 8);

extern "C" {
void btlShuffleSlotTable(btlGuiChallengeLayout_tag *a0, s32 a1);
void btlSetCounterDigits(btlGuiChallengeLayout_tag *a0, s32 a1, char a2, char a3);
}
