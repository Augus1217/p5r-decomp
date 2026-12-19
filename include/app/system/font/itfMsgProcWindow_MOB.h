#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x24.
typedef struct _itfMsgProcMsgMobWork_tag
{
    s32 State; ///< 0x0
    s32 MesID; ///< 0x4
    s32 Cnt; ///< 0x8
    f32 MsgRootPosX; ///< 0xC
    f32 MsgRootPosY; ///< 0x10
    f32 MsgRootAngle; ///< 0x14
    f32 MsgFontPosX; ///< 0x18
    f32 MsgFontPosY; ///< 0x1C
    f32 MsgAngle; ///< 0x20
} itfMsgProcMsgMobWork_t;
SIZE_ASSERT(itfMsgProcMsgMobWork_t, 36);
OFFSET_ASSERT(itfMsgProcMsgMobWork_t, State, 0);
OFFSET_ASSERT(itfMsgProcMsgMobWork_t, MesID, 4);
OFFSET_ASSERT(itfMsgProcMsgMobWork_t, Cnt, 8);
OFFSET_ASSERT(itfMsgProcMsgMobWork_t, MsgRootPosX, 12);
OFFSET_ASSERT(itfMsgProcMsgMobWork_t, MsgRootPosY, 16);
OFFSET_ASSERT(itfMsgProcMsgMobWork_t, MsgRootAngle, 20);
OFFSET_ASSERT(itfMsgProcMsgMobWork_t, MsgFontPosX, 24);
OFFSET_ASSERT(itfMsgProcMsgMobWork_t, MsgFontPosY, 28);
OFFSET_ASSERT(itfMsgProcMsgMobWork_t, MsgAngle, 32);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfMsgProcedure_MOB(void *a1, s64 a2);
void itfMsgProcSettingMessage_MOB(s32 id, itfMsgProcMsgMobWork_t *pWork);
s64 j_gfdMemFree_21(s64 a1);
void drawMsgWindowCallback_MOB(void *pData, void *pUserData);
s64 itfMsgProcedureSystemCall(s64 a0, void *a1, char *a2, u32 a3);
void itfDrawStateSet(void);
extern u8 itfMsgFlag HIDDEN;
extern itfMsgWindowTargetPosYValue itfMsgWindowAngle HIDDEN;
extern itfMsgWindowProgress_t itfMsgWindowProgress HIDDEN;
extern itfMsgWindowParam_t itfMsgWindowParam HIDDEN;
#ifdef __cplusplus
}
#endif
