#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
struct utlListGetNodeDataFromID_ret_t
{
    u8 unk0[2]; ///< 0x0
    s16 tableIdx; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s32 nodeType; ///< 0x8
    u8 unkc[4]; ///< 0xC
    utlListGetNodeDataFromID_ret_t_10_t *unk10; ///< 0x10
    s64 pAnimState; ///< 0x18
    u8 unk20[24]; ///< 0x20
    s32 unk38; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
};
SIZE_ASSERT(utlListGetNodeDataFromID_ret_t, 64);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, unk0, 0);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, tableIdx, 2);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, unk4, 4);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, nodeType, 8);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, unkc, 12);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, unk10, 16);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, pAnimState, 24);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, unk20, 32);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t, unk38, 56);

/// Size 0x308.
struct utlListGetNodeDataFromID_ret_t_10_t
{
    u8 unk0[768]; ///< 0x0
    gfdEPL *unk300; ///< 0x300
};
SIZE_ASSERT(utlListGetNodeDataFromID_ret_t_10_t, 776);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t_10_t, unk0, 0);
OFFSET_ASSERT(utlListGetNodeDataFromID_ret_t_10_t, unk300, 768);

/// Size 0x70.
struct utlListGetNodeDataFromIndex_ret_t
{
    s32 nodeId; ///< 0x0
    u8 unk4[44]; ///< 0x4
    u64 *pResrcHandle; ///< 0x30
    u8 unk38[8]; ///< 0x38
    s16 nodeKind; ///< 0x40
    u8 unk42[2]; ///< 0x42
    s32 nodeState; ///< 0x44
    u8 unk48[4]; ///< 0x48
    u32 nodeParam; ///< 0x4C
    s16 subKind; ///< 0x50
    u8 unk52[26]; ///< 0x52
    f32 unk6c; ///< 0x6C
};
SIZE_ASSERT(utlListGetNodeDataFromIndex_ret_t, 112);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, nodeId, 0);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk4, 4);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, pResrcHandle, 48);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk38, 56);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, nodeKind, 64);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk42, 66);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, nodeState, 68);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk48, 72);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, nodeParam, 76);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, subKind, 80);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk52, 82);
OFFSET_ASSERT(utlListGetNodeDataFromIndex_ret_t, unk6c, 108);

/// Size 0x1B8.
struct utlListNodeGetData_ret_t
{
    utlListNodeGetData_ret_t_0_t *pOps; ///< 0x0
    utlListNodeGetData_ret_t_8_t *pPakFile; ///< 0x8
    f32 stateFlags; ///< 0x10
    s32 kind; ///< 0x14
    u8 unk18[1]; ///< 0x18
    s8 isReady; ///< 0x19
    u8 unk1a[2]; ///< 0x1A
    s32 entryFlags; ///< 0x1C
    utlListNodeGetData_ret_t_20_t *pBody; ///< 0x20
    s64 velocity; ///< 0x28
    utlListNodeGetData_ret_t_30_t *pObject; ///< 0x30
    s32 pMover; ///< 0x38
    u8 unk3c; ///< 0x3C
    u8 unk3d[7]; ///< 0x3D
    s32 drawEntry; ///< 0x44
    utlListNodeGetData_ret_t_48_t *pList; ///< 0x48
    u8 unk50[12]; ///< 0x50
    s32 moverKind; ///< 0x5C
    utlListNodeGetData_ret_t_60_t *pMoverWork; ///< 0x60
    utlListNodeGetData_ret_t_68_t *unk68; ///< 0x68
    u8 unk70[4]; ///< 0x70
    s8 isLatched; ///< 0x74
    s8 isInit; ///< 0x75
    u8 unk76[6]; ///< 0x76
    f32 unk7c; ///< 0x7C
    f32 unk80; ///< 0x80
    s32 flagMask; ///< 0x84
    s64 moverObj; ///< 0x88
    u8 unk90[4]; ///< 0x90
    s8 hasLink; ///< 0x94
    u8 unk95[11]; ///< 0x95
    f32 unka0; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    utlListNodeGetData_ret_t_A8_t *pLink; ///< 0xA8
    void *pMoverHandle; ///< 0xB0
    u8 unkb8[24]; ///< 0xB8
    s64 unkd0; ///< 0xD0
    void *pSubMover; ///< 0xD8
    s32 state; ///< 0xE0
    u8 unke4[12]; ///< 0xE4
    u32 flags; ///< 0xF0
    u8 unkf4[16]; ///< 0xF4
    u32 retValue; ///< 0x104
    s8 isBusy; ///< 0x108
    s8 isDirty; ///< 0x109
    u8 unk10a[14]; ///< 0x10A
    s64 stateBits; ///< 0x118
    u8 unk120[16]; ///< 0x120
    s32 isActive; ///< 0x130
    u8 unk134[16]; ///< 0x134
    s32 isVisible; ///< 0x144
    u8 unk148[16]; ///< 0x148
    s32 isHidden; ///< 0x158
    u8 pad_15c[4]; ///< 0x15C
    s64 unk15c; ///< 0x160
    u8 unk164[4]; ///< 0x168
    s32 isDone; ///< 0x16C
    f32 nowTime; ///< 0x170
    u8 unk174[12]; ///< 0x174
    s8 isLocked; ///< 0x180
    u8 unk181[7]; ///< 0x181
    s32 unk184; ///< 0x188
    u8 unk188[16]; ///< 0x18C
    s32 unk198; ///< 0x19C
    u8 unk19c[10]; ///< 0x1A0
    s16 status; ///< 0x1AA
    s32 isPaused; ///< 0x1AC
    s32 resultCode; ///< 0x1B0
    u8 pad_1b4[4]; ///< 0x1B4
};
SIZE_ASSERT(utlListNodeGetData_ret_t, 440);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pOps, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pPakFile, 8);
OFFSET_ASSERT(utlListNodeGetData_ret_t, stateFlags, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t, kind, 20);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk18, 24);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isReady, 25);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk1a, 26);
OFFSET_ASSERT(utlListNodeGetData_ret_t, entryFlags, 28);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pBody, 32);
OFFSET_ASSERT(utlListNodeGetData_ret_t, velocity, 40);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pObject, 48);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pMover, 56);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk3c, 60);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk3d, 61);
OFFSET_ASSERT(utlListNodeGetData_ret_t, drawEntry, 68);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pList, 72);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk50, 80);
OFFSET_ASSERT(utlListNodeGetData_ret_t, moverKind, 92);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pMoverWork, 96);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk68, 104);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk70, 112);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isLatched, 116);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isInit, 117);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk76, 118);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk7c, 124);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk80, 128);
OFFSET_ASSERT(utlListNodeGetData_ret_t, flagMask, 132);
OFFSET_ASSERT(utlListNodeGetData_ret_t, moverObj, 136);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk90, 144);
OFFSET_ASSERT(utlListNodeGetData_ret_t, hasLink, 148);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk95, 149);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unka0, 160);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unka4, 164);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pLink, 168);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pMoverHandle, 176);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unkb8, 184);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unkd0, 208);
OFFSET_ASSERT(utlListNodeGetData_ret_t, pSubMover, 216);
OFFSET_ASSERT(utlListNodeGetData_ret_t, state, 224);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unke4, 228);
OFFSET_ASSERT(utlListNodeGetData_ret_t, flags, 240);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unkf4, 244);
OFFSET_ASSERT(utlListNodeGetData_ret_t, retValue, 260);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isBusy, 264);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isDirty, 265);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk10a, 266);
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
OFFSET_ASSERT(utlListNodeGetData_ret_t, nowTime, 368);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk174, 372);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isLocked, 384);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk181, 385);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk184, 392);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk188, 396);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk198, 412);
OFFSET_ASSERT(utlListNodeGetData_ret_t, unk19c, 416);
OFFSET_ASSERT(utlListNodeGetData_ret_t, status, 426);
OFFSET_ASSERT(utlListNodeGetData_ret_t, isPaused, 428);
OFFSET_ASSERT(utlListNodeGetData_ret_t, resultCode, 432);

/// Size 0xE8.
struct utlListNodeGetData_ret_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 fnInit; ///< 0x10
    s64 fnUpdate; ///< 0x18
    s64 fnDraw; ///< 0x20
    s64 unk28; ///< 0x28
    u8 unk30[176]; ///< 0x30
    s32 unke0; ///< 0xE0
    u8 pad_e4[4]; ///< 0xE4
};
SIZE_ASSERT(utlListNodeGetData_ret_t_0_t, 232);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, fnInit, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, fnUpdate, 24);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, fnDraw, 32);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, unk28, 40);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, unk30, 48);
OFFSET_ASSERT(utlListNodeGetData_ret_t_0_t, unke0, 224);

/// Size 0xFC.
struct utlListNodeGetData_ret_t_20_t
{
    u8 unk0[244]; ///< 0x0
    f32 posX; ///< 0xF4
    f32 posY; ///< 0xF8
};
SIZE_ASSERT(utlListNodeGetData_ret_t_20_t, 252);
OFFSET_ASSERT(utlListNodeGetData_ret_t_20_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_20_t, posX, 244);
OFFSET_ASSERT(utlListNodeGetData_ret_t_20_t, posY, 248);

/// Size 0x2E0.
struct utlListNodeGetData_ret_t_30_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s32 unk18; ///< 0x18
    s32 unk1c; ///< 0x1C
    u8 unk20[696]; ///< 0x20
    gfdEnvironment *pEnvironment; ///< 0x2D8
};
SIZE_ASSERT(utlListNodeGetData_ret_t_30_t, 736);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk10, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk11, 17);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk18, 24);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk1c, 28);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, unk20, 32);
OFFSET_ASSERT(utlListNodeGetData_ret_t_30_t, pEnvironment, 728);

/// Size 0x48.
struct utlListNodeGetData_ret_t_48_t
{
    u8 unk0[64]; ///< 0x0
    utlListWork_s *pListHandle; ///< 0x40
};
SIZE_ASSERT(utlListNodeGetData_ret_t_48_t, 72);
OFFSET_ASSERT(utlListNodeGetData_ret_t_48_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_48_t, pListHandle, 64);

/// Size 0x10.
struct utlListNodeGetData_ret_t_60_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(utlListNodeGetData_ret_t_60_t, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_60_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_60_t, unk8, 8);

/// Size 0x8.
struct utlListNodeGetData_ret_t_68_t
{
    utlListNodeGetData_ret_t_68_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(utlListNodeGetData_ret_t_68_t, 8);
OFFSET_ASSERT(utlListNodeGetData_ret_t_68_t, unk0, 0);

/// Size 0x10.
struct utlListNodeGetData_ret_t_68_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(utlListNodeGetData_ret_t_68_t_0_t, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_68_t_0_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_68_t_0_t, unk8, 8);

/// Size 0x40.
struct utlListNodeGetData_ret_t_8_t
{
    f32 unk0; ///< 0x0
    f32 unk4; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 unkc; ///< 0xC
    s32 unk10; ///< 0x10
    s32 unk14; ///< 0x14
    s64 pakOffset; ///< 0x18
    u8 unk20[24]; ///< 0x20
    s64 unk38; ///< 0x38
};
SIZE_ASSERT(utlListNodeGetData_ret_t_8_t, 64);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk4, 4);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk8, 8);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unkc, 12);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk10, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk14, 20);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, pakOffset, 24);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk20, 32);
OFFSET_ASSERT(utlListNodeGetData_ret_t_8_t, unk38, 56);

/// Size 0x10.
struct utlListNodeGetData_ret_t_A8_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(utlListNodeGetData_ret_t_A8_t, 16);
OFFSET_ASSERT(utlListNodeGetData_ret_t_A8_t, unk0, 0);
OFFSET_ASSERT(utlListNodeGetData_ret_t_A8_t, unk8, 8);

/// Size 0xC.
typedef struct utlListNodeValue_tag
{
    u8 unk0[8]; ///< 0x0
    s32 value; ///< 0x8
} utlListNodeValue;
SIZE_ASSERT(utlListNodeValue, 12);
OFFSET_ASSERT(utlListNodeValue, unk0, 0);
OFFSET_ASSERT(utlListNodeValue, value, 8);

/// Size 0x38.
struct utlListNodeWork_s
{
    s32 m_ID; ///< 0x0
    s32 m_Index; ///< 0x4
    s32 m_Value; ///< 0x8
    s32 m_TrackNo; ///< 0xC
    void *m_pData; ///< 0x10
    s32 m_DataSize; ///< 0x18
    s32 m_Flags; ///< 0x1C
    void *m_fnDestructor; ///< 0x20
    void *m_pPrev; ///< 0x28
    utlListNodeWork_s_30_t *m_pNext; ///< 0x30
};
SIZE_ASSERT(utlListNodeWork_s, 56);
OFFSET_ASSERT(utlListNodeWork_s, m_ID, 0);
OFFSET_ASSERT(utlListNodeWork_s, m_Index, 4);
OFFSET_ASSERT(utlListNodeWork_s, m_Value, 8);
OFFSET_ASSERT(utlListNodeWork_s, m_TrackNo, 12);
OFFSET_ASSERT(utlListNodeWork_s, m_pData, 16);
OFFSET_ASSERT(utlListNodeWork_s, m_DataSize, 24);
OFFSET_ASSERT(utlListNodeWork_s, m_Flags, 28);
OFFSET_ASSERT(utlListNodeWork_s, m_fnDestructor, 32);
OFFSET_ASSERT(utlListNodeWork_s, m_pPrev, 40);
OFFSET_ASSERT(utlListNodeWork_s, m_pNext, 48);

/// Size 0x30.
struct utlListNodeWork_s_30_t
{
    u8 unk0[40]; ///< 0x0
    s64 pData; ///< 0x28
};
SIZE_ASSERT(utlListNodeWork_s_30_t, 48);
OFFSET_ASSERT(utlListNodeWork_s_30_t, unk0, 0);
OFFSET_ASSERT(utlListNodeWork_s_30_t, pData, 40);

/// Size 0x20.
struct utlListWork_s
{
    utlListWork_s_0_t *m_pHead; ///< 0x0
    void *m_pTail; ///< 0x8
    s32 m_NodeNum; ///< 0x10
    s32 m_LastNodeID; ///< 0x14
    s32 m_MemoryHint; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
};
SIZE_ASSERT(utlListWork_s, 32);
OFFSET_ASSERT(utlListWork_s, m_pHead, 0);
OFFSET_ASSERT(utlListWork_s, m_pTail, 8);
OFFSET_ASSERT(utlListWork_s, m_NodeNum, 16);
OFFSET_ASSERT(utlListWork_s, m_LastNodeID, 20);
OFFSET_ASSERT(utlListWork_s, m_MemoryHint, 24);
OFFSET_ASSERT(utlListWork_s, m_unk1c, 28);

/// Size 0x38.
struct utlListWork_s_0_t
{
    u8 unk0[40]; ///< 0x0
    s64 pPrev; ///< 0x28
    utlListWork_s_0_t_30_t *pNext; ///< 0x30
};
SIZE_ASSERT(utlListWork_s_0_t, 56);
OFFSET_ASSERT(utlListWork_s_0_t, unk0, 0);
OFFSET_ASSERT(utlListWork_s_0_t, pPrev, 40);
OFFSET_ASSERT(utlListWork_s_0_t, pNext, 48);

/// Size 0x38.
struct utlListWork_s_0_t_30_t
{
    u8 unk0[48]; ///< 0x0
    s64 unk30; ///< 0x30
};
SIZE_ASSERT(utlListWork_s_0_t_30_t, 56);
OFFSET_ASSERT(utlListWork_s_0_t_30_t, unk0, 0);
OFFSET_ASSERT(utlListWork_s_0_t_30_t, unk30, 48);

/// Size 0x90.
struct utlList_F2D140_ret_t
{
    u8 unk0[136]; ///< 0x0
    s64 unk88; ///< 0x88
};
SIZE_ASSERT(utlList_F2D140_ret_t, 144);
OFFSET_ASSERT(utlList_F2D140_ret_t, unk0, 0);
OFFSET_ASSERT(utlList_F2D140_ret_t, unk88, 136);

#ifdef __cplusplus
extern "C" {
#endif
utlListNodeWork_s *utlListGetNodeHead(utlListWork_s *pList);
utlListNodeWork_s *utlListGetNodeTail(utlListWork_s *pList);
s32 utlListGetNodeNum(utlListWork_s *a_hList);
utlListNodeWork_s *utlListNodeGetPrev(utlListNodeWork_s *a_pNode);
utlListNodeWork_s *utlListNodeGetNext(utlListNodeWork_s *a_pNode);
utlListNodeGetData_ret_t *utlListNodeGetData(utlListNodeWork_s *a_pNode);
u32 utlListNodeGetID(utlListNodeWork_s *a_pNode);
s32 utlListNodeGetIndex(utlListNodeWork_s *a_pNode);
s32 utlListNodeGetValue(utlListNodeValue *pNode);
void utlListNodeSetValue(utlListNodeWork_s *a_pNode, u32 a_Value);
utlListWork_s *utlListCreateHandleMemHint(u64 memHintArg);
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
utlList_F2D140_ret_t *utlListGetNodeDataFromValue(utlListWork_s *pList, u64 value);
utlListNodeWork_s *utlListGetNodeFromData(utlListWork_s *a1, s64 a2);
s64 utlListMoveNode(utlListWork_s *a0, utlListNodeWork_s *a1, s32 a2);
s64 utlListSortNodeAllByInsertionSort(utlListWork_s *a0, u64 a1);
extern void(*utlListBoxItemDestructor)(void *) HIDDEN;
#ifdef __cplusplus
}
#endif
