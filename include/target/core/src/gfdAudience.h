#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct gameAudienceDraw
{
    virtual ~gameAudienceDraw();
};
#else
struct gameAudienceDraw
{
    gameAudienceDraw_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameAudienceDraw, 8);

struct gameAudienceDraw_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*AudienceGetRoleObject)(void);
};
SIZE_ASSERT(gameAudienceDraw_vtbl, 24);
OFFSET_ASSERT(gameAudienceDraw_vtbl, dtor, 0);
OFFSET_ASSERT(gameAudienceDraw_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameAudienceDraw_vtbl, AudienceGetRoleObject, 16);

#ifdef __cplusplus
struct gameAudienceReception
{
    virtual ~gameAudienceReception();
};
#else
struct gameAudienceReception
{
    gameAudienceReception_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameAudienceReception, 8);

struct gameAudienceReception_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*AudienceGetListHead)(void);
};
SIZE_ASSERT(gameAudienceReception_vtbl, 24);
OFFSET_ASSERT(gameAudienceReception_vtbl, dtor, 0);
OFFSET_ASSERT(gameAudienceReception_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameAudienceReception_vtbl, AudienceGetListHead, 16);

struct gfdAudienceAllocator_tag
{
    gfdAudienceBlock_tag *pBlock;
};
SIZE_ASSERT(gfdAudienceAllocator_tag, 8);
OFFSET_ASSERT(gfdAudienceAllocator_tag, pBlock, 0);

struct gfdAudienceBlock_tag
{
    u8 unk0[16];
    s64 pVtable;
};
SIZE_ASSERT(gfdAudienceBlock_tag, 24);
OFFSET_ASSERT(gfdAudienceBlock_tag, unk0, 0);
OFFSET_ASSERT(gfdAudienceBlock_tag, pVtable, 16);

struct gfdAudienceCtx_tag
{
    u8 unk0[4272];
    s64 pOwner;
};
SIZE_ASSERT(gfdAudienceCtx_tag, 4280);
OFFSET_ASSERT(gfdAudienceCtx_tag, unk0, 0);
OFFSET_ASSERT(gfdAudienceCtx_tag, pOwner, 4272);

struct gfdAudienceNetworkState_tag
{
    u8 unk0[8];
    gfdAudienceAllocator_tag *pAllocator;
    s64 pRefObject;
};
SIZE_ASSERT(gfdAudienceNetworkState_tag, 24);
OFFSET_ASSERT(gfdAudienceNetworkState_tag, unk0, 0);
OFFSET_ASSERT(gfdAudienceNetworkState_tag, pAllocator, 8);
OFFSET_ASSERT(gfdAudienceNetworkState_tag, pRefObject, 16);

struct gfdAudienceSourceState_tag
{
    u8 unk0[17];
    u8 state;
};
SIZE_ASSERT(gfdAudienceSourceState_tag, 18);
OFFSET_ASSERT(gfdAudienceSourceState_tag, unk0, 0);
OFFSET_ASSERT(gfdAudienceSourceState_tag, state, 17);

struct gfdAudienceSource_tag
{
    u8 unk0[416];
    gfdAudienceSourceState_tag *pState;
};
SIZE_ASSERT(gfdAudienceSource_tag, 424);
OFFSET_ASSERT(gfdAudienceSource_tag, unk0, 0);
OFFSET_ASSERT(gfdAudienceSource_tag, pState, 416);

struct gfdDebugInfo_tag
{
    u8 unk0[4];
    s32 valX;
    s32 valY;
    s32 valZ;
    s32 valW;
    u8 showFirst;
    u8 showSecond;
    u8 pad_16[2];
};
SIZE_ASSERT(gfdDebugInfo_tag, 24);
OFFSET_ASSERT(gfdDebugInfo_tag, unk0, 0);
OFFSET_ASSERT(gfdDebugInfo_tag, valX, 4);
OFFSET_ASSERT(gfdDebugInfo_tag, valY, 8);
OFFSET_ASSERT(gfdDebugInfo_tag, valZ, 12);
OFFSET_ASSERT(gfdDebugInfo_tag, valW, 16);
OFFSET_ASSERT(gfdDebugInfo_tag, showFirst, 20);
OFFSET_ASSERT(gfdDebugInfo_tag, showSecond, 21);

struct gfdNewsPaperTask_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(gfdNewsPaperTask_tag, 80);
OFFSET_ASSERT(gfdNewsPaperTask_tag, unk0, 0);
OFFSET_ASSERT(gfdNewsPaperTask_tag, pState, 72);

struct itfAllocatorRefBlock_tag
{
    u8 unk0[16];
    s64 fnAlloc;
};
SIZE_ASSERT(itfAllocatorRefBlock_tag, 24);
OFFSET_ASSERT(itfAllocatorRefBlock_tag, unk0, 0);
OFFSET_ASSERT(itfAllocatorRefBlock_tag, fnAlloc, 16);

struct itfAllocatorRef_tag
{
    itfAllocatorRefBlock_tag *pBlock;
};
SIZE_ASSERT(itfAllocatorRef_tag, 8);
OFFSET_ASSERT(itfAllocatorRef_tag, pBlock, 0);

struct itfBackMenu_tag
{
    u8 unk0[8];
    itfAllocatorRef_tag *pAllocRef;
    s64 pRefObject;
};
SIZE_ASSERT(itfBackMenu_tag, 24);
OFFSET_ASSERT(itfBackMenu_tag, unk0, 0);
OFFSET_ASSERT(itfBackMenu_tag, pAllocRef, 8);
OFFSET_ASSERT(itfBackMenu_tag, pRefObject, 16);

#ifdef __cplusplus
extern "C" {
#endif
void gfdAudienceMarkReady(void);
u32 *gfdAudienceNetworkEnsure(gfdAudienceNetworkState_tag *a0);
u32 *gfdAudienceReceptionStart(gfdTask_tag *a0);
s64 gfdAudienceDrawProc(gfdTask_tag *a0);
s64 gfdAudienceTaskDestroy(gfdTask_tag *a0);
s64 gfdAudienceIsActive(void);
void gfdAudienceRequestStop(void);
s64 gfdAudienceIsReceptionStarted(void);
void gfdAudienceSetDrawFlag(s64 a0);
u32 *subBackMenuCreate(itfBackMenu_tag *a0);
s64 subAudienceUpdate(gfdTask_tag *a0, long double a1);
s64 itfAudienceUiIsActive(void);
s64 itfAudienceUiIsBusyState(void);
s64 gfdAudienceRefreshState(void);
s64 itfAudienceUiSetText(s64 a1, s64 a1_);
gfdTask_tag *gfdAudienceSetParam(s32 a0);
s64 gfdAudienceCopySlot(s32 slot, void *src, u32 size);
s64 gfdAudienceGetListHead(void);
s64 gfdAudienceGetRoleObject(void);
s64 gfdNewsPaperUpdate(gfdNewsPaperTask_tag *a0, u32 a1, char *a2, u32 a3);
s64 gfdSocialFree(gfdTask_tag *a0);
void gfdDebugInfoDraw(s64 a0, gfdDebugInfo_tag *a1);
s64 gfdAudienceSourceSet(gfdAudienceCtx_tag *a0, gfdAudienceSource_tag *a1);
#ifdef __cplusplus
}
#endif
