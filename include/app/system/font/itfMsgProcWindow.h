#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct itfMsgAssistKey_tag
{
    s16 assistId; ///< 0x0
    u8 unk2[4]; ///< 0x2
    s16 subId; ///< 0x6
} itfMsgAssistKey;
SIZE_ASSERT(itfMsgAssistKey, 8);
OFFSET_ASSERT(itfMsgAssistKey, assistId, 0);
OFFSET_ASSERT(itfMsgAssistKey, unk2, 2);
OFFSET_ASSERT(itfMsgAssistKey, subId, 6);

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
    u8 unk0[2]; ///< 0x0
    itfMsgAssistKey assistKey; ///< 0x2
    u8 unka[22]; ///< 0xA
    s16 unk20; ///< 0x20
};
SIZE_ASSERT(sub_EE9A90_ret_t, 34);
OFFSET_ASSERT(sub_EE9A90_ret_t, unk0, 0);
OFFSET_ASSERT(sub_EE9A90_ret_t, assistKey, 2);
OFFSET_ASSERT(sub_EE9A90_ret_t, unka, 10);
OFFSET_ASSERT(sub_EE9A90_ret_t, unk20, 32);

#ifdef __cplusplus
extern "C" {
#endif
void itfMsgProcedureWindowSet(void);
void itfMsgDrawWindow(f32 time);
gfdTask *mesInitReadTaskStart(gfdTask *a_ParentTaskID);
s64 itfMsgFontLoadUpdate(gfdTask *a0) HIDDEN;
s64 itfMesManagerInitFinish(gfdTask *a0) HIDDEN;
s64 itfMsgGetGreetingTexture(s64 index);
s64 itfMsgGetSpdHandle(s64 a1);
s64 itfMsgGetFontChatSprite(void);
s64 itfMsgGetWindowData(void);
s64 itfMsgGetPlgPrim(s64 a1);
s64 itfMsgGetFontChatStampSpd(void);
s64 itfMsgGetPolygonSet(s64 a1);
s64 itfMsgGetPolygonPrim(s64 a1, s64 a2);
sub_EE9A60_ret_t *itfMsgGetPolygonVertexList(s64 a1, s64 a2);
sub_EE9A90_ret_t *itfMsgGetAssistTable(void);
s32 itfMsgGetAssistCount(void);
s32 itfMsgAssistBustupLoad(void);
void itfMsgDrawEffectEnable(char flag);
gfdTask *itfMsgProcWinGetCenterPos(u32 *a1, u32 *a2);
void evtMiscMsgRootSetPos(void);
void itfMsgProcWinSetRootPosDirectON_Ex(f32 x, f32 y, f32 rot);
void itfMsgProcWinSetRootPosDirectOFF(void);
extern s32 itfMsgRootPosMode HIDDEN;
extern void(*itfMsgProcedureWindowSetFuncTable1[13])(void) HIDDEN;
extern void(*itfMsgProcedureWindowSetFuncTable2[13])(void) HIDDEN;
extern u32 itfMsgProcWinFlag HIDDEN;
extern char itfMsgFlags[0] HIDDEN;
extern appStorageDevice_s *itfMsgAssistBustupPak HIDDEN;
extern sub_EE9A90_ret_t *itfMsgAssistBustupData HIDDEN;
extern s64 itfMsgGreetingTexture HIDDEN;
extern SHDFILE *itfMesManagerFileMsg HIDDEN;
extern SHDFILE *itfMesManagerFileSub HIDDEN;
extern plgHandle_t *itfMesWindowPlgHandle HIDDEN;
extern plgHandle_t *itfMesManagerHandleMsg HIDDEN;
extern plgHandle_t *itfMsgFontSelPlg HIDDEN;
extern void *itfMsgFontSelPrimsMain HIDDEN;
extern void *itfMsgFontSelPrimsSub HIDDEN;
extern appStorageDevice_s *itfMsgFontAssistPak HIDDEN;
extern plgHandle_t *itfMsgFontAssistPlg HIDDEN;
extern void *itfMsgFontAssistPrimsMain HIDDEN;
extern void *itfMsgFontAssistPrimsSub HIDDEN;
extern appStorageDevice_s *itfMsgFontChatSpdPak HIDDEN;
extern appStorageDevice_s *itfMsgFontChatPlgPak HIDDEN;
extern appStorageDevice_s *itfMsgFontChatHandPak HIDDEN;
extern appStorageDevice_s *itfMsgFontChatStampSpdPak HIDDEN;
extern s64 itfMsgFontChatSpd HIDDEN;
extern s64 itfMsgFontChatPlg HIDDEN;
extern plgHandle_t *itfMesManagerHandleTemp HIDDEN;
extern plgPrim_t *itfMesManagerPrimDefault HIDDEN;
extern plgPrim_t *itfMesManagerPrimSecond HIDDEN;
extern s64 itfMsgFontChatStampSpd HIDDEN;
#ifdef __cplusplus
}
#endif
