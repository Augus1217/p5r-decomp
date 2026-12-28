#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x18.
class gameAudienceDraw
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRef; ///< 0x10

    virtual ~gameAudienceDraw();
    virtual s64 AudienceGetRoleObject();

    static void operator delete(void *p);
};
SIZE_ASSERT(gameAudienceDraw, 24);
OFFSET_ASSERT(gameAudienceDraw, m_pAllocator, 8);
OFFSET_ASSERT(gameAudienceDraw, m_pRef, 16);
#endif

#ifdef __cplusplus
/// Size 0x18.
class gameAudienceReception
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRef; ///< 0x10

    virtual ~gameAudienceReception();
    virtual s64 AudienceGetListHead();

    static void operator delete(void *p);
};
SIZE_ASSERT(gameAudienceReception, 24);
OFFSET_ASSERT(gameAudienceReception, m_pAllocator, 8);
OFFSET_ASSERT(gameAudienceReception, m_pRef, 16);
#endif

/// Size 0x10B8.
typedef struct gfdAudienceCtx_tag
{
    u8 unk0[4272]; ///< 0x0
    s64 pOwner; ///< 0x10B0
} gfdAudienceCtx;
SIZE_ASSERT(gfdAudienceCtx, 4280);
OFFSET_ASSERT(gfdAudienceCtx, unk0, 0);
OFFSET_ASSERT(gfdAudienceCtx, pOwner, 4272);

/// Size 0x18.
typedef struct gfdAudienceNetworkState_tag
{
    void **pVtable; ///< 0x0
#ifdef __cplusplus
    utlAllocator *pAllocator; ///< 0x8
#else
    void *pAllocator; ///< 0x8
#endif
    utlRefObject *pRefObject; ///< 0x10
} gfdAudienceNetworkState;
SIZE_ASSERT(gfdAudienceNetworkState, 24);
OFFSET_ASSERT(gfdAudienceNetworkState, pVtable, 0);
OFFSET_ASSERT(gfdAudienceNetworkState, pAllocator, 8);
OFFSET_ASSERT(gfdAudienceNetworkState, pRefObject, 16);

/// Size 0x12.
typedef struct gfdAudienceSourceState_tag
{
    u8 unk0[17]; ///< 0x0
    u8 state; ///< 0x11
} gfdAudienceSourceState;
SIZE_ASSERT(gfdAudienceSourceState, 18);
OFFSET_ASSERT(gfdAudienceSourceState, unk0, 0);
OFFSET_ASSERT(gfdAudienceSourceState, state, 17);

/// Size 0x1A8.
typedef struct gfdAudienceSource_tag
{
    u8 unk0[416]; ///< 0x0
    gfdAudienceSourceState *pState; ///< 0x1A0
} gfdAudienceSource;
SIZE_ASSERT(gfdAudienceSource, 424);
OFFSET_ASSERT(gfdAudienceSource, unk0, 0);
OFFSET_ASSERT(gfdAudienceSource, pState, 416);

/// Size 0x18.
typedef struct gfdDebugInfo_tag
{
    u8 unk0[4]; ///< 0x0
    s32 valX; ///< 0x4
    s32 valY; ///< 0x8
    s32 valZ; ///< 0xC
    s32 valW; ///< 0x10
    u8 showFirst; ///< 0x14
    u8 showSecond; ///< 0x15
    u8 pad_16[2]; ///< 0x16
} gfdDebugInfo;
SIZE_ASSERT(gfdDebugInfo, 24);
OFFSET_ASSERT(gfdDebugInfo, unk0, 0);
OFFSET_ASSERT(gfdDebugInfo, valX, 4);
OFFSET_ASSERT(gfdDebugInfo, valY, 8);
OFFSET_ASSERT(gfdDebugInfo, valZ, 12);
OFFSET_ASSERT(gfdDebugInfo, valW, 16);
OFFSET_ASSERT(gfdDebugInfo, showFirst, 20);
OFFSET_ASSERT(gfdDebugInfo, showSecond, 21);

/// Size 0x50.
typedef struct gfdNewsPaperTask_tag
{
    u8 unk0[56]; ///< 0x0
    gfdExtensionPair *pGammaPairs[2]; ///< 0x38
    s64 pState; ///< 0x48
} gfdNewsPaperTask;
SIZE_ASSERT(gfdNewsPaperTask, 80);
OFFSET_ASSERT(gfdNewsPaperTask, unk0, 0);
OFFSET_ASSERT(gfdNewsPaperTask, pGammaPairs, 56);
OFFSET_ASSERT(gfdNewsPaperTask, pState, 72);

/// Size 0x18.
typedef struct itfAllocatorRefBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 fnAlloc; ///< 0x10
} itfAllocatorRefBlock;
SIZE_ASSERT(itfAllocatorRefBlock, 24);
OFFSET_ASSERT(itfAllocatorRefBlock, unk0, 0);
OFFSET_ASSERT(itfAllocatorRefBlock, fnAlloc, 16);

/// Size 0x8.
typedef struct itfAllocatorRef_tag
{
    itfAllocatorRefBlock *pBlock; ///< 0x0
} itfAllocatorRef;
SIZE_ASSERT(itfAllocatorRef, 8);
OFFSET_ASSERT(itfAllocatorRef, pBlock, 0);

/// Size 0x10B0.
typedef struct itfAudienceWork_tag
{
    u8 unk0[2952]; ///< 0x0
    u8 textBuf[256]; ///< 0xB88
    s32 columnNum; ///< 0xC88
    u8 slotText[4][256]; ///< 0xC8C
    s32 state; ///< 0x108C
    s32 posX; ///< 0x1090
    s32 posY; ///< 0x1094
    s32 itemIdx; ///< 0x1098
    s32 itemNum; ///< 0x109C
    void *pData; ///< 0x10A0
    s32 dataSize; ///< 0x10A8
    u8 unk10ac[4]; ///< 0x10AC
} itfAudienceWork;
SIZE_ASSERT(itfAudienceWork, 4272);
OFFSET_ASSERT(itfAudienceWork, unk0, 0);
OFFSET_ASSERT(itfAudienceWork, textBuf, 2952);
OFFSET_ASSERT(itfAudienceWork, columnNum, 3208);
OFFSET_ASSERT(itfAudienceWork, slotText, 3212);
OFFSET_ASSERT(itfAudienceWork, state, 4236);
OFFSET_ASSERT(itfAudienceWork, posX, 4240);
OFFSET_ASSERT(itfAudienceWork, posY, 4244);
OFFSET_ASSERT(itfAudienceWork, itemIdx, 4248);
OFFSET_ASSERT(itfAudienceWork, itemNum, 4252);
OFFSET_ASSERT(itfAudienceWork, pData, 4256);
OFFSET_ASSERT(itfAudienceWork, dataSize, 4264);
OFFSET_ASSERT(itfAudienceWork, unk10ac, 4268);

/// Size 0x18.
typedef struct itfBackMenu_tag
{
    s64 pVtbl; ///< 0x0
    itfAllocatorRef *pAllocRef; ///< 0x8
    utlRefObject *pRefObject; ///< 0x10
} itfBackMenu;
SIZE_ASSERT(itfBackMenu, 24);
OFFSET_ASSERT(itfBackMenu, pVtbl, 0);
OFFSET_ASSERT(itfBackMenu, pAllocRef, 8);
OFFSET_ASSERT(itfBackMenu, pRefObject, 16);

#ifdef __cplusplus
extern "C" {
#endif
void gfdAudienceMarkReady(void);
u32 *gfdAudienceNetworkEnsure(gfdAudienceNetworkState *pState);
gfdTask *gfdAudienceReceptionStart(gfdTask *pParent);
s64 gfdAudienceDrawProc(gfdTask *a0) HIDDEN;
s64 gfdAudienceTaskDestroy(gfdTask *a0) HIDDEN;
s32 gfdAudienceIsActive(void);
void gfdAudienceRequestStop(void);
s32 gfdAudienceIsReceptionStarted(void);
void gfdAudienceSetDrawFlag(s64 a0);
u32 *subBackMenuCreate(itfBackMenu *pMenu);
s64 subAudienceUpdate(gfdTask *a0, long double a1) HIDDEN;
s32 itfAudienceUiIsActive(void);
bool itfAudienceUiIsBusyState(void);
s64 gfdAudienceRefreshState(void);
void *itfAudienceUiSetText(const void *pSrc, u32 size);
gfdTask *gfdAudienceSetParam(s32 columnCount);
s64 gfdAudienceCopySlot(s32 slot, void *src, u32 size);
s64 gfdAudienceGetListHead(void);
s64 gfdAudienceGetRoleObject(void);
s64 gfdNewsPaperUpdate(gfdNewsPaperTask *a0, u32 a1, char *a2, u32 a3) HIDDEN;
s64 gfdSocialFree(gfdTask *a0) HIDDEN;
void gfdDebugInfoDraw(s64 a0, gfdDebugInfo *a1) HIDDEN;
s64 gfdAudienceSourceSet(gfdAudienceCtx *a0, gfdAudienceSource *a1) HIDDEN;
extern const char *gfdAudienceClassName;
extern const char *gfdAudienceRoleName;
extern const char *GFD_DEBUG_INFO_LABELS[11] HIDDEN;
extern const char *GFD_DEBUG_INFO_TITLES[11] HIDDEN;
extern void **gfdAudienceReceptionVtable HIDDEN;
extern void *gfdAudienceRoleObject HIDDEN;
extern u8 gfdAudienceReceptionStarted HIDDEN;
extern void *gfdAudienceState HIDDEN;
extern void *gfdAudienceDrawState HIDDEN;
extern void *gfdAudienceNetworkEntry HIDDEN;
extern void *gfdAudienceNetworkEntryHandler HIDDEN;
extern void *subBackSwitchName HIDDEN;
extern void *subBackSwitchEntries HIDDEN;
#ifdef __cplusplus
}
#endif
