#pragma once

#include "types.h"
#include "forward.h"

struct utlListGetNodeDataFromID_ret_t
{
    u8 unk0[8];
    s32 nodeType;
    u8 unkc[4];
    utlListGetNodeDataFromID_ret_t_10_t *unk10;
    s64 pAnimState;
    u8 unk20[24];
    s32 unk38;
    u8 pad_3c[4];
};
SIZE_ASSERT(utlListGetNodeDataFromID_ret_t, 64);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, unk0, 0);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, nodeType, 8);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, unkc, 12);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, unk10, 16);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, pAnimState, 24);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, unk20, 32);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, unk38, 56);

struct utlListGetNodeDataFromID_ret_t_10_t
{
    u8 unk0[768];
    s64 unk300;
};
SIZE_ASSERT(utlListGetNodeDataFromID_ret_t_10_t, 776);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t_10_t, unk0, 0);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t_10_t, unk300, 768);

struct utlListGetNodeDataFromIndex_ret_t
{
    s32 nodeId;
    u8 unk4[44];
    s64 unk30;
    u8 unk38[8];
    s16 nodeKind;
    u8 unk42[2];
    s32 nodeState;
    u8 unk48[36];
    f32 unk6c;
};
SIZE_ASSERT(utlListGetNodeDataFromIndex_ret_t, 112);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, nodeId, 0);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk4, 4);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk30, 48);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk38, 56);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, nodeKind, 64);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk42, 66);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, nodeState, 68);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk48, 72);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk6c, 108);

struct utlListNodeGetData_ret_t
{
    utlListNodeGetData_ret_t_0_t *pOps;
    utlListNodeGetData_ret_t_8_t *pPakFile;
    u8 unk10[4];
    s32 kind;
    u8 unk18[8];
    utlListNodeGetData_ret_t_20_t *pBody;
    s64 velocity;
    utlListNodeGetData_ret_t_30_t *pObject;
    s32 pMover;
    u8 unk3c;
    u8 unk3d[7];
    s32 drawEntry;
    utlListNodeGetData_ret_t_48_t *pList;
    u8 unk50[16];
    utlListNodeGetData_ret_t_60_t *pMoverWork;
    utlListNodeGetData_ret_t_68_t *unk68;
    u8 unk70[12];
    f32 unk7c;
    f32 unk80;
    u8 unk84[4];
    s64 moverObj;
    u8 unk90[16];
    f32 unka0;
    u8 unka4[4];
    utlListNodeGetData_ret_t_A8_t *pLink;
    u8 unkb0[32];
    s64 unkd0;
    u8 unkd8[64];
    s64 stateBits;
    u8 unk120[16];
    s32 isActive;
    u8 unk134[16];
    s32 isVisible;
    u8 unk148[16];
    s32 isHidden;
    u8 pad_15c[4];
    s64 unk15c;
    u8 unk164[4];
    s32 isDone;
    u8 unk16c[24];
    s32 unk184;
    u8 unk188[16];
    s32 unk198;
    u8 unk19c[12];
    s32 isPaused;
    s32 resultCode;
    u8 pad_1b4[4];
};
SIZE_ASSERT(utlListNodeGetData_ret_t, 440);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pOps, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pPakFile, 8);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk10, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t, kind, 20);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk18, 24);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pBody, 32);
OFFSET_ASSERT(utlListNodeGetData_ret_t, velocity, 40);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pObject, 48);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pMover, 56);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk3c, 60);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk3d, 61);
OFFSET_ASSERT(utlListNodeGetData_ret_t, drawEntry, 68);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pList, 72);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk50, 80);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pMoverWork, 96);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk68, 104);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk70, 112);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk7c, 124);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk80, 128);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk84, 132);
OFFSET_ASSERT(utlListNodeGetData_ret_t, moverObj, 136);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk90, 144);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unka0, 160);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unka4, 164);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pLink, 168);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unkb0, 176);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unkd0, 208);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unkd8, 216);
OFFSET_ASSERT(utlListNodeGetData_ret_t, stateBits, 280);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk120, 288);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isActive, 304);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk134, 308);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isVisible, 324);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk148, 328);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isHidden, 344);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk15c, 352);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk164, 360);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isDone, 364);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk16c, 368);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk184, 392);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk188, 396);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk198, 412);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk19c, 416);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isPaused, 428);
OFFSET_ASSERT(utlListNodeGetData_ret_t, resultCode, 432);

struct utlListNodeGetData_ret_t_0_t
{
    u8 unk0[16];
    s64 fnInit;
    s64 fnUpdate;
    s64 fnDraw;
    s64 unk28;
    u8 unk30[176];
    s32 unke0;
    u8 pad_e4[4];
};
SIZE_ASSERT(utlListNodeGetData_ret_t_0_t, 232);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, fnInit, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, fnUpdate, 24);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, fnDraw, 32);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, unk28, 40);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, unk30, 48);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, unke0, 224);

struct utlListNodeGetData_ret_t_20_t
{
    u8 unk0[244];
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(utlListNodeGetData_ret_t_20_t, 252);
OFFSET_ASSERT(utlListNodeGetData_ret_t_20_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_20_t, posX, 244);
OFFSET_ASSERT(utlListNodeGetData_ret_t_20_t, posY, 248);

struct utlListNodeGetData_ret_t_30_t
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[7];
    s32 unk18;
    s32 unk1c;
    u8 unk20[696];
    s64 unk2d8;
};
SIZE_ASSERT(utlListNodeGetData_ret_t_30_t, 736);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk10, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk11, 17);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk18, 24);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk1c, 28);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk20, 32);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk2d8, 728);

struct utlListNodeGetData_ret_t_48_t
{
    u8 unk0[64];
    s64 pListHandle;
};
SIZE_ASSERT(utlListNodeGetData_ret_t_48_t, 72);
OFFSET_ASSERT(utlListNodeGetData_ret_t_48_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_48_t, pListHandle, 64);

struct utlListNodeGetData_ret_t_60_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(utlListNodeGetData_ret_t_60_t, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_60_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_60_t, unk8, 8);

struct utlListNodeGetData_ret_t_68_t
{
    utlListNodeGetData_ret_t_68_t_0_t *unk0;
};
SIZE_ASSERT(utlListNodeGetData_ret_t_68_t, 8);
OFFSET_ASSERT(utlListNodeGetData_ret_t_68_t, unk0, 0);

struct utlListNodeGetData_ret_t_68_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(utlListNodeGetData_ret_t_68_t_0_t, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_68_t_0_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_68_t_0_t, unk8, 8);

struct utlListNodeGetData_ret_t_8_t
{
    f32 unk0;
    f32 unk4;
    u8 unk8[4];
    s32 unkc;
    s32 unk10;
    s32 unk14;
    u8 unk18[32];
    s64 unk38;
};
SIZE_ASSERT(utlListNodeGetData_ret_t_8_t, 64);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk4, 4);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk8, 8);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unkc, 12);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk10, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk14, 20);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk18, 24);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk38, 56);

struct utlListNodeGetData_ret_t_A8_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(utlListNodeGetData_ret_t_A8_t, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_A8_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_A8_t, unk8, 8);

struct utlListNodeValue_tag
{
    u8 unk0[8];
    s32 value;
};
SIZE_ASSERT(utlListNodeValue_tag, 12);
OFFSET_ASSERT(utlListNodeValue_tag, unk0, 0);
OFFSET_ASSERT(utlListNodeValue_tag, value, 8);

struct utlListNodeWork_s
{
    s32 m_ID;
    s32 m_Index;
    s32 m_Value;
    u8 m_unkc[4];
    void *m_pData;
    s32 m_DataSize;
    u8 m_unk1c[4];
    void *m_fnDestructor;
    void *m_pPrev;
    utlListNodeWork_s_30_t *m_pNext;
};
SIZE_ASSERT(utlListNodeWork_s, 56);
OFFSET_ASSERT(utlListNodeWork_s, m_ID, 0);
OFFSET_ASSERT(utlListNodeWork_s, m_Index, 4);
OFFSET_ASSERT(utlListNodeWork_s, m_Value, 8);
OFFSET_ASSERT(utlListNodeWork_s, m_unkc, 12);
OFFSET_ASSERT(utlListNodeWork_s, m_pData, 16);
OFFSET_ASSERT(utlListNodeWork_s, m_DataSize, 24);
OFFSET_ASSERT(utlListNodeWork_s, m_unk1c, 28);
OFFSET_ASSERT(utlListNodeWork_s, m_fnDestructor, 32);
OFFSET_ASSERT(utlListNodeWork_s, m_pPrev, 40);
OFFSET_ASSERT(utlListNodeWork_s, m_pNext, 48);

struct utlListNodeWork_s_30_t
{
    u8 unk0[40];
    s64 pData;
};
SIZE_ASSERT(utlListNodeWork_s_30_t, 48);
OFFSET_ASSERT(utlListNodeWork_s_30_t, unk0, 0);
OFFSET_ASSERT(utlListNodeWork_s_30_t, pData, 40);

struct utlListWork_s
{
    utlListWork_s_0_t *m_pHead;
    void *m_pTail;
    s32 m_NodeNum;
    s32 m_LastNodeID;
    s32 m_MemoryHint;
    u8 m_unk1c[4];
};
SIZE_ASSERT(utlListWork_s, 32);
OFFSET_ASSERT(utlListWork_s, m_pHead, 0);
OFFSET_ASSERT(utlListWork_s, m_pTail, 8);
OFFSET_ASSERT(utlListWork_s, m_NodeNum, 16);
OFFSET_ASSERT(utlListWork_s, m_LastNodeID, 20);
OFFSET_ASSERT(utlListWork_s, m_MemoryHint, 24);
OFFSET_ASSERT(utlListWork_s, m_unk1c, 28);

struct utlListWork_s_0_t
{
    u8 unk0[40];
    s64 pPrev;
    utlListWork_s_0_t_30_t *pNext;
};
SIZE_ASSERT(utlListWork_s_0_t, 56);
OFFSET_ASSERT(utlListWork_s_0_t, unk0, 0);
OFFSET_ASSERT(utlListWork_s_0_t, pPrev, 40);
OFFSET_ASSERT(utlListWork_s_0_t, pNext, 48);

struct utlListWork_s_0_t_30_t
{
    u8 unk0[48];
    s64 unk30;
};
SIZE_ASSERT(utlListWork_s_0_t_30_t, 56);
OFFSET_ASSERT(utlListWork_s_0_t_30_t, unk0, 0);
OFFSET_ASSERT(utlListWork_s_0_t_30_t, unk30, 48);

struct utlList_F2D140_ret_t
{
    u8 unk0[136];
    s64 unk88;
};
SIZE_ASSERT(utlList_F2D140_ret_t, 144);
OFFSET_ASSERT(utlList_F2D140_ret_t, unk0, 0);
OFFSET_ASSERT(utlList_F2D140_ret_t, unk88, 136);

#ifdef __cplusplus
extern "C" {
#endif
utlListNodeWork_s *utlListGetNodeHead(utlListWork_s *a0);
utlListNodeWork_s *utlListGetNodeTail(utlListWork_s *a0);
s64 utlListGetNodeNum(utlListWork_s *a0);
utlListNodeWork_s *utlListNodeGetPrev(utlListNodeWork_s *a_pNode);
utlListNodeWork_s *utlListNodeGetNext(utlListNodeWork_s *a0);
utlListNodeGetData_ret_t *utlListNodeGetData(utlListNodeWork_s *a_pNode);
u32 utlListNodeGetID(utlListNodeWork_s *a_pNode);
s32 utlListNodeGetIndex(utlListNodeWork_s *a_pNode);
s64 utlListNodeGetValue(utlListNodeValue_tag *a0);
void utlListNodeSetValue(utlListNodeWork_s *a_pNode, u32 a_Value);
utlListWork_s *utlListCreateHandleMemHint(u64 a0);
utlListWork_s *utlListCreateHandle(void);
s64 utlListDestroyHandle__(utlListWork_s *a0);
s64 utlListRemoveNodeAll(utlListWork_s *a0);
void utlListNodeDestructorCommon(void *a_pNodeData);
utlListNodeWork_s *utlListAddNodeIndex(utlListWork_s *a_hList, s32 a_Index, void *a_pNodeData, void *a_fnDestructor);
utlListNodeWork_s *utlListAddNodeHead(utlListWork_s *a_hList, void *a_pNodeData, void *a_fnDestructor);
utlListNodeWork_s *utlListAddNodeTail(utlListWork_s *a_hList, void *a_pNodeData, void *a_fnDestructor);
utlListNodeWork_s *utlListAddNode(utlListWork_s *a_hList, void *a_pNodeData, void *a_fnDestructor);
utlListNodeWork_s *utlListAddNodeDef(utlListWork_s *a_hList, void *a_pNodeData);
utlListNodeWork_s *utlListAddNodeCopyData(utlListWork_s *a_hList, void *a_pNodeData, u32 a_NodeDataSize);
utlListNodeWork_s *utlListRemoveNode(utlListWork_s *a_hList, utlListNodeWork_s *a_pNode);
utlListNodeWork_s *utlListGetNodeFromID(utlListWork_s *a_hList, u32 a_NodeID);
utlListNodeWork_s *utlListGetNodeFromIndex(utlListWork_s *a_hList, s32 a_NodeIndex);
utlListGetNodeDataFromID_ret_t *utlListGetNodeDataFromID(utlListWork_s *a_hList, u32 a_NodeID);
utlListGetNodeDataFromIndex_ret_t *utlListGetNodeDataFromIndex(utlListWork_s *a_hList, s32 a_NodeIndex);
utlListNodeWork_s *utlListGetNodeFromValue(utlListWork_s *a_hList, u32 a_NodeValue);
utlList_F2D140_ret_t *utlListGetNodeDataFromValue(utlListWork_s *a0, u64 a1);
utlListNodeWork_s *utlListGetNodeFromData(utlListWork_s *a1, s64 a1_);
s64 utlListMoveNode(utlListWork_s *a0, utlListNodeWork_s *a1, s32 a2);
s64 utlListSortNodeAllByInsertionSort(utlListWork_s *a0, u64 a1);
#ifdef __cplusplus
}
#endif
