#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
union guiRouletteBet_10_u
{
    u8 b[512];
    s64 q[64];
};
}
SIZE_ASSERT(btl_guiRouletteBet_10_u, 512);
OFFSET_ASSERT(btl_guiRouletteBet_10_u, b, 0);
OFFSET_ASSERT(btl_guiRouletteBet_10_u, q, 0);

namespace btl { 
union guiRouletteBet_210_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_guiRouletteBet_210_u, 32);
OFFSET_ASSERT(btl_guiRouletteBet_210_u, b, 0);
OFFSET_ASSERT(btl_guiRouletteBet_210_u, q, 0);

namespace btl { 
struct guiRouletteBet_fields
{
    btl_guiSystem_fields base;
    btl_guiRouletteBet_10_u m_pCutscene;
    btl_guiRouletteBet_210_u m_pCurrent;
    u8 unk230[24];
    s64 m_pTexTop;
    u8 unk250[24];
    s64 m_pTexBottom;
    u8 unk270[24];
    s64 m_pTexLeft;
    u8 unk290[24];
    s64 m_pTexRight;
    u8 unk2b0[24];
    s64 m_pTexCenter;
    u8 unk2d0[24];
    s64 m_pTexHighlight;
    u8 unk2f0[24];
    s64 m_pTexShadow;
    u8 unk310[24];
    s64 m_pTexFrame;
    u8 unk330[24];
    s64 m_pTexIcon;
    u8 unk350[24];
    s64 m_pTexChip;
    u8 unk370[24];
    s64 m_pTexLabel;
    u8 unk390[24];
    s64 m_pTexMarker;
    u8 unk3b0[24];
    s64 m_pTexBack;
    u8 unk3d0[24];
    s64 m_pTexFront;
    u8 unk3f0[24];
    s64 m_pTexGlow;
    u8 unk410[24];
    s64 m_pOwner;
    s64 m_SpTalk;
    btl_guiRouletteBet_438_t *m_pBetSlot;
    btl_guiRouletteBet_440_t *m_pBetNode;
    btl_guiRouletteBet_448_t *m_pBetSprite;
    s32 m_State;
    u8 unk454[4];
    PAK_FILE *m_pFile;
    void *m_pMsgRes;
    s32 m_MsgId;
    s32 m_MsgLabel;
    s32 m_Cursor;
    s32 m_BetNum;
    u8 m_bShown;
    u8 m_bDirty;
    u8 m_bLocked;
    u8 unk47b[5];
};
}
SIZE_ASSERT(btl_guiRouletteBet_fields, 1144);
OFFSET_ASSERT(btl_guiRouletteBet_fields, base, 0);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pCutscene, 8);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pCurrent, 520);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk230, 552);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexTop, 576);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk250, 584);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexBottom, 608);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk270, 616);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexLeft, 640);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk290, 648);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexRight, 672);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk2b0, 680);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexCenter, 704);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk2d0, 712);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexHighlight, 736);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk2f0, 744);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexShadow, 768);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk310, 776);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexFrame, 800);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk330, 808);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexIcon, 832);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk350, 840);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexChip, 864);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk370, 872);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexLabel, 896);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk390, 904);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexMarker, 928);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk3b0, 936);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexBack, 960);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk3d0, 968);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexFront, 992);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk3f0, 1000);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pTexGlow, 1024);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk410, 1032);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pOwner, 1056);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_SpTalk, 1064);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pBetSlot, 1072);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pBetNode, 1080);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pBetSprite, 1088);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_State, 1096);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk454, 1100);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pFile, 1104);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_pMsgRes, 1112);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_MsgId, 1120);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_MsgLabel, 1124);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_Cursor, 1128);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_BetNum, 1132);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_bShown, 1136);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_bDirty, 1137);
OFFSET_ASSERT(btl_guiRouletteBet_fields, m_bLocked, 1138);
OFFSET_ASSERT(btl_guiRouletteBet_fields, unk47b, 1139);

namespace btl { 
struct guiRouletteBet
{
    btl_guiRouletteBet_fields fields;
    virtual ~guiRouletteBet();
    static s64 Update(btl_Package*result, float a1);
    virtual s64 Update(btl_Package*a0);
    guiRouletteBet(gfw::SmartPointer<btl_Action> spAction);
    s64 PlayCutscene(btlGuiRouletteBetScene_tag*a0, unsigned int a1, float a2);
    s64 SelectCancel();
};
}
SIZE_ASSERT(btl_guiRouletteBet, 1152);
OFFSET_ASSERT(btl_guiRouletteBet, fields, 8);

namespace btl { 
struct guiRouletteBet_438_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_guiRouletteBet_438_t, 24);
OFFSET_ASSERT(btl_guiRouletteBet_438_t, unk0, 0);
OFFSET_ASSERT(btl_guiRouletteBet_438_t, m_pNext, 16);

namespace btl { 
struct guiRouletteBet_440_t
{
    u8 unk0[8];
    s64 m_pTarget;
};
}
SIZE_ASSERT(btl_guiRouletteBet_440_t, 16);
OFFSET_ASSERT(btl_guiRouletteBet_440_t, unk0, 0);
OFFSET_ASSERT(btl_guiRouletteBet_440_t, m_pTarget, 8);

namespace btl { 
struct guiRouletteBet_448_t
{
    s64 m_pTexture;
    virtual ~guiRouletteBet_448_t();
};
}
SIZE_ASSERT(btl_guiRouletteBet_448_t, 16);
OFFSET_ASSERT(btl_guiRouletteBet_448_t, m_pTexture, 8);

namespace btl { 
struct guiRouletteBet_448_t_vtbl
{
    void *vf0;
    void(*vf1)(btl_guiRouletteBet_448_t *);
};
}
SIZE_ASSERT(btl_guiRouletteBet_448_t_vtbl, 16);
OFFSET_ASSERT(btl_guiRouletteBet_448_t_vtbl, vf0, 0);
OFFSET_ASSERT(btl_guiRouletteBet_448_t_vtbl, vf1, 8);

namespace btl { 
struct guiRouletteBet_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(btl_Package *);
    s64(*Update)(void);
    void(*Update_4)(btl_Package *, f32);
    void(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_guiRouletteBet_vtbl, 48);
OFFSET_ASSERT(btl_guiRouletteBet_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiRouletteBet_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiRouletteBet_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_guiRouletteBet_vtbl, Update, 24);
OFFSET_ASSERT(btl_guiRouletteBet_vtbl, Update_4, 32);
OFFSET_ASSERT(btl_guiRouletteBet_vtbl, Render, 40);

struct btlGuiRouletteBetSceneHead_tag
{
    u8 unk0[24];
    s64 pfnRun;
};
SIZE_ASSERT(btlGuiRouletteBetSceneHead_tag, 32);
OFFSET_ASSERT(btlGuiRouletteBetSceneHead_tag, unk0, 0);
OFFSET_ASSERT(btlGuiRouletteBetSceneHead_tag, pfnRun, 24);

struct btlGuiRouletteBetSceneLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlGuiRouletteBetSceneLink_tag, 16);
OFFSET_ASSERT(btlGuiRouletteBetSceneLink_tag, unk0, 0);
OFFSET_ASSERT(btlGuiRouletteBetSceneLink_tag, pNext, 8);

struct btlGuiRouletteBetSceneList_tag
{
    btlGuiRouletteBetSceneHead_tag *pHead;
    u8 unk8[48];
    btlGuiRouletteBetSceneTail_tag *pTail;
};
SIZE_ASSERT(btlGuiRouletteBetSceneList_tag, 64);
OFFSET_ASSERT(btlGuiRouletteBetSceneList_tag, pHead, 0);
OFFSET_ASSERT(btlGuiRouletteBetSceneList_tag, unk8, 8);
OFFSET_ASSERT(btlGuiRouletteBetSceneList_tag, pTail, 56);

struct btlGuiRouletteBetSceneTail_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlGuiRouletteBetSceneTail_tag, 16);
OFFSET_ASSERT(btlGuiRouletteBetSceneTail_tag, unk0, 0);
OFFSET_ASSERT(btlGuiRouletteBetSceneTail_tag, pNext, 8);

struct btlGuiRouletteBetScene_tag
{
    u8 unk0[2464];
    btlGuiRouletteBetSceneLink_tag *pLink;
    btlGuiRouletteBetSceneList_tag *pList;
};
SIZE_ASSERT(btlGuiRouletteBetScene_tag, 2480);
OFFSET_ASSERT(btlGuiRouletteBetScene_tag, unk0, 0);
OFFSET_ASSERT(btlGuiRouletteBetScene_tag, pLink, 2464);
OFFSET_ASSERT(btlGuiRouletteBetScene_tag, pList, 2472);
