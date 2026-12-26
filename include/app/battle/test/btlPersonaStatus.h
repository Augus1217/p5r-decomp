#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct btlBackdrop_tag
{
    u8 unk0[64]; ///< 0x0
    u8 flags; ///< 0x40
    u8 unk41[7]; ///< 0x41
    s64 pTexture; ///< 0x48
} btlBackdrop;
SIZE_ASSERT(btlBackdrop, 80);
OFFSET_ASSERT(btlBackdrop, unk0, 0);
OFFSET_ASSERT(btlBackdrop, flags, 64);
OFFSET_ASSERT(btlBackdrop, unk41, 65);
OFFSET_ASSERT(btlBackdrop, pTexture, 72);

/// Size 0x18.
typedef struct btlEnemyAnalyzeRow_tag
{
    s16 unk0; ///< 0x0
    s16 unk2; ///< 0x2
    s16 unk4; ///< 0x4
    s16 unk6; ///< 0x6
    s16 unk8; ///< 0x8
    s16 unka; ///< 0xA
    s16 unkc; ///< 0xC
    s16 unke; ///< 0xE
    s16 unk10; ///< 0x10
    s16 unk12; ///< 0x12
    u8 unk14[4]; ///< 0x14
} btlEnemyAnalyzeRow;
SIZE_ASSERT(btlEnemyAnalyzeRow, 24);
OFFSET_ASSERT(btlEnemyAnalyzeRow, unk0, 0);
OFFSET_ASSERT(btlEnemyAnalyzeRow, unk2, 2);
OFFSET_ASSERT(btlEnemyAnalyzeRow, unk4, 4);
OFFSET_ASSERT(btlEnemyAnalyzeRow, unk6, 6);
OFFSET_ASSERT(btlEnemyAnalyzeRow, unk8, 8);
OFFSET_ASSERT(btlEnemyAnalyzeRow, unka, 10);
OFFSET_ASSERT(btlEnemyAnalyzeRow, unkc, 12);
OFFSET_ASSERT(btlEnemyAnalyzeRow, unke, 14);
OFFSET_ASSERT(btlEnemyAnalyzeRow, unk10, 16);
OFFSET_ASSERT(btlEnemyAnalyzeRow, unk12, 18);
OFFSET_ASSERT(btlEnemyAnalyzeRow, unk14, 20);

/// Size 0x40.
typedef struct btlMenuCmdState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[44]; ///< 0x10
    u8 cmdType; ///< 0x3C
    u8 pad_3d[3]; ///< 0x3D
} btlMenuCmdState;
SIZE_ASSERT(btlMenuCmdState, 64);
OFFSET_ASSERT(btlMenuCmdState, unk0, 0);
OFFSET_ASSERT(btlMenuCmdState, pTask, 8);
OFFSET_ASSERT(btlMenuCmdState, unk10, 16);
OFFSET_ASSERT(btlMenuCmdState, cmdType, 60);

/// Size 0x50.
typedef struct btlPersonaStatusHolder_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pStatusData; ///< 0x48
} btlPersonaStatusHolder;
SIZE_ASSERT(btlPersonaStatusHolder, 80);
OFFSET_ASSERT(btlPersonaStatusHolder, unk0, 0);
OFFSET_ASSERT(btlPersonaStatusHolder, pStatusData, 72);

extern "C" {
gfdTask *btlPersonaStatusCreate(void);
s64 btlPsStatus_run_update(btlPersonaStatusHolder *a0, f32 s0_0, s64 a3, char *a4, s64 a5) HIDDEN;
void btlPsStatusShutdown(gfdTask *id) HIDDEN;
s64 j_gfdTaskKill(gfdTask *a1);
s64 btlPersonaStatusStart(btlPersonaStatusHolder *a0, s64 a1, s64 a3, s64 a4);
char btlPersonaStatusCheckRun(gfdTask *id);
s32 btlPersonaStatusGetCurrentPsID(btlPersonaStatusHolder *pHolder);
void btlPersonaStatusSetFlagA(btlPersonaStatusHolder *pHolder, char a1);
void btlPersonaStatusSetFlagB(btlPersonaStatusHolder *pHolder, char a1);
char btlPersonaStatusCheckExist(void);
s64 btlPersonaDeleteNoop(void) HIDDEN;
void btlDrawBackdrop(s64 a0, btlBackdrop *pBackdrop) HIDDEN;
void btlSetMenuCmdEnable(s64 a0, btlMenuCmdState *a1) HIDDEN;
s64 btlCreateRandomDelay(s64 a1);
extern btlEnemyAnalyzeRow datEnemyAnalyzeTable;
}
