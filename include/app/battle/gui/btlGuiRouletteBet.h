#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/btlNodeList.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
/// Size 0x200.
union guiRouletteBet_10_u
{
    u8 b[512]; ///< 0x0
    s64 q[64]; ///< 0x0
};
}
SIZE_ASSERT(btl::guiRouletteBet_10_u, 512);
OFFSET_ASSERT(btl::guiRouletteBet_10_u, b, 0);
OFFSET_ASSERT(btl::guiRouletteBet_10_u, q, 0);

namespace btl { 
/// Size 0x20.
union guiRouletteBet_210_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::guiRouletteBet_210_u, 32);
OFFSET_ASSERT(btl::guiRouletteBet_210_u, b, 0);
OFFSET_ASSERT(btl::guiRouletteBet_210_u, q, 0);

namespace btl { 
/// Size 0x480.
class guiRouletteBet : public guiSystem
{
public:
    btl::guiRouletteBet_10_u m_pCutscene; ///< 0x10
    btl::guiRouletteBet_210_u m_pCurrent; ///< 0x210
    s64 m_pTopObj; ///< 0x230
    s64 m_TopFrame; ///< 0x238
    s64 m_TopCtx; ///< 0x240
    s64 m_pTexTop; ///< 0x248
    s64 m_pBottomObj; ///< 0x250
    s64 m_BottomFrame; ///< 0x258
    s64 m_BottomCtx; ///< 0x260
    s64 m_pTexBottom; ///< 0x268
    s64 m_pLeftObj; ///< 0x270
    s64 m_LeftFrame; ///< 0x278
    s64 m_LeftCtx; ///< 0x280
    s64 m_pTexLeft; ///< 0x288
    s64 m_pRightObj; ///< 0x290
    s64 m_RightFrame; ///< 0x298
    s64 m_RightCtx; ///< 0x2A0
    s64 m_pTexRight; ///< 0x2A8
    s64 m_pCenterObj; ///< 0x2B0
    s64 m_CenterFrame; ///< 0x2B8
    s64 m_CenterCtx; ///< 0x2C0
    s64 m_pTexCenter; ///< 0x2C8
    s64 m_pHighlightObj; ///< 0x2D0
    s64 m_HighlightFrame; ///< 0x2D8
    s64 m_HighlightCtx; ///< 0x2E0
    s64 m_pTexHighlight; ///< 0x2E8
    s64 m_pShadowObj; ///< 0x2F0
    s64 m_ShadowFrame; ///< 0x2F8
    s64 m_ShadowCtx; ///< 0x300
    s64 m_pTexShadow; ///< 0x308
    s64 m_pBorderObj; ///< 0x310
    s64 m_BorderFrame; ///< 0x318
    s64 m_BorderCtx; ///< 0x320
    s64 m_pTexFrame; ///< 0x328
    s64 m_pIconObj; ///< 0x330
    s64 m_IconFrame; ///< 0x338
    s64 m_IconCtx; ///< 0x340
    s64 m_pTexIcon; ///< 0x348
    s64 m_pChipObj; ///< 0x350
    s64 m_ChipFrame; ///< 0x358
    s64 m_ChipCtx; ///< 0x360
    s64 m_pTexChip; ///< 0x368
    s64 m_pLabelObj; ///< 0x370
    s64 m_LabelFrame; ///< 0x378
    s64 m_LabelCtx; ///< 0x380
    s64 m_pTexLabel; ///< 0x388
    s64 m_pMarkerObj; ///< 0x390
    s64 m_MarkerFrame; ///< 0x398
    s64 m_MarkerCtx; ///< 0x3A0
    s64 m_pTexMarker; ///< 0x3A8
    s64 m_pBackObj; ///< 0x3B0
    s64 m_BackFrame; ///< 0x3B8
    s64 m_BackCtx; ///< 0x3C0
    s64 m_pTexBack; ///< 0x3C8
    s64 m_pFrontObj; ///< 0x3D0
    s64 m_FrontFrame; ///< 0x3D8
    s64 m_FrontCtx; ///< 0x3E0
    s64 m_pTexFront; ///< 0x3E8
    s64 m_pGlowObj; ///< 0x3F0
    s64 m_GlowFrame; ///< 0x3F8
    s64 m_GlowCtx; ///< 0x400
    s64 m_pTexGlow; ///< 0x408
    u8 unk410[8]; ///< 0x410
    u8 m_pNodes[16]; ///< 0x418
    s64 m_pOwner; ///< 0x428
    s64 m_SpTalk; ///< 0x430
    btl::guiRouletteBet_438_t *m_pBetSlot; ///< 0x438
    btl::guiRouletteBet_440_t *m_pBetNode; ///< 0x440
    btl::guiRouletteBet_448_t *m_pBetSprite; ///< 0x448
    s32 m_State; ///< 0x450
    u8 unk454[4]; ///< 0x454
    PAK_FILE *m_pFile; ///< 0x458
    void *m_pMsgRes; ///< 0x460
    s32 m_MsgId; ///< 0x468
    s32 m_MsgLabel; ///< 0x46C
    s32 m_Cursor; ///< 0x470
    s32 m_BetNum; ///< 0x474
    u8 m_bShown; ///< 0x478
    u8 m_bDirty; ///< 0x479
    u8 m_bLocked; ///< 0x47A
    u8 unk47b[5]; ///< 0x47B

    virtual ~guiRouletteBet();
    virtual void Update(btl::Package *a0, f32 a1);
    guiRouletteBet(gfw::SmartPointer<btl::Action> spAction);
    s64 PlayCutscene(btlGuiRouletteBetScene *a0, u32 a1, f32 a2);
    s32 SelectCancel();
    s64 Update(btl::Package *a0);
};
}
SIZE_ASSERT(btl::guiRouletteBet, 1152);
OFFSET_ASSERT(btl::guiRouletteBet, m_pCutscene, 16);
OFFSET_ASSERT(btl::guiRouletteBet, m_pCurrent, 528);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTopObj, 560);
OFFSET_ASSERT(btl::guiRouletteBet, m_TopFrame, 568);
OFFSET_ASSERT(btl::guiRouletteBet, m_TopCtx, 576);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexTop, 584);
OFFSET_ASSERT(btl::guiRouletteBet, m_pBottomObj, 592);
OFFSET_ASSERT(btl::guiRouletteBet, m_BottomFrame, 600);
OFFSET_ASSERT(btl::guiRouletteBet, m_BottomCtx, 608);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexBottom, 616);
OFFSET_ASSERT(btl::guiRouletteBet, m_pLeftObj, 624);
OFFSET_ASSERT(btl::guiRouletteBet, m_LeftFrame, 632);
OFFSET_ASSERT(btl::guiRouletteBet, m_LeftCtx, 640);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexLeft, 648);
OFFSET_ASSERT(btl::guiRouletteBet, m_pRightObj, 656);
OFFSET_ASSERT(btl::guiRouletteBet, m_RightFrame, 664);
OFFSET_ASSERT(btl::guiRouletteBet, m_RightCtx, 672);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexRight, 680);
OFFSET_ASSERT(btl::guiRouletteBet, m_pCenterObj, 688);
OFFSET_ASSERT(btl::guiRouletteBet, m_CenterFrame, 696);
OFFSET_ASSERT(btl::guiRouletteBet, m_CenterCtx, 704);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexCenter, 712);
OFFSET_ASSERT(btl::guiRouletteBet, m_pHighlightObj, 720);
OFFSET_ASSERT(btl::guiRouletteBet, m_HighlightFrame, 728);
OFFSET_ASSERT(btl::guiRouletteBet, m_HighlightCtx, 736);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexHighlight, 744);
OFFSET_ASSERT(btl::guiRouletteBet, m_pShadowObj, 752);
OFFSET_ASSERT(btl::guiRouletteBet, m_ShadowFrame, 760);
OFFSET_ASSERT(btl::guiRouletteBet, m_ShadowCtx, 768);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexShadow, 776);
OFFSET_ASSERT(btl::guiRouletteBet, m_pBorderObj, 784);
OFFSET_ASSERT(btl::guiRouletteBet, m_BorderFrame, 792);
OFFSET_ASSERT(btl::guiRouletteBet, m_BorderCtx, 800);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexFrame, 808);
OFFSET_ASSERT(btl::guiRouletteBet, m_pIconObj, 816);
OFFSET_ASSERT(btl::guiRouletteBet, m_IconFrame, 824);
OFFSET_ASSERT(btl::guiRouletteBet, m_IconCtx, 832);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexIcon, 840);
OFFSET_ASSERT(btl::guiRouletteBet, m_pChipObj, 848);
OFFSET_ASSERT(btl::guiRouletteBet, m_ChipFrame, 856);
OFFSET_ASSERT(btl::guiRouletteBet, m_ChipCtx, 864);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexChip, 872);
OFFSET_ASSERT(btl::guiRouletteBet, m_pLabelObj, 880);
OFFSET_ASSERT(btl::guiRouletteBet, m_LabelFrame, 888);
OFFSET_ASSERT(btl::guiRouletteBet, m_LabelCtx, 896);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexLabel, 904);
OFFSET_ASSERT(btl::guiRouletteBet, m_pMarkerObj, 912);
OFFSET_ASSERT(btl::guiRouletteBet, m_MarkerFrame, 920);
OFFSET_ASSERT(btl::guiRouletteBet, m_MarkerCtx, 928);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexMarker, 936);
OFFSET_ASSERT(btl::guiRouletteBet, m_pBackObj, 944);
OFFSET_ASSERT(btl::guiRouletteBet, m_BackFrame, 952);
OFFSET_ASSERT(btl::guiRouletteBet, m_BackCtx, 960);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexBack, 968);
OFFSET_ASSERT(btl::guiRouletteBet, m_pFrontObj, 976);
OFFSET_ASSERT(btl::guiRouletteBet, m_FrontFrame, 984);
OFFSET_ASSERT(btl::guiRouletteBet, m_FrontCtx, 992);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexFront, 1000);
OFFSET_ASSERT(btl::guiRouletteBet, m_pGlowObj, 1008);
OFFSET_ASSERT(btl::guiRouletteBet, m_GlowFrame, 1016);
OFFSET_ASSERT(btl::guiRouletteBet, m_GlowCtx, 1024);
OFFSET_ASSERT(btl::guiRouletteBet, m_pTexGlow, 1032);
OFFSET_ASSERT(btl::guiRouletteBet, unk410, 1040);
OFFSET_ASSERT(btl::guiRouletteBet, m_pNodes, 1048);
OFFSET_ASSERT(btl::guiRouletteBet, m_pOwner, 1064);
OFFSET_ASSERT(btl::guiRouletteBet, m_SpTalk, 1072);
OFFSET_ASSERT(btl::guiRouletteBet, m_pBetSlot, 1080);
OFFSET_ASSERT(btl::guiRouletteBet, m_pBetNode, 1088);
OFFSET_ASSERT(btl::guiRouletteBet, m_pBetSprite, 1096);
OFFSET_ASSERT(btl::guiRouletteBet, m_State, 1104);
OFFSET_ASSERT(btl::guiRouletteBet, unk454, 1108);
OFFSET_ASSERT(btl::guiRouletteBet, m_pFile, 1112);
OFFSET_ASSERT(btl::guiRouletteBet, m_pMsgRes, 1120);
OFFSET_ASSERT(btl::guiRouletteBet, m_MsgId, 1128);
OFFSET_ASSERT(btl::guiRouletteBet, m_MsgLabel, 1132);
OFFSET_ASSERT(btl::guiRouletteBet, m_Cursor, 1136);
OFFSET_ASSERT(btl::guiRouletteBet, m_BetNum, 1140);
OFFSET_ASSERT(btl::guiRouletteBet, m_bShown, 1144);
OFFSET_ASSERT(btl::guiRouletteBet, m_bDirty, 1145);
OFFSET_ASSERT(btl::guiRouletteBet, m_bLocked, 1146);
OFFSET_ASSERT(btl::guiRouletteBet, unk47b, 1147);

namespace btl { 
/// Size 0x18.
struct guiRouletteBet_438_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::guiRouletteBet_438_t, 24);
OFFSET_ASSERT(btl::guiRouletteBet_438_t, unk0, 0);
OFFSET_ASSERT(btl::guiRouletteBet_438_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct guiRouletteBet_440_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pTarget; ///< 0x8
};
}
SIZE_ASSERT(btl::guiRouletteBet_440_t, 16);
OFFSET_ASSERT(btl::guiRouletteBet_440_t, unk0, 0);
OFFSET_ASSERT(btl::guiRouletteBet_440_t, m_pTarget, 8);

namespace btl { 
/// Size 0x10.
class guiRouletteBet_448_t
{
public:
    s64 m_pTexture; ///< 0x8

    virtual ~guiRouletteBet_448_t();
};
}
SIZE_ASSERT(btl::guiRouletteBet_448_t, 16);
OFFSET_ASSERT(btl::guiRouletteBet_448_t, m_pTexture, 8);

/// Size 0x20.
typedef struct btlGuiRouletteBetSceneHead_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pfnRun; ///< 0x18
} btlGuiRouletteBetSceneHead;
SIZE_ASSERT(btlGuiRouletteBetSceneHead, 32);
OFFSET_ASSERT(btlGuiRouletteBetSceneHead, pVtbl, 0);
OFFSET_ASSERT(btlGuiRouletteBetSceneHead, unk8, 8);
OFFSET_ASSERT(btlGuiRouletteBetSceneHead, pfnRun, 24);

/// Size 0x10.
typedef struct btlGuiRouletteBetSceneLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiRouletteBetSceneLink;
SIZE_ASSERT(btlGuiRouletteBetSceneLink, 16);
OFFSET_ASSERT(btlGuiRouletteBetSceneLink, unk0, 0);
OFFSET_ASSERT(btlGuiRouletteBetSceneLink, pNext, 8);

/// Size 0x40.
typedef struct btlGuiRouletteBetSceneList_tag
{
    btlGuiRouletteBetSceneHead *pHead; ///< 0x0
    gfw::SmartPointer_btl::GuiTalk_ pCutscene; ///< 0x8
    u8 unk10[40]; ///< 0x10
    btlGuiRouletteBetSceneTail *pTail; ///< 0x38
} btlGuiRouletteBetSceneList;
SIZE_ASSERT(btlGuiRouletteBetSceneList, 64);
OFFSET_ASSERT(btlGuiRouletteBetSceneList, pHead, 0);
OFFSET_ASSERT(btlGuiRouletteBetSceneList, pCutscene, 8);
OFFSET_ASSERT(btlGuiRouletteBetSceneList, unk10, 16);
OFFSET_ASSERT(btlGuiRouletteBetSceneList, pTail, 56);

/// Size 0x10.
typedef struct btlGuiRouletteBetSceneTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiRouletteBetSceneTail;
SIZE_ASSERT(btlGuiRouletteBetSceneTail, 16);
OFFSET_ASSERT(btlGuiRouletteBetSceneTail, unk0, 0);
OFFSET_ASSERT(btlGuiRouletteBetSceneTail, pNext, 8);

/// Size 0x9B0.
typedef struct btlGuiRouletteBetScene_tag
{
    u8 unk0[2464]; ///< 0x0
    btlGuiRouletteBetSceneLink *pLink; ///< 0x9A0
    btlGuiRouletteBetSceneList *pList; ///< 0x9A8
} btlGuiRouletteBetScene;
SIZE_ASSERT(btlGuiRouletteBetScene, 2480);
OFFSET_ASSERT(btlGuiRouletteBetScene, unk0, 0);
OFFSET_ASSERT(btlGuiRouletteBetScene, pLink, 2464);
OFFSET_ASSERT(btlGuiRouletteBetScene, pList, 2472);

extern "C" {
extern u32 btlGuiRouletteBetCursorValues[3] HIDDEN;
extern u32 BTL_GUI_ROULETTE_BET_MESSAGE_ID_TABLE[12] HIDDEN;
extern const char *btlGuiRouletteBetVtblRef HIDDEN;
}
