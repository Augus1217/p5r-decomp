#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xE.
struct sub_EE9A60_ret_t
{
    u8 unk0[12]; ///< 0x0
    s16 vertexNum; ///< 0xC
};
SIZE_ASSERT(sub_EE9A60_ret_t, 14);
OFFSET_ASSERT(sub_EE9A60_ret_t, unk0, 0);
OFFSET_ASSERT(sub_EE9A60_ret_t, vertexNum, 12);

/// Size 0x22.
struct sub_EE9A90_ret_t
{
    u8 unk0[32]; ///< 0x0
    s16 unk20; ///< 0x20
};
SIZE_ASSERT(sub_EE9A90_ret_t, 34);
OFFSET_ASSERT(sub_EE9A90_ret_t, unk0, 0);
OFFSET_ASSERT(sub_EE9A90_ret_t, unk20, 32);

#ifdef __cplusplus
extern "C" {
#endif
void itfMsgProcedureWindowSet(void);
void itfMsgDrawWindow(f32 time);
gfdTask *mesInitReadTaskStart(gfdTask *a_ParentTaskID);
s64 itfMsgFontLoadUpdate(gfdTask *a0);
s64 itfMesManagerInitFinish(gfdTask *a0);
s64 itfMsgGetGreetingTexture(s64 index);
s64 itfMsgGetSpdHandle(s64 a1);
s64 itfMsgGetFontChatSprite(void);
s64 itfMsgGetWindowData(void);
s64 itfMsgGetPlgPrim(s64 a1);
s64 itfMsgGetFontChatStampSpd(void);
s64 itfMsgGetPolygonSet(s64 a1);
s64 itfMsgGetPolygonPrim(s64 a1, s64 a1_);
sub_EE9A60_ret_t *itfMsgGetPolygonVertexList(s64 a1, s64 a1_);
sub_EE9A90_ret_t *itfMsgGetAssistTable(void);
s64 itfMsgGetAssistCount(void);
s64 itfMsgAssistBustupLoad(void);
void itfMsgDrawEffectEnable(char flag);
gfdTask *itfMsgProcWinGetCenterPos(u32 *a1, u32 *a1_);
void evtMiscMsgRootSetPos(void);
void itfMsgProcWinSetRootPosDirectON_Ex(f32 x, f32 y, f32 rot);
void itfMsgProcWinSetRootPosDirectOFF(void);
#ifdef __cplusplus
}
#endif
