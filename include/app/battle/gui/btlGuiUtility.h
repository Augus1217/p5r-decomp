#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { 
/// Size 0x8.
struct guiSystemRef_tag
{
    s32 m_PosX; ///< 0x0
    s32 m_PosY; ///< 0x4
};
}
SIZE_ASSERT(btl::guiSystemRef_tag, 8);
OFFSET_ASSERT(btl::guiSystemRef_tag, m_PosX, 0);
OFFSET_ASSERT(btl::guiSystemRef_tag, m_PosY, 4);

/// Size 0x18.
typedef struct btlGuiSpriteParamLink_tag
{
    s64 pPrev; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pNext; ///< 0x10
} btlGuiSpriteParamLink;
SIZE_ASSERT(btlGuiSpriteParamLink, 24);
OFFSET_ASSERT(btlGuiSpriteParamLink, pPrev, 0);
OFFSET_ASSERT(btlGuiSpriteParamLink, unk8, 8);
OFFSET_ASSERT(btlGuiSpriteParamLink, pNext, 16);

/// Size 0x100.
typedef struct btlGuiSpriteParam_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    btlGuiSpriteParamLink *pLink; ///< 0x8
    void *pNode; ///< 0x10
    void *pAction; ///< 0x18
    s64 spBase; ///< 0x20
    void *pList; ///< 0x28
    btlSmartPointerNode *pTailNode; ///< 0x30
    s64 pPanel; ///< 0x38
    s64 spTarget; ///< 0x40
    void *pLinkList; ///< 0x48
    void *pListHead; ///< 0x50
    void *pOrder; ///< 0x58
    s64 spSkill; ///< 0x60
    void *pWarnList; ///< 0x68
    void *pListTail; ///< 0x70
    void *pPrimitive; ///< 0x78
    s64 spAction; ///< 0x80
    btlSmartPointerNodePrev *pPrevRun; ///< 0x88
    btlSmartPointerNode *pPointerNode; ///< 0x90
    void *pPanelLink; ///< 0x98
    s32 screenX; ///< 0xA0
    s32 screenY; ///< 0xA4
    s32 screenZ; ///< 0xA8
    u8 unkac[84]; ///< 0xAC
} btlGuiSpriteParam;
SIZE_ASSERT(btlGuiSpriteParam, 256);
OFFSET_ASSERT(btlGuiSpriteParam, posX, 0);
OFFSET_ASSERT(btlGuiSpriteParam, posY, 4);
OFFSET_ASSERT(btlGuiSpriteParam, pLink, 8);
OFFSET_ASSERT(btlGuiSpriteParam, pNode, 16);
OFFSET_ASSERT(btlGuiSpriteParam, pAction, 24);
OFFSET_ASSERT(btlGuiSpriteParam, spBase, 32);
OFFSET_ASSERT(btlGuiSpriteParam, pList, 40);
OFFSET_ASSERT(btlGuiSpriteParam, pTailNode, 48);
OFFSET_ASSERT(btlGuiSpriteParam, pPanel, 56);
OFFSET_ASSERT(btlGuiSpriteParam, spTarget, 64);
OFFSET_ASSERT(btlGuiSpriteParam, pLinkList, 72);
OFFSET_ASSERT(btlGuiSpriteParam, pListHead, 80);
OFFSET_ASSERT(btlGuiSpriteParam, pOrder, 88);
OFFSET_ASSERT(btlGuiSpriteParam, spSkill, 96);
OFFSET_ASSERT(btlGuiSpriteParam, pWarnList, 104);
OFFSET_ASSERT(btlGuiSpriteParam, pListTail, 112);
OFFSET_ASSERT(btlGuiSpriteParam, pPrimitive, 120);
OFFSET_ASSERT(btlGuiSpriteParam, spAction, 128);
OFFSET_ASSERT(btlGuiSpriteParam, pPrevRun, 136);
OFFSET_ASSERT(btlGuiSpriteParam, pPointerNode, 144);
OFFSET_ASSERT(btlGuiSpriteParam, pPanelLink, 152);
OFFSET_ASSERT(btlGuiSpriteParam, screenX, 160);
OFFSET_ASSERT(btlGuiSpriteParam, screenY, 164);
OFFSET_ASSERT(btlGuiSpriteParam, screenZ, 168);
OFFSET_ASSERT(btlGuiSpriteParam, unkac, 172);

/// Size 0x8.
typedef struct btlGuiSystemRef2_tag
{
    f32 offsetX; ///< 0x0
    f32 scale; ///< 0x4
} btlGuiSystemRef2;
SIZE_ASSERT(btlGuiSystemRef2, 8);
OFFSET_ASSERT(btlGuiSystemRef2, offsetX, 0);
OFFSET_ASSERT(btlGuiSystemRef2, scale, 4);

/// Size 0x8.
typedef struct btlGuiUtility666474ret_tag
{
    btlGuiUtility_666474_ret_t_0_t *unk0; ///< 0x0
} btlGuiUtility666474ret;
SIZE_ASSERT(btlGuiUtility666474ret, 8);
OFFSET_ASSERT(btlGuiUtility666474ret, unk0, 0);

/// Size 0x8.
typedef struct btlGuiUtilityPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} btlGuiUtilityPos;
SIZE_ASSERT(btlGuiUtilityPos, 8);
OFFSET_ASSERT(btlGuiUtilityPos, posX, 0);
OFFSET_ASSERT(btlGuiUtilityPos, posY, 4);

/// Size 0x10.
struct btlGuiUtility_666474_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlGuiUtility_666474_ret_t_0_t, 16);
OFFSET_ASSERT(btlGuiUtility_666474_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(btlGuiUtility_666474_ret_t_0_t, unk8, 8);

/// Size 0x8.
struct btlGuiUtility_666588_ret_t
{
    btlGuiUtility_666588_ret_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(btlGuiUtility_666588_ret_t, 8);
OFFSET_ASSERT(btlGuiUtility_666588_ret_t, unk0, 0);

/// Size 0x10.
struct btlGuiUtility_666588_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlGuiUtility_666588_ret_t_0_t, 16);
OFFSET_ASSERT(btlGuiUtility_666588_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(btlGuiUtility_666588_ret_t_0_t, unk8, 8);

/// Size 0x8.
struct btlGuiUtility_666864_ret_t
{
    btlGuiUtility_666864_ret_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(btlGuiUtility_666864_ret_t, 8);
OFFSET_ASSERT(btlGuiUtility_666864_ret_t, unk0, 0);

/// Size 0x10.
struct btlGuiUtility_666864_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlGuiUtility_666864_ret_t_0_t, 16);
OFFSET_ASSERT(btlGuiUtility_666864_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(btlGuiUtility_666864_ret_t_0_t, unk8, 8);

/// Size 0x8.
class gameBattleCreator_tag
{
public:
    virtual ~gameBattleCreator_tag();
};
SIZE_ASSERT(gameBattleCreator, 8);

/// Size 0x8.
struct sub_666D30_ret_t
{
    sub_666D30_ret_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(sub_666D30_ret_t, 8);
OFFSET_ASSERT(sub_666D30_ret_t, unk0, 0);

/// Size 0x10.
struct sub_666D30_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(sub_666D30_ret_t_0_t, 16);
OFFSET_ASSERT(sub_666D30_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_666D30_ret_t_0_t, unk8, 8);

extern "C" {
s32 btlGuiUtilityIsSkillAnimPending(void);
s32 btlGuiUtilityIsSkillAnimDone(void);
char btlGuiUtilitySetScaledPos(sprWork_s *sprite, f32 x, f32 y, f32 z);
s64 btlGuiUtilitySetupScaleCenterSprite(sprWork_s *a0, s32 a1, btlGuiUtilityPos *a2, char a3, char a4, u32 a5, long double a6, long double a7);
long double btlGuiUtilitySetupSpriteExtra(u32 a0, sprWork_s *a1, s32 a2, btlGuiUtilityPos *a3, char a4, char a5, u32 a6, long double a7, long double a8);
s64 btlGuiUtilitySetupSpriteBase(sprWork_s *a0, s64 a1, btlGuiUtilityPos *a2, char a3, u32 a4, long double a5, long double a6, long double a7);
btlGuiUtility666474ret *btlGuiUtilitySetupSpriteScaleCenter(sprWork_s *a0, s64 a1, btlGuiUtilityPos *a2, u32 a3, char a4, char a5, long double a6, long double a7);
btlGuiUtility_666588_ret_t *btlGuiUtilitySetupSpriteVariant(void);
char btlGuiUtilityDraw3DSprite(sprWork_s *spr, s32 sprId, btlGuiUtilityPos *pos, u32 prio, btlGuiSpriteParam *param, u32 color, bool center, f32 rotZ, f32 scale);
s64 btlGuiUtilitySetupSpriteOffset(sprWork_s *a0, s64 a1, btlGuiUtilityPos *a2, u32 a3, btlGuiUtilityPos *a4, u32 a5, char a6, long double a7, long double a8);
btlGuiUtility_666864_ret_t *btlGuiUtilitySetupSpriteScaleFlag(sprWork_s *a0, s64 a1, btlGuiUtilityPos *a2, u32 a3, u32 a4, char a5, char a6, char a7, long double a8, long double a9, long double a10);
s64 btlGuiUtilitySetupSpriteFit(sprWork_s *a0, s64 a1, btlGuiUtilityPos *a2, btlGuiUtilityPos *a3, u32 a4, u32 a5, char a6, char a7, long double a8);
s64 btlGuiUtilitySetupSpriteExact(sprWork_s *a0, s64 a1, btlGuiUtilityPos *a2, u32 a3, u32 a4, char a5, long double a6, f64 a7, f64 a8, long double a9, long double a10);
s64 btlGuiUtilitySetupSpriteFullWidth(sprWork_s *a0, s64 a1, btlGuiUtilityPos *a2, u32 a3, long double a4);
void btlIgnoreRender(void);
void btlIgnoreUpdate(void);
s32 btlGuiDrawFontExLarge(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data);
sub_666D30_ret_t *btlFontCreateJobScaled(long double a1, long double a2, s32 a3, char a4, u8 a5, s64 a6, char a7, s64 a8, char a9, u64 *a10, long double a11, f32 a12);
s64 btlGuiDrawFontAtScreenWidth(char *pStr, char no, char style);
void btlRenderIndexedQuads(u32 prio, u8 primType, gfdIm2DVertexG4 *verts, s32 count, void *idx, s32 idxCount, u32 flags);
void btlRenderQuads(u32 prio, u32 primType, gfdIm2DVertex *pVerts, u32 count, s64 flags);
void btlPrimDrawRectScaled(polygonRectColor *pRects, u32 a1, u32 alpha, u32 prio, bool noScale, f32 x, f32 y, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void btlDrawPolygonRect(polygonRectColor *pRects, u32 a1, u32 alpha, u32 prio, f32 x, f32 y, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 offX, f32 offY);
f32 btlScaleCurveSplit09(f32 time);
f32 btlScaleCurveSplit08(f32 time);
f32 btlScaleCurveSplit08Wide(f32 time);
f32 btlScaleCurveSplit07(f32 time);
f64 btlDrawFullScreenQuad(s64 a1);
s64 btlPackageIsEncountBattle(btl::Package *a0);
long double btlPackageGetEncountRatio(btl::Package *a0);
extern const char *itfMesManagerTaskVtbl HIDDEN;
}

namespace btl { namespace CommandPanelUtility { void TargetSelect(btl::Package *pkg, gfw::SmartPointer<btl::Action> spTarget, u16 skill, gfw::PointerList<gfw::SmartPointer<btl::Action> >*targetList, gfw::PointerList<gfw::SmartPointer<btl::Action> >*correspondList, u32 key); } }
namespace btl { namespace CommandPanelUtility { void DrawTextMessage(sprWork_s *hSprite, char *pMess, gfdCommonVec2 &position, f32 widthscale, char select, u32 bgframe); } }
namespace btl { namespace CommandPanelUtility { void TargetSelect2(btl::Package *pkg, gfw::SmartPointer<btl::Action> spTarget, u16 skill, gfw::PointerList<gfw::SmartPointer<btl::Action> >*targetList, gfw::PointerList<gfw::SmartPointer<btl::Action> >*correspondList, u32 key, u32 *oldcursor); } }
namespace btl { namespace CommandPanelUtility { s64 Draw2DSprite(sprWork_s *a0, u32 a1, gfw::Vec2 &a2, f32 a3); } }
namespace btl { namespace CommandPanelUtility { void Draw2DCircle(gfw::Vec2 &a0, gfw::Vec2 &a1, u32 a2); } }
namespace btl { namespace CommandPanelUtility { void Draw2DText(char *pMess, gfw::Vec2 &pos, u32 color, u32 style, f32 rot); } }
