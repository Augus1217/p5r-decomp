#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { 
struct guiSystemRef_tag
{
    s32 m_PosX;
    s32 m_PosY;
};
}
SIZE_ASSERT(btl_guiSystemRef_tag, 8);
OFFSET_ASSERT(btl_guiSystemRef_tag, m_PosX, 0);
OFFSET_ASSERT(btl_guiSystemRef_tag, m_PosY, 4);

struct btlGuiSpriteParamLink_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlGuiSpriteParamLink_tag, 24);
OFFSET_ASSERT(btlGuiSpriteParamLink_tag, unk0, 0);
OFFSET_ASSERT(btlGuiSpriteParamLink_tag, pNext, 16);

struct btlGuiSpriteParam_tag
{
    f32 posX;
    f32 posY;
    btlGuiSpriteParamLink_tag *pLink;
    u8 unk10[240];
};
SIZE_ASSERT(btlGuiSpriteParam_tag, 256);
OFFSET_ASSERT(btlGuiSpriteParam_tag, posX, 0);
OFFSET_ASSERT(btlGuiSpriteParam_tag, posY, 4);
OFFSET_ASSERT(btlGuiSpriteParam_tag, pLink, 8);
OFFSET_ASSERT(btlGuiSpriteParam_tag, unk10, 16);

struct btlGuiSystemRef2_tag
{
    u8 unk0[4];
    f32 scale;
};
SIZE_ASSERT(btlGuiSystemRef2_tag, 8);
OFFSET_ASSERT(btlGuiSystemRef2_tag, unk0, 0);
OFFSET_ASSERT(btlGuiSystemRef2_tag, scale, 4);

struct btlGuiUtility666474ret_tag
{
    btlGuiUtility_666474_ret_t_0_t *unk0;
};
SIZE_ASSERT(btlGuiUtility666474ret_tag, 8);
OFFSET_ASSERT(btlGuiUtility666474ret_tag, unk0, 0);

struct btlGuiUtilityPos_tag
{
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(btlGuiUtilityPos_tag, 8);
OFFSET_ASSERT(btlGuiUtilityPos_tag, posX, 0);
OFFSET_ASSERT(btlGuiUtilityPos_tag, posY, 4);

struct btlGuiUtility_666474_ret_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGuiUtility_666474_ret_t_0_t, 16);
OFFSET_ASSERT(btlGuiUtility_666474_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(btlGuiUtility_666474_ret_t_0_t, unk8, 8);

struct btlGuiUtility_666588_ret_t
{
    btlGuiUtility_666588_ret_t_0_t *unk0;
};
SIZE_ASSERT(btlGuiUtility_666588_ret_t, 8);
OFFSET_ASSERT(btlGuiUtility_666588_ret_t, unk0, 0);

struct btlGuiUtility_666588_ret_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGuiUtility_666588_ret_t_0_t, 16);
OFFSET_ASSERT(btlGuiUtility_666588_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(btlGuiUtility_666588_ret_t_0_t, unk8, 8);

struct btlGuiUtility_666864_ret_t
{
    btlGuiUtility_666864_ret_t_0_t *unk0;
};
SIZE_ASSERT(btlGuiUtility_666864_ret_t, 8);
OFFSET_ASSERT(btlGuiUtility_666864_ret_t, unk0, 0);

struct btlGuiUtility_666864_ret_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGuiUtility_666864_ret_t_0_t, 16);
OFFSET_ASSERT(btlGuiUtility_666864_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(btlGuiUtility_666864_ret_t_0_t, unk8, 8);

struct gameBattleCreator_tag
{
    virtual ~gameBattleCreator_tag();
};
SIZE_ASSERT(gameBattleCreator_tag, 8);

struct gameBattleCreator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(gameBattleCreator_tag *, s64, s64);
};
SIZE_ASSERT(gameBattleCreator_tag_vtbl, 24);
OFFSET_ASSERT(gameBattleCreator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(gameBattleCreator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(gameBattleCreator_tag_vtbl, vf2, 16);

struct sub_666D30_ret_t
{
    sub_666D30_ret_t_0_t *unk0;
};
SIZE_ASSERT(sub_666D30_ret_t, 8);
OFFSET_ASSERT(sub_666D30_ret_t, unk0, 0);

struct sub_666D30_ret_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(sub_666D30_ret_t_0_t, 16);
OFFSET_ASSERT(sub_666D30_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_666D30_ret_t_0_t, unk8, 8);

extern "C" {
s64 btlGuiUtilityIsSkillAnimPending(void);
s64 btlGuiUtilityIsSkillAnimDone(void);
s64 btlGuiUtilitySetScaledPos(sprWork_s *a0, f32 a1, f32 a2, f32 a3);
s64 btlGuiUtilitySetupScaleCenterSprite(sprWork_s *a0, s32 a1, btlGuiUtilityPos_tag *a2, char a3, char a4, u32 a5, long double a6, long double a7);
long double btlGuiUtilitySetupSpriteExtra(u32 a0, sprWork_s *a1, s32 a2, btlGuiUtilityPos_tag *a3, char a4, char a5, u32 a6, long double a7, long double a8);
s64 btlGuiUtilitySetupSpriteBase(sprWork_s *a0, s64 a1, btlGuiUtilityPos_tag *a2, char a3, u32 a4, long double a5, long double a6, long double a7);
btlGuiUtility666474ret_tag *btlGuiUtilitySetupSpriteScaleCenter(sprWork_s *a0, s64 a1, btlGuiUtilityPos_tag *a2, u32 a3, char a4, char a5, long double a6, long double a7);
btlGuiUtility_666588_ret_t *btlGuiUtilitySetupSpriteVariant(void);
s64 btlGuiUtilityDraw3DSprite(sprWork_s *a0, s64 a1, btlGuiUtilityPos_tag *a2, u32 a3, btlGuiSpriteParam_tag *a4, u32 a5, char a6, long double a7, long double a8);
s64 btlGuiUtilitySetupSpriteOffset(sprWork_s *a0, s64 a1, btlGuiUtilityPos_tag *a2, u32 a3, btlGuiUtilityPos_tag *a4, u32 a5, char a6, long double a7, long double a8);
btlGuiUtility_666864_ret_t *btlGuiUtilitySetupSpriteScaleFlag(sprWork_s *a0, s64 a1, btlGuiUtilityPos_tag *a2, u32 a3, u32 a4, char a5, char a6, char a7, long double a8, long double a9, long double a10);
s64 btlGuiUtilitySetupSpriteFit(sprWork_s *a0, s64 a1, btlGuiUtilityPos_tag *a2, btlGuiUtilityPos_tag *a3, u32 a4, u32 a5, char a6, char a7, long double a8);
s64 btlGuiUtilitySetupSpriteExact(sprWork_s *a0, s64 a1, btlGuiUtilityPos_tag *a2, u32 a3, u32 a4, char a5, long double a6, f64 a7, f64 a8, long double a9, long double a10);
s64 btlGuiUtilitySetupSpriteFullWidth(sprWork_s *a0, s64 a1, btlGuiUtilityPos_tag *a2, u32 a3, long double a4);
void btlIgnoreRender(void);
void btlIgnoreUpdate(void);
s64 btlGuiDrawFontExLarge(s64 a0, s64 a1, s64 a2, char *a3, s64 a4, s64 a5, f32 a6, f32 a7, long double a8);
sub_666D30_ret_t *btlFontCreateJobScaled(long double a1, long double a1_, s32 a3, char a4, u8 a5, s64 a6, char a7, s64 a8, char a9, u64 *a10, long double a11, f32 a12);
s64 btlGuiDrawFontAtScreenWidth(char *a0, char a1, char a2);
s64 btlRenderIndexedQuads(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 btlRenderQuads(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
void btlPrimDrawRectScaled(s64 a0, s64 a1, s64 a2, s64 a3, char a4, f32 a5, f32 a6, long double a7, f32 a8, long double a9, long double a10, long double a11, long double a12);
void btlDrawPolygonRect(s64 a0, s64 a1, s64 a2, s64 a3, f32 a4, f32 a5, long double a6, f32 a7, long double a8, long double a9, long double a10, long double a11, f32 a12, f32 a13);
f32 btlScaleCurveSplit09(f32 a1);
f32 btlScaleCurveSplit08(f32 a1);
f32 btlScaleCurveSplit08Wide(f32 a0);
f32 btlScaleCurveSplit07(f32 a1);
f64 btlDrawFullScreenQuad(s64 a1);
s64 btlPackageIsEncountBattle(btl_Package *a0);
long double btlPackageGetEncountRatio(btl_Package *a0);
}

namespace btl { namespace CommandPanelUtility { void TargetSelect(btl_Package*pkg, gfw::SmartPointer<btl_Action> spTarget, unsigned short skill, gfw::PointerList<gfw::SmartPointer<btl_Action> >*targetList, gfw::PointerList<gfw::SmartPointer<btl_Action> >*correspondList, unsigned int key); } }
namespace btl { namespace CommandPanelUtility { void DrawTextMessage(sprWork_s*hSprite, char*pMess, gfdCommonVec2_tag&position, float widthscale, char select, unsigned int bgframe); } }
namespace btl { namespace CommandPanelUtility { void TargetSelect2(btl_Package*pkg, gfw::SmartPointer<btl_Action> spTarget, unsigned short skill, gfw::PointerList<gfw::SmartPointer<btl_Action> >*targetList, gfw::PointerList<gfw::SmartPointer<btl_Action> >*correspondList, unsigned int key, unsigned int*oldcursor); } }
namespace btl { namespace CommandPanelUtility { s64 Draw2DSprite(sprWork_s*a0, unsigned int a1, gfw_Vec2&a2, float a3); } }
namespace btl { namespace CommandPanelUtility { void Draw2DCircle(gfw_Vec2&a0, gfw_Vec2&a1, unsigned int a2); } }
namespace btl { namespace CommandPanelUtility { void Draw2DText(char*pMess, gfw_Vec2&pos, unsigned int color, unsigned int style, float rot); } }
