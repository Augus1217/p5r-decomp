#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x6C0.
typedef struct btlTalkLoaderFiles_tag
{
    u8 unk0[1712]; ///< 0x0
    s64 pFile; ///< 0x6B0
    s64 pEnFile; ///< 0x6B8
} btlTalkLoaderFiles;
SIZE_ASSERT(btlTalkLoaderFiles, 1728);
OFFSET_ASSERT(btlTalkLoaderFiles, unk0, 0);
OFFSET_ASSERT(btlTalkLoaderFiles, pFile, 1712);
OFFSET_ASSERT(btlTalkLoaderFiles, pEnFile, 1720);

/// Size 0x990.
typedef struct btlTalkRenderSet_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pRefSlot; ///< 0x18
    s64 pMsgBlock; ///< 0x20
    u8 unk28[596]; ///< 0x28
    s32 tableId; ///< 0x27C
    u8 unk280[176]; ///< 0x280
    s64 pRefNode; ///< 0x330
    s64 pGui; ///< 0x338
    u8 unk340[16]; ///< 0x340
    s64 pHeadRef; ///< 0x350
    s64 pRootGui; ///< 0x358
    u8 unk360[216]; ///< 0x360
    s64 pRefCell; ///< 0x438
    s64 pGuiHead; ///< 0x440
    u8 unk448[1336]; ///< 0x448
    s64 pTailRef; ///< 0x980
    s64 pGuiTail; ///< 0x988
} btlTalkRenderSet;
SIZE_ASSERT(btlTalkRenderSet, 2448);
OFFSET_ASSERT(btlTalkRenderSet, unk0, 0);
OFFSET_ASSERT(btlTalkRenderSet, pRefSlot, 24);
OFFSET_ASSERT(btlTalkRenderSet, pMsgBlock, 32);
OFFSET_ASSERT(btlTalkRenderSet, unk28, 40);
OFFSET_ASSERT(btlTalkRenderSet, tableId, 636);
OFFSET_ASSERT(btlTalkRenderSet, unk280, 640);
OFFSET_ASSERT(btlTalkRenderSet, pRefNode, 816);
OFFSET_ASSERT(btlTalkRenderSet, pGui, 824);
OFFSET_ASSERT(btlTalkRenderSet, unk340, 832);
OFFSET_ASSERT(btlTalkRenderSet, pHeadRef, 848);
OFFSET_ASSERT(btlTalkRenderSet, pRootGui, 856);
OFFSET_ASSERT(btlTalkRenderSet, unk360, 864);
OFFSET_ASSERT(btlTalkRenderSet, pRefCell, 1080);
OFFSET_ASSERT(btlTalkRenderSet, pGuiHead, 1088);
OFFSET_ASSERT(btlTalkRenderSet, unk448, 1096);
OFFSET_ASSERT(btlTalkRenderSet, pTailRef, 2432);
OFFSET_ASSERT(btlTalkRenderSet, pGuiTail, 2440);

/// Size 0x2D0.
typedef struct btlTalkState_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pMsgQueueHead; ///< 0x20
    u8 unk28[24]; ///< 0x28
    s64 pMsgQueueTail; ///< 0x40
    u8 unk48[64]; ///< 0x48
    s64 pMsgNode; ///< 0x88
    s64 pMsgPending; ///< 0x90
    u8 subState; ///< 0x98
    u8 unk99[3]; ///< 0x99
    s32 waitCount; ///< 0x9C
    u8 unka0[12]; ///< 0xA0
    s32 stepIndex; ///< 0xAC
    u8 unkb0[280]; ///< 0xB0
    u8 isReady; ///< 0x1C8
    u8 unk1c9[15]; ///< 0x1C9
    s64 pTask; ///< 0x1D8
    s32 nextMode; ///< 0x1E0
    s32 mode; ///< 0x1E4
    s32 talkState; ///< 0x1E8
    u8 unk1ec[112]; ///< 0x1EC
    _98941AE0DA0456EEDF8DECB24F052F31 flags; ///< 0x25C
    u8 unk25e[38]; ///< 0x25E
    s32 msgIndex; ///< 0x284
    s32 scrollPos; ///< 0x288
    u8 unk28c[4]; ///< 0x28C
    s32 lineNum; ///< 0x290
    u8 unk294[4]; ///< 0x294
    s32 charIndex; ///< 0x298
    s32 timer; ///< 0x29C
    u8 isDone; ///< 0x2A0
    u8 unk2a1[43]; ///< 0x2A1
    s32 numMsg; ///< 0x2CC
} btlTalkState;
SIZE_ASSERT(btlTalkState, 720);
OFFSET_ASSERT(btlTalkState, unk0, 0);
OFFSET_ASSERT(btlTalkState, pMsgQueueHead, 32);
OFFSET_ASSERT(btlTalkState, unk28, 40);
OFFSET_ASSERT(btlTalkState, pMsgQueueTail, 64);
OFFSET_ASSERT(btlTalkState, unk48, 72);
OFFSET_ASSERT(btlTalkState, pMsgNode, 136);
OFFSET_ASSERT(btlTalkState, pMsgPending, 144);
OFFSET_ASSERT(btlTalkState, subState, 152);
OFFSET_ASSERT(btlTalkState, unk99, 153);
OFFSET_ASSERT(btlTalkState, waitCount, 156);
OFFSET_ASSERT(btlTalkState, unka0, 160);
OFFSET_ASSERT(btlTalkState, stepIndex, 172);
OFFSET_ASSERT(btlTalkState, unkb0, 176);
OFFSET_ASSERT(btlTalkState, isReady, 456);
OFFSET_ASSERT(btlTalkState, unk1c9, 457);
OFFSET_ASSERT(btlTalkState, pTask, 472);
OFFSET_ASSERT(btlTalkState, nextMode, 480);
OFFSET_ASSERT(btlTalkState, mode, 484);
OFFSET_ASSERT(btlTalkState, talkState, 488);
OFFSET_ASSERT(btlTalkState, unk1ec, 492);
OFFSET_ASSERT(btlTalkState, flags, 604);
OFFSET_ASSERT(btlTalkState, unk25e, 606);
OFFSET_ASSERT(btlTalkState, msgIndex, 644);
OFFSET_ASSERT(btlTalkState, scrollPos, 648);
OFFSET_ASSERT(btlTalkState, unk28c, 652);
OFFSET_ASSERT(btlTalkState, lineNum, 656);
OFFSET_ASSERT(btlTalkState, unk294, 660);
OFFSET_ASSERT(btlTalkState, charIndex, 664);
OFFSET_ASSERT(btlTalkState, timer, 668);
OFFSET_ASSERT(btlTalkState, isDone, 672);
OFFSET_ASSERT(btlTalkState, unk2a1, 673);
OFFSET_ASSERT(btlTalkState, numMsg, 716);

extern "C" {
void btlTalkLoaderReleaseFiles(btlTalkLoaderFiles *pFiles);
s64 btlTalkLoaderLoadPersonaTalk(btl::TalkLoader *a0);
bool btlTalkLoaderIsCutsceneReady(btl::TalkLoader *a0);
gfdTask *btlTalkSetupMessage(btl::Talk *a0, btl::Package *a1);
void btlTalkNop(void);
void btlTalkResetScene(btl::Talk *a0, btl::Package *a1);
s64 btlWorkCallHelper(btl::Talk *a0, btl::Talk *a1);
extern u32 BTL_CUTSCENE_SCENE_IDS[3] HIDDEN;
extern void(*btlTalkStateEnd)(btl::Talk *, btl::Package *, f32) HIDDEN;
extern gfdTask *(*btlTalkStateSetupMessage)(s64, btl::Package *) HIDDEN;
extern void(*btlTalkStateNop)(void) HIDDEN;
extern void(*btlWorkCallbackPtr)(void) HIDDEN;
extern void(*btlTalkStateUpdate)(s64, btl::Package *, f32) HIDDEN;
extern void(*btlTalkStateReset)(s64, btl::Package *) HIDDEN;
extern void(*btlTalkStateMessageEnd)(btl::Talk *, btl::Package *, f32) HIDDEN;
extern void(*btlTalkMainStateFunc)(btl::Talk *, btl::Package *, f32) HIDDEN;
extern s64(*btlTalkMainStateCheckFunc)(void *, btl::Talk *) HIDDEN;
}

namespace btl { namespace tools { namespace CutsceneEditorWindowTL { void RenderFileInfo(gfdCommonVec2 *a0); } } }
