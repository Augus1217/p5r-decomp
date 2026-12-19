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

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *btlPersonaStatusCreate(void);
s64 btlPsStatus_run_update(btlPersonaStatusHolder *a0, f32 s0_0, s64 a3, char *a4, s64 a5);
void btlPsStatusShutdown(gfdTask *id);
s64 j_gfdTaskKill(gfdTask *a1);
s64 btlPersonaStatusStart(btlPersonaStatusHolder *a0, s64 a1, s64 a3, s64 a4);
char btlPersonaStatusCheckRun(gfdTask *id);
s32 btlPersonaStatusGetCurrentPsID(btlPersonaStatusHolder *a0);
void btlPersonaStatusSetFlagA(btlPersonaStatusHolder *a0, char a1);
void btlPersonaStatusSetFlagB(btlPersonaStatusHolder *a0, char a1);
char btlPersonaStatusCheckExist(void);
s64 btlPersonaDeleteNoop(void);
void btlDrawBackdrop(s64 a0, btlBackdrop *a1);
void btlSetMenuCmdEnable(s64 a0, btlMenuCmdState *a1);
s64 btlCreateRandomDelay(s64 a1);
extern btlEnemyAnalyzeRow datEnemyAnalyzeTable;
#ifdef __cplusplus
}
#endif
