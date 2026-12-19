#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
/// Size 0x3F0.
class guiChallenge : public guiSystem
{
public:
    s64 m_pSub; ///< 0x10
    s64 m_pNext; ///< 0x18
    s64 m_pPrev; ///< 0x20
    s32 m_ItemNum; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C
    btlGuiChallengeItemList *m_pItemList; ///< 0x30
    s64 m_pNode; ///< 0x38
    s64 m_pTail; ///< 0x40
    s32 m_Index; ///< 0x48
    u8 m_unk4c[20]; ///< 0x4C
    f32 m_Timer; ///< 0x60
    f32 m_TimerRange; ///< 0x64
    u8 m_unk68[16]; ///< 0x68
    f32 m_Wait; ///< 0x78
    f32 m_WaitRange; ///< 0x7C
    u8 m_unk80[16]; ///< 0x80
    f32 m_Fade; ///< 0x90
    f32 m_FadeRange; ///< 0x94
    u8 m_unk98[16]; ///< 0x98
    f32 m_Blink; ///< 0xA8
    f32 m_BlinkRange; ///< 0xAC
    u8 m_unkb0[16]; ///< 0xB0
    f32 m_Scroll; ///< 0xC0
    f32 m_ScrollRange; ///< 0xC4
    u8 m_unkc8[16]; ///< 0xC8
    f32 m_Shake; ///< 0xD8
    f32 m_ShakeRange; ///< 0xDC
    u8 m_unke0[16]; ///< 0xE0
    f32 m_Pulse; ///< 0xF0
    f32 m_PulseRange; ///< 0xF4
    s32 m_Buf; ///< 0xF8
    s32 m_unkfc; ///< 0xFC
    f32 m_unk100; ///< 0x100
    f32 m_unk104; ///< 0x104
    u8 m_unk108; ///< 0x108
    u8 m_unk109[3]; ///< 0x109
    s32 m_unk10c; ///< 0x10C
    s32 m_unk110; ///< 0x110
    u8 m_unk114[12]; ///< 0x114
    s32 m_unk120; ///< 0x120
    s32 m_unk124; ///< 0x124
    u8 m_unk128[12]; ///< 0x128
    s32 m_unk134; ///< 0x134
    s32 m_unk138; ///< 0x138
    u8 m_unk13c[12]; ///< 0x13C
    s32 m_unk148; ///< 0x148
    s32 m_unk14c; ///< 0x14C
    u8 m_unk150[12]; ///< 0x150
    s32 m_unk15c; ///< 0x15C
    s32 m_unk160; ///< 0x160
    u8 m_unk164[12]; ///< 0x164
    s32 m_unk170; ///< 0x170
    s32 m_unk174; ///< 0x174
    u8 m_unk178[12]; ///< 0x178
    s32 m_unk184; ///< 0x184
    s32 m_unk188; ///< 0x188
    s32 m_unk18c; ///< 0x18C
    s32 m_unk190; ///< 0x190
    s32 m_unk194; ///< 0x194
    u8 m_unk198[28]; ///< 0x198
    s32 m_unk1b4; ///< 0x1B4
    u8 m_unk1b8[20]; ///< 0x1B8
    u8 m_unk1cc; ///< 0x1CC
    u8 m_unk1cd[7]; ///< 0x1CD
    f32 m_unk1d4; ///< 0x1D4
    u8 m_unk1d8[24]; ///< 0x1D8
    f32 m_unk1f0; ///< 0x1F0
    u8 m_unk1f4[24]; ///< 0x1F4
    f32 m_unk20c; ///< 0x20C
    u8 m_unk210[24]; ///< 0x210
    f32 m_unk228; ///< 0x228
    u8 m_unk22c[44]; ///< 0x22C
    s64 m_Pos; ///< 0x258
    s64 m_Scale; ///< 0x260
    u8 m_unk268[4]; ///< 0x268
    f32 m_PosX; ///< 0x26C
    f32 field_270; ///< 0x270
    f32 m_PosY; ///< 0x274
    f32 field_278; ///< 0x278
    u8 m_unk27c[4]; ///< 0x27C
    s32 m_Width; ///< 0x280
    f32 m_Speed; ///< 0x284
    f32 field_288; ///< 0x288
    s32 m_Ratio; ///< 0x28C
    u8 m_unk290[8]; ///< 0x290
    s32 m_Work; ///< 0x298
    u8 m_unk29c[212]; ///< 0x29C
    s64 m_pObj; ///< 0x370
    s64 m_pAlloc; ///< 0x378
    btlGuiChallengeLinkNode *m_pLinkNode; ///< 0x380
    s64 m_pResource; ///< 0x388
    u8 m_unk390[24]; ///< 0x390
    s64 m_pSetup; ///< 0x3A8
    btlGuiChallengeParam *m_pParam; ///< 0x3B0
    s32 m_Progress; ///< 0x3B8
    s32 m_Step; ///< 0x3BC
    s32 m_Max; ///< 0x3C0
    u8 m_unk3c4[12]; ///< 0x3C4
    s64 m_Alpha; ///< 0x3D0
    s32 m_State; ///< 0x3D8
    u8 m_Active; ///< 0x3DC
    u8 m_unk3dd[3]; ///< 0x3DD
    s8 m_IsEnabled; ///< 0x3E0
    s8 m_IsReady; ///< 0x3E1
    s8 m_IsStarted; ///< 0x3E2
    u8 m_Visible; ///< 0x3E3
    s16 m_Mode; ///< 0x3E4
    s8 m_IsDone; ///< 0x3E6
    u8 m_Locked; ///< 0x3E7
    s16 m_Select; ///< 0x3E8
    u8 m_unk3ea[6]; ///< 0x3EA

    virtual ~guiChallenge();
    virtual void Initialize(btl::Package *pkg);
    guiChallenge();
    s64 Update(btlGuiChallengePackage *a0, f32 a1);
    void Update(btl::Package *a0);
};
}
SIZE_ASSERT(btl::guiChallenge, 1008);
OFFSET_ASSERT(btl::guiChallenge, m_pSub, 16);
OFFSET_ASSERT(btl::guiChallenge, m_pNext, 24);
OFFSET_ASSERT(btl::guiChallenge, m_pPrev, 32);
OFFSET_ASSERT(btl::guiChallenge, m_ItemNum, 40);
OFFSET_ASSERT(btl::guiChallenge, m_unk2c, 44);
OFFSET_ASSERT(btl::guiChallenge, m_pItemList, 48);
OFFSET_ASSERT(btl::guiChallenge, m_pNode, 56);
OFFSET_ASSERT(btl::guiChallenge, m_pTail, 64);
OFFSET_ASSERT(btl::guiChallenge, m_Index, 72);
OFFSET_ASSERT(btl::guiChallenge, m_unk4c, 76);
OFFSET_ASSERT(btl::guiChallenge, m_Timer, 96);
OFFSET_ASSERT(btl::guiChallenge, m_TimerRange, 100);
OFFSET_ASSERT(btl::guiChallenge, m_unk68, 104);
OFFSET_ASSERT(btl::guiChallenge, m_Wait, 120);
OFFSET_ASSERT(btl::guiChallenge, m_WaitRange, 124);
OFFSET_ASSERT(btl::guiChallenge, m_unk80, 128);
OFFSET_ASSERT(btl::guiChallenge, m_Fade, 144);
OFFSET_ASSERT(btl::guiChallenge, m_FadeRange, 148);
OFFSET_ASSERT(btl::guiChallenge, m_unk98, 152);
OFFSET_ASSERT(btl::guiChallenge, m_Blink, 168);
OFFSET_ASSERT(btl::guiChallenge, m_BlinkRange, 172);
OFFSET_ASSERT(btl::guiChallenge, m_unkb0, 176);
OFFSET_ASSERT(btl::guiChallenge, m_Scroll, 192);
OFFSET_ASSERT(btl::guiChallenge, m_ScrollRange, 196);
OFFSET_ASSERT(btl::guiChallenge, m_unkc8, 200);
OFFSET_ASSERT(btl::guiChallenge, m_Shake, 216);
OFFSET_ASSERT(btl::guiChallenge, m_ShakeRange, 220);
OFFSET_ASSERT(btl::guiChallenge, m_unke0, 224);
OFFSET_ASSERT(btl::guiChallenge, m_Pulse, 240);
OFFSET_ASSERT(btl::guiChallenge, m_PulseRange, 244);
OFFSET_ASSERT(btl::guiChallenge, m_Buf, 248);
OFFSET_ASSERT(btl::guiChallenge, m_unkfc, 252);
OFFSET_ASSERT(btl::guiChallenge, m_unk100, 256);
OFFSET_ASSERT(btl::guiChallenge, m_unk104, 260);
OFFSET_ASSERT(btl::guiChallenge, m_unk108, 264);
OFFSET_ASSERT(btl::guiChallenge, m_unk109, 265);
OFFSET_ASSERT(btl::guiChallenge, m_unk10c, 268);
OFFSET_ASSERT(btl::guiChallenge, m_unk110, 272);
OFFSET_ASSERT(btl::guiChallenge, m_unk114, 276);
OFFSET_ASSERT(btl::guiChallenge, m_unk120, 288);
OFFSET_ASSERT(btl::guiChallenge, m_unk124, 292);
OFFSET_ASSERT(btl::guiChallenge, m_unk128, 296);
OFFSET_ASSERT(btl::guiChallenge, m_unk134, 308);
OFFSET_ASSERT(btl::guiChallenge, m_unk138, 312);
OFFSET_ASSERT(btl::guiChallenge, m_unk13c, 316);
OFFSET_ASSERT(btl::guiChallenge, m_unk148, 328);
OFFSET_ASSERT(btl::guiChallenge, m_unk14c, 332);
OFFSET_ASSERT(btl::guiChallenge, m_unk150, 336);
OFFSET_ASSERT(btl::guiChallenge, m_unk15c, 348);
OFFSET_ASSERT(btl::guiChallenge, m_unk160, 352);
OFFSET_ASSERT(btl::guiChallenge, m_unk164, 356);
OFFSET_ASSERT(btl::guiChallenge, m_unk170, 368);
OFFSET_ASSERT(btl::guiChallenge, m_unk174, 372);
OFFSET_ASSERT(btl::guiChallenge, m_unk178, 376);
OFFSET_ASSERT(btl::guiChallenge, m_unk184, 388);
OFFSET_ASSERT(btl::guiChallenge, m_unk188, 392);
OFFSET_ASSERT(btl::guiChallenge, m_unk18c, 396);
OFFSET_ASSERT(btl::guiChallenge, m_unk190, 400);
OFFSET_ASSERT(btl::guiChallenge, m_unk194, 404);
OFFSET_ASSERT(btl::guiChallenge, m_unk198, 408);
OFFSET_ASSERT(btl::guiChallenge, m_unk1b4, 436);
OFFSET_ASSERT(btl::guiChallenge, m_unk1b8, 440);
OFFSET_ASSERT(btl::guiChallenge, m_unk1cc, 460);
OFFSET_ASSERT(btl::guiChallenge, m_unk1cd, 461);
OFFSET_ASSERT(btl::guiChallenge, m_unk1d4, 468);
OFFSET_ASSERT(btl::guiChallenge, m_unk1d8, 472);
OFFSET_ASSERT(btl::guiChallenge, m_unk1f0, 496);
OFFSET_ASSERT(btl::guiChallenge, m_unk1f4, 500);
OFFSET_ASSERT(btl::guiChallenge, m_unk20c, 524);
OFFSET_ASSERT(btl::guiChallenge, m_unk210, 528);
OFFSET_ASSERT(btl::guiChallenge, m_unk228, 552);
OFFSET_ASSERT(btl::guiChallenge, m_unk22c, 556);
OFFSET_ASSERT(btl::guiChallenge, m_Pos, 600);
OFFSET_ASSERT(btl::guiChallenge, m_Scale, 608);
OFFSET_ASSERT(btl::guiChallenge, m_unk268, 616);
OFFSET_ASSERT(btl::guiChallenge, m_PosX, 620);
OFFSET_ASSERT(btl::guiChallenge, field_270, 624);
OFFSET_ASSERT(btl::guiChallenge, m_PosY, 628);
OFFSET_ASSERT(btl::guiChallenge, field_278, 632);
OFFSET_ASSERT(btl::guiChallenge, m_unk27c, 636);
OFFSET_ASSERT(btl::guiChallenge, m_Width, 640);
OFFSET_ASSERT(btl::guiChallenge, m_Speed, 644);
OFFSET_ASSERT(btl::guiChallenge, field_288, 648);
OFFSET_ASSERT(btl::guiChallenge, m_Ratio, 652);
OFFSET_ASSERT(btl::guiChallenge, m_unk290, 656);
OFFSET_ASSERT(btl::guiChallenge, m_Work, 664);
OFFSET_ASSERT(btl::guiChallenge, m_unk29c, 668);
OFFSET_ASSERT(btl::guiChallenge, m_pObj, 880);
OFFSET_ASSERT(btl::guiChallenge, m_pAlloc, 888);
OFFSET_ASSERT(btl::guiChallenge, m_pLinkNode, 896);
OFFSET_ASSERT(btl::guiChallenge, m_pResource, 904);
OFFSET_ASSERT(btl::guiChallenge, m_unk390, 912);
OFFSET_ASSERT(btl::guiChallenge, m_pSetup, 936);
OFFSET_ASSERT(btl::guiChallenge, m_pParam, 944);
OFFSET_ASSERT(btl::guiChallenge, m_Progress, 952);
OFFSET_ASSERT(btl::guiChallenge, m_Step, 956);
OFFSET_ASSERT(btl::guiChallenge, m_Max, 960);
OFFSET_ASSERT(btl::guiChallenge, m_unk3c4, 964);
OFFSET_ASSERT(btl::guiChallenge, m_Alpha, 976);
OFFSET_ASSERT(btl::guiChallenge, m_State, 984);
OFFSET_ASSERT(btl::guiChallenge, m_Active, 988);
OFFSET_ASSERT(btl::guiChallenge, m_unk3dd, 989);
OFFSET_ASSERT(btl::guiChallenge, m_IsEnabled, 992);
OFFSET_ASSERT(btl::guiChallenge, m_IsReady, 993);
OFFSET_ASSERT(btl::guiChallenge, m_IsStarted, 994);
OFFSET_ASSERT(btl::guiChallenge, m_Visible, 995);
OFFSET_ASSERT(btl::guiChallenge, m_Mode, 996);
OFFSET_ASSERT(btl::guiChallenge, m_IsDone, 998);
OFFSET_ASSERT(btl::guiChallenge, m_Locked, 999);
OFFSET_ASSERT(btl::guiChallenge, m_Select, 1000);
OFFSET_ASSERT(btl::guiChallenge, m_unk3ea, 1002);

/// Size 0x20.
typedef struct btlGuiChallengeItemList_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pHandler; ///< 0x18
} btlGuiChallengeItemList;
SIZE_ASSERT(btlGuiChallengeItemList, 32);
OFFSET_ASSERT(btlGuiChallengeItemList, unk0, 0);
OFFSET_ASSERT(btlGuiChallengeItemList, pHandler, 24);

/// Size 0x10.
typedef struct btlGuiChallengeLinkNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlGuiChallengeLinkNode;
SIZE_ASSERT(btlGuiChallengeLinkNode, 16);
OFFSET_ASSERT(btlGuiChallengeLinkNode, unk0, 0);
OFFSET_ASSERT(btlGuiChallengeLinkNode, pLink, 8);

/// Size 0x28.
typedef struct btlGuiChallengeParam_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pOwner; ///< 0x20
} btlGuiChallengeParam;
SIZE_ASSERT(btlGuiChallengeParam, 40);
OFFSET_ASSERT(btlGuiChallengeParam, unk0, 0);
OFFSET_ASSERT(btlGuiChallengeParam, pOwner, 32);

/// Size 0x20.
class btlInfoSupportUpdateTask
{
public:
    u8 unk8[16]; ///< 0x8
    s64 m_pTaskNode; ///< 0x18

    virtual ~btlInfoSupportUpdateTask();
};
SIZE_ASSERT(btlInfoSupportUpdateTask, 32);
OFFSET_ASSERT(btlInfoSupportUpdateTask, unk8, 8);
OFFSET_ASSERT(btlInfoSupportUpdateTask, m_pTaskNode, 24);

extern "C" {
void btlShuffleSlotTable(btlGuiChallengeLayout *a0, s32 a1);
void btlSetCounterDigits(btlGuiChallengeLayout *a0, s32 a1, char a2, char a3);
extern const char *btlGuiChallengeListAVtblRef HIDDEN;
extern const char *btlGuiChallengeListBVtblRef HIDDEN;
}
