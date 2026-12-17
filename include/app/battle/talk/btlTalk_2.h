#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct btlTalkLoaderFiles_tag
{
    u8 unk0[1712];
    s64 pFile;
    s64 pEnFile;
};
SIZE_ASSERT(btlTalkLoaderFiles_tag, 1728);
OFFSET_ASSERT(btlTalkLoaderFiles_tag, unk0, 0);
OFFSET_ASSERT(btlTalkLoaderFiles_tag, pFile, 1712);
OFFSET_ASSERT(btlTalkLoaderFiles_tag, pEnFile, 1720);

struct btlTalkRenderSet_tag
{
    u8 unk0[24];
    s64 pRefSlot;
    s64 pMsgBlock;
    u8 unk28[596];
    s32 tableId;
    u8 unk280[176];
    s64 pRefNode;
    s64 pGui;
    u8 unk340[16];
    s64 pHeadRef;
    s64 pRootGui;
    u8 unk360[216];
    s64 pRefCell;
    s64 pGuiHead;
    u8 unk448[1336];
    s64 pTailRef;
    s64 pGuiTail;
};
SIZE_ASSERT(btlTalkRenderSet_tag, 2448);
OFFSET_ASSERT(btlTalkRenderSet_tag, unk0, 0);
OFFSET_ASSERT(btlTalkRenderSet_tag, pRefSlot, 24);
OFFSET_ASSERT(btlTalkRenderSet_tag, pMsgBlock, 32);
OFFSET_ASSERT(btlTalkRenderSet_tag, unk28, 40);
OFFSET_ASSERT(btlTalkRenderSet_tag, tableId, 636);
OFFSET_ASSERT(btlTalkRenderSet_tag, unk280, 640);
OFFSET_ASSERT(btlTalkRenderSet_tag, pRefNode, 816);
OFFSET_ASSERT(btlTalkRenderSet_tag, pGui, 824);
OFFSET_ASSERT(btlTalkRenderSet_tag, unk340, 832);
OFFSET_ASSERT(btlTalkRenderSet_tag, pHeadRef, 848);
OFFSET_ASSERT(btlTalkRenderSet_tag, pRootGui, 856);
OFFSET_ASSERT(btlTalkRenderSet_tag, unk360, 864);
OFFSET_ASSERT(btlTalkRenderSet_tag, pRefCell, 1080);
OFFSET_ASSERT(btlTalkRenderSet_tag, pGuiHead, 1088);
OFFSET_ASSERT(btlTalkRenderSet_tag, unk448, 1096);
OFFSET_ASSERT(btlTalkRenderSet_tag, pTailRef, 2432);
OFFSET_ASSERT(btlTalkRenderSet_tag, pGuiTail, 2440);

struct btlTalkState_tag
{
    u8 unk0[32];
    s64 pMsgQueueHead;
    u8 unk28[24];
    s64 pMsgQueueTail;
    u8 unk48[64];
    s64 pMsgNode;
    s64 pMsgPending;
    u8 subState;
    u8 unk99[3];
    s32 waitCount;
    u8 unka0[12];
    s32 stepIndex;
    u8 unkb0[280];
    u8 isReady;
    u8 unk1c9[15];
    s64 pTask;
    s32 nextMode;
    s32 mode;
    s32 talkState;
    u8 unk1ec[112];
    _98941AE0DA0456EEDF8DECB24F052F31 flags;
    u8 unk25e[38];
    s32 msgIndex;
    s32 scrollPos;
    u8 unk28c[4];
    s32 lineNum;
    u8 unk294[4];
    s32 charIndex;
    s32 timer;
    u8 isDone;
    u8 unk2a1[43];
    s32 numMsg;
};
SIZE_ASSERT(btlTalkState_tag, 720);
OFFSET_ASSERT(btlTalkState_tag, unk0, 0);
OFFSET_ASSERT(btlTalkState_tag, pMsgQueueHead, 32);
OFFSET_ASSERT(btlTalkState_tag, unk28, 40);
OFFSET_ASSERT(btlTalkState_tag, pMsgQueueTail, 64);
OFFSET_ASSERT(btlTalkState_tag, unk48, 72);
OFFSET_ASSERT(btlTalkState_tag, pMsgNode, 136);
OFFSET_ASSERT(btlTalkState_tag, pMsgPending, 144);
OFFSET_ASSERT(btlTalkState_tag, subState, 152);
OFFSET_ASSERT(btlTalkState_tag, unk99, 153);
OFFSET_ASSERT(btlTalkState_tag, waitCount, 156);
OFFSET_ASSERT(btlTalkState_tag, unka0, 160);
OFFSET_ASSERT(btlTalkState_tag, stepIndex, 172);
OFFSET_ASSERT(btlTalkState_tag, unkb0, 176);
OFFSET_ASSERT(btlTalkState_tag, isReady, 456);
OFFSET_ASSERT(btlTalkState_tag, unk1c9, 457);
OFFSET_ASSERT(btlTalkState_tag, pTask, 472);
OFFSET_ASSERT(btlTalkState_tag, nextMode, 480);
OFFSET_ASSERT(btlTalkState_tag, mode, 484);
OFFSET_ASSERT(btlTalkState_tag, talkState, 488);
OFFSET_ASSERT(btlTalkState_tag, unk1ec, 492);
OFFSET_ASSERT(btlTalkState_tag, flags, 604);
OFFSET_ASSERT(btlTalkState_tag, unk25e, 606);
OFFSET_ASSERT(btlTalkState_tag, msgIndex, 644);
OFFSET_ASSERT(btlTalkState_tag, scrollPos, 648);
OFFSET_ASSERT(btlTalkState_tag, unk28c, 652);
OFFSET_ASSERT(btlTalkState_tag, lineNum, 656);
OFFSET_ASSERT(btlTalkState_tag, unk294, 660);
OFFSET_ASSERT(btlTalkState_tag, charIndex, 664);
OFFSET_ASSERT(btlTalkState_tag, timer, 668);
OFFSET_ASSERT(btlTalkState_tag, isDone, 672);
OFFSET_ASSERT(btlTalkState_tag, unk2a1, 673);
OFFSET_ASSERT(btlTalkState_tag, numMsg, 716);

extern "C" {
void btlTalkLoaderReleaseFiles(btlTalkLoaderFiles_tag *a0);
s64 btlTalkLoaderLoadPersonaTalk(btl_TalkLoader *a0);
bool btlTalkLoaderIsCutsceneReady(btl_TalkLoader *a0);
gfdTask_tag *btlTalkSetupMessage(btl_Talk *a0, btl_Package *a1);
void btlTalkNop(void);
void btlTalkResetScene(btl_Talk *a0, btl_Package *a1);
s64 btlWorkCallHelper(btl_Talk *a0, btl_Talk *a1);
}

namespace btl { namespace tools { namespace CutsceneEditorWindowTL { void RenderFileInfo(gfdCommonVec2_tag*a0); } } }
