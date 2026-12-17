#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLMotion_tag
{
    u8 unk0[100];
    s32 flags;
    u8 unk68[40];
    s64 pState;
    s64 pParams;
};
SIZE_ASSERT(gfdEPLMotion_tag, 160);
OFFSET_ASSERT(gfdEPLMotion_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLMotion_tag, flags, 100);
OFFSET_ASSERT(gfdEPLMotion_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLMotion_tag, pState, 144);
OFFSET_ASSERT(gfdEPLMotion_tag, pParams, 152);

struct gfdEPLPolygonInstance_tag
{
    u8 unk0[8];
    s32 id;
    u8 unkc[88];
    s32 flags;
    gfdEplPolygonRef_tag *pClip;
    u8 unk70[32];
    gfdEplPolygonParam_tag *pState;
    u8 pParams[888];
    u8 isActive;
    u8 pad_411[7];
};
SIZE_ASSERT(gfdEPLPolygonInstance_tag, 1048);
OFFSET_ASSERT(gfdEPLPolygonInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonInstance_tag, id, 8);
OFFSET_ASSERT(gfdEPLPolygonInstance_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLPolygonInstance_tag, flags, 100);
OFFSET_ASSERT(gfdEPLPolygonInstance_tag, pClip, 104);
OFFSET_ASSERT(gfdEPLPolygonInstance_tag, unk70, 112);
OFFSET_ASSERT(gfdEPLPolygonInstance_tag, pState, 144);
OFFSET_ASSERT(gfdEPLPolygonInstance_tag, pParams, 152);
OFFSET_ASSERT(gfdEPLPolygonInstance_tag, isActive, 1040);

struct gfdEPLPolygonRender_tag
{
    gfdEPLPolygonInstance_tag *pInstance;
    s64 slotIndex;
};
SIZE_ASSERT(gfdEPLPolygonRender_tag, 16);
OFFSET_ASSERT(gfdEPLPolygonRender_tag, pInstance, 0);
OFFSET_ASSERT(gfdEPLPolygonRender_tag, slotIndex, 8);

struct gfdEplMotionUpdateParam_tag
{
    gfdEPLMotion_tag *pMotion;
    f32 deltaTime;
    u8 pad_c[4];
};
SIZE_ASSERT(gfdEplMotionUpdateParam_tag, 16);
OFFSET_ASSERT(gfdEplMotionUpdateParam_tag, pMotion, 0);
OFFSET_ASSERT(gfdEplMotionUpdateParam_tag, deltaTime, 8);

struct gfdEplPolygonParam_tag
{
    u8 unk0[16];
    f32 unk10;
};
SIZE_ASSERT(gfdEplPolygonParam_tag, 20);
OFFSET_ASSERT(gfdEplPolygonParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonParam_tag, unk10, 16);

struct gfdEplPolygonRef_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(gfdEplPolygonRef_tag, 16);
OFFSET_ASSERT(gfdEplPolygonRef_tag, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonRef_tag, pData, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonBoardGeometrySetup(gfdEPLPolygonJob_tag *a0, gfdEPLPolygon_tag *a1, s32 a2);
s64 gfdEPLPolygonBoardCreateNull(void);
void gfdEPLPolygonBoardReleaseNull(void);
void gfdEPLPolygonBoardUpdateMotion(gfdEplMotionUpdateParam_tag *arg);
s64 *gfdEplPolygonBoardRender(gfdEPLPolygonRender_tag *arg);
s64 *gfdEPLPolygonBoardRenderHalf(gfdEPLPolygonRender_tag *arg);
s64 *gfdEPLPolygonBoardRenderFade(gfdEPLPolygonRender_tag *arg);
#ifdef __cplusplus
}
#endif
