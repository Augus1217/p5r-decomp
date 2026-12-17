#pragma once

#include "types.h"
#include "forward.h"

struct btlBackdrop_tag
{
    u8 unk0[64];
    u8 flags;
    u8 unk41[7];
    s64 pTexture;
};
SIZE_ASSERT(btlBackdrop_tag, 80);
OFFSET_ASSERT(btlBackdrop_tag, unk0, 0);
OFFSET_ASSERT(btlBackdrop_tag, flags, 64);
OFFSET_ASSERT(btlBackdrop_tag, unk41, 65);
OFFSET_ASSERT(btlBackdrop_tag, pTexture, 72);

struct btlMenuCmdState_tag
{
    u8 unk0[8];
    s64 pTask;
    u8 unk10[44];
    u8 cmdType;
    u8 pad_3d[3];
};
SIZE_ASSERT(btlMenuCmdState_tag, 64);
OFFSET_ASSERT(btlMenuCmdState_tag, unk0, 0);
OFFSET_ASSERT(btlMenuCmdState_tag, pTask, 8);
OFFSET_ASSERT(btlMenuCmdState_tag, unk10, 16);
OFFSET_ASSERT(btlMenuCmdState_tag, cmdType, 60);

struct btlPersonaStatusHolder_tag
{
    u8 unk0[72];
    s64 pStatusData;
};
SIZE_ASSERT(btlPersonaStatusHolder_tag, 80);
OFFSET_ASSERT(btlPersonaStatusHolder_tag, unk0, 0);
OFFSET_ASSERT(btlPersonaStatusHolder_tag, pStatusData, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *btlPersonaStatusCreate(void);
s64 btlPsStatus_run_update(btlPersonaStatusHolder_tag *a0, f32 s0_0, s64 a3, char *a4, s64 a5);
void btlPsStatusShutdown(gfdTask_tag *id);
s64 j_gfdTaskKill(gfdTask_tag *a1);
s64 btlPersonaStatusStart(btlPersonaStatusHolder_tag *a0, s64 a1, s64 a3, s64 a4);
char btlPersonaStatusCheckRun(gfdTask_tag *id);
s64 btlPersonaStatusGetCurrentPsID(btlPersonaStatusHolder_tag *a0);
void btlPersonaStatusSetFlagA(btlPersonaStatusHolder_tag *a0, char a1);
void btlPersonaStatusSetFlagB(btlPersonaStatusHolder_tag *a0, char a1);
char btlPersonaStatusCheckExist(void);
s64 btlPersonaDeleteNoop(void);
void btlDrawBackdrop(s64 a0, btlBackdrop_tag *a1);
void btlSetMenuCmdEnable(s64 a0, btlMenuCmdState_tag *a1);
s64 btlCreateRandomDelay(s64 a1, s64 a1_, s64 a3, s64 a4);
#ifdef __cplusplus
}
#endif
