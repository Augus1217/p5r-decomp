#pragma once

#include "types.h"
#include "forward.h"

struct _itfMsgProcMsgMobWork_tag
{
    s32 State;
    s32 MesID;
    s32 Cnt;
    f32 MsgRootPosX;
    f32 MsgRootPosY;
    f32 MsgRootAngle;
    f32 MsgFontPosX;
    f32 MsgFontPosY;
    f32 MsgAngle;
};
SIZE_ASSERT(_itfMsgProcMsgMobWork_tag, 36);
OFFSET_ASSERT(_itfMsgProcMsgMobWork_tag, State, 0);
OFFSET_ASSERT(_itfMsgProcMsgMobWork_tag, MesID, 4);
OFFSET_ASSERT(_itfMsgProcMsgMobWork_tag, Cnt, 8);
OFFSET_ASSERT(_itfMsgProcMsgMobWork_tag, MsgRootPosX, 12);
OFFSET_ASSERT(_itfMsgProcMsgMobWork_tag, MsgRootPosY, 16);
OFFSET_ASSERT(_itfMsgProcMsgMobWork_tag, MsgRootAngle, 20);
OFFSET_ASSERT(_itfMsgProcMsgMobWork_tag, MsgFontPosX, 24);
OFFSET_ASSERT(_itfMsgProcMsgMobWork_tag, MsgFontPosY, 28);
OFFSET_ASSERT(_itfMsgProcMsgMobWork_tag, MsgAngle, 32);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfMsgProcedure_MOB(void *a1, s64 a1_);
void itfMsgProcSettingMessage_MOB(s32 id, _itfMsgProcMsgMobWork_tag *pWork);
s64 j_gfdMemFree_21(s64 a1);
void drawMsgWindowCallback_MOB(void *pData, void *pUserData);
s64 itfMsgProcedureSystemCall(s64 a0, void *a1, char *a2, u32 a3);
void itfDrawStateSet(void);
#ifdef __cplusplus
}
#endif
