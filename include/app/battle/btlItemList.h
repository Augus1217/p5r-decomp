#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"

struct btlGuiAuthenticCommandFlags_tag
{
    s32 bits;
    u8 unk4[4];
};
SIZE_ASSERT(btlGuiAuthenticCommandFlags_tag, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandFlags_tag, bits, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandFlags_tag, unk4, 4);

struct btlItemHead_tag
{
    s64 pNext;
    u8 unk8[8];
    s64 pListVtbl;
    u8 unk18[24];
    s64 pNodeVtbl;
    s64 pAllocator;
    btlItemLink_tag *pLink;
    s64 pChild;
};
SIZE_ASSERT(btlItemHead_tag, 80);
OFFSET_ASSERT(btlItemHead_tag, pNext, 0);
OFFSET_ASSERT(btlItemHead_tag, unk8, 8);
OFFSET_ASSERT(btlItemHead_tag, pListVtbl, 16);
OFFSET_ASSERT(btlItemHead_tag, unk18, 24);
OFFSET_ASSERT(btlItemHead_tag, pNodeVtbl, 48);
OFFSET_ASSERT(btlItemHead_tag, pAllocator, 56);
OFFSET_ASSERT(btlItemHead_tag, pLink, 64);
OFFSET_ASSERT(btlItemHead_tag, pChild, 72);

struct btlItemLink_tag
{
    u8 unk0[8];
    s64 pVtbl;
};
SIZE_ASSERT(btlItemLink_tag, 16);
OFFSET_ASSERT(btlItemLink_tag, unk0, 0);
OFFSET_ASSERT(btlItemLink_tag, pVtbl, 8);

struct btlItemList
{
    virtual ~btlItemList();
    s64 CreateNode(long a0, long a3, long a4);
    void DeleteNode(btlItemHead*a0);
};
SIZE_ASSERT(btlItemList, 8);

struct btlItemList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*CreateNode)(s64, s64, s64);
    void(*DeleteNode)(btlItemHead_tag *);
};
SIZE_ASSERT(btlItemList_vtbl, 32);
OFFSET_ASSERT(btlItemList_vtbl, dtor, 0);
OFFSET_ASSERT(btlItemList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlItemList_vtbl, CreateNode, 16);
OFFSET_ASSERT(btlItemList_vtbl, DeleteNode, 24);

struct btlParticipateSoundData_tag
{
    u8 unk8[32];
    btlParticipateSoundPrepareLink_tag *pLinkNode;
    btlParticipateSoundPrepareUnit_tag *pSoundPlayer;
    virtual ~btlParticipateSoundData_tag();
};
SIZE_ASSERT(btlParticipateSoundData_tag, 56);
OFFSET_ASSERT(btlParticipateSoundData_tag, unk8, 8);
OFFSET_ASSERT(btlParticipateSoundData_tag, pLinkNode, 40);
OFFSET_ASSERT(btlParticipateSoundData_tag, pSoundPlayer, 48);

struct btlParticipateSoundData_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlParticipateSoundData_tag *);
};
SIZE_ASSERT(btlParticipateSoundData_tag_vtbl, 16);
OFFSET_ASSERT(btlParticipateSoundData_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlParticipateSoundData_tag_vtbl, vf1, 8);

struct btlParticipateSoundHolder_tag
{
    u8 unk0[24];
    btlParticipateSound_tag *pParticipate;
};
SIZE_ASSERT(btlParticipateSoundHolder_tag, 32);
OFFSET_ASSERT(btlParticipateSoundHolder_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateSoundHolder_tag, pParticipate, 24);

struct btlParticipateSoundPlayer_tag
{
    u8 unk8[312];
    s64 pResrcUnit;
    virtual ~btlParticipateSoundPlayer_tag();
};
SIZE_ASSERT(btlParticipateSoundPlayer_tag, 328);
OFFSET_ASSERT(btlParticipateSoundPlayer_tag, unk8, 8);
OFFSET_ASSERT(btlParticipateSoundPlayer_tag, pResrcUnit, 320);

struct btlParticipateSoundPlayer_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlParticipateSoundPlayer_tag *);
};
SIZE_ASSERT(btlParticipateSoundPlayer_tag_vtbl, 16);
OFFSET_ASSERT(btlParticipateSoundPlayer_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlParticipateSoundPlayer_tag_vtbl, vf1, 8);

struct btlParticipateSoundPrepareLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlParticipateSoundPrepareLink_tag, 16);
OFFSET_ASSERT(btlParticipateSoundPrepareLink_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateSoundPrepareLink_tag, pNext, 8);

struct btlParticipateSoundPrepareRecord_tag
{
    u8 unk0[24];
    btlParticipateSoundData_tag *pParticipate;
};
SIZE_ASSERT(btlParticipateSoundPrepareRecord_tag, 32);
OFFSET_ASSERT(btlParticipateSoundPrepareRecord_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateSoundPrepareRecord_tag, pParticipate, 24);

struct btlParticipateSoundPrepareUnit_tag
{
    u8 unk8[312];
    s64 pResrcUnit;
    virtual ~btlParticipateSoundPrepareUnit_tag();
};
SIZE_ASSERT(btlParticipateSoundPrepareUnit_tag, 328);
OFFSET_ASSERT(btlParticipateSoundPrepareUnit_tag, unk8, 8);
OFFSET_ASSERT(btlParticipateSoundPrepareUnit_tag, pResrcUnit, 320);

struct btlParticipateSoundPrepareUnit_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlParticipateSoundPrepareUnit_tag *);
};
SIZE_ASSERT(btlParticipateSoundPrepareUnit_tag_vtbl, 16);
OFFSET_ASSERT(btlParticipateSoundPrepareUnit_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlParticipateSoundPrepareUnit_tag_vtbl, vf1, 8);

struct btlParticipateSoundStopLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlParticipateSoundStopLink_tag, 16);
OFFSET_ASSERT(btlParticipateSoundStopLink_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateSoundStopLink_tag, pNext, 8);

struct btlParticipateSound_tag
{
    u8 unk8[32];
    btlParticipateSoundStopLink_tag *pLinkNode;
    btlParticipateSoundPlayer_tag *pSoundPlayer;
    virtual ~btlParticipateSound_tag();
};
SIZE_ASSERT(btlParticipateSound_tag, 56);
OFFSET_ASSERT(btlParticipateSound_tag, unk8, 8);
OFFSET_ASSERT(btlParticipateSound_tag, pLinkNode, 40);
OFFSET_ASSERT(btlParticipateSound_tag, pSoundPlayer, 48);

struct btlParticipateSound_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlParticipateSound_tag *);
};
SIZE_ASSERT(btlParticipateSound_tag_vtbl, 16);
OFFSET_ASSERT(btlParticipateSound_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlParticipateSound_tag_vtbl, vf1, 8);

struct btlPendingList
{
    virtual ~btlPendingList();
};
SIZE_ASSERT(btlPendingList, 8);

struct btlPendingList_vtbl
{
    btlPendingList *(*dtor)(void);
    void(*dtor_del)(void);
};
SIZE_ASSERT(btlPendingList_vtbl, 16);
OFFSET_ASSERT(btlPendingList_vtbl, dtor, 0);
OFFSET_ASSERT(btlPendingList_vtbl, dtor_del, 8);

struct btlSkillCutBase_fields
{
    u8 m_unk8[56];
};
SIZE_ASSERT(btlSkillCutBase_fields, 56);
OFFSET_ASSERT(btlSkillCutBase_fields, m_unk8, 0);

struct btlSkillCutBase
{
    btlSkillCutBase_fields fields;
    virtual ~btlSkillCutBase();
};
SIZE_ASSERT(btlSkillCutBase, 64);
OFFSET_ASSERT(btlSkillCutBase, fields, 8);

struct btlSkillCutBase_vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(btlSkillCutBase_vtbl, 16);
OFFSET_ASSERT(btlSkillCutBase_vtbl, dtor, 0);
OFFSET_ASSERT(btlSkillCutBase_vtbl, dtor_del, 8);

struct btlTaskTable_fields
{
    u8 m_unk8[264];
};
SIZE_ASSERT(btlTaskTable_fields, 264);
OFFSET_ASSERT(btlTaskTable_fields, m_unk8, 0);

struct btlTaskTable
{
    btlTaskTable_fields fields;
    virtual ~btlTaskTable();
};
SIZE_ASSERT(btlTaskTable, 272);
OFFSET_ASSERT(btlTaskTable, fields, 8);

struct btlTaskTable_tag
{
    u8 unk0[32];
    s64 pList;
    u8 unk28[32];
    s64 pAlloc;
    u8 unk50[8];
    s64 pBase;
    s64 pBackList;
    s64 pOwner;
    s32 taskNum;
    u8 unk74[20];
    s64 pAllocNext;
    u8 unk90[8];
    s64 pFree;
    s64 pListHead;
};
SIZE_ASSERT(btlTaskTable_tag, 168);
OFFSET_ASSERT(btlTaskTable_tag, unk0, 0);
OFFSET_ASSERT(btlTaskTable_tag, pList, 32);
OFFSET_ASSERT(btlTaskTable_tag, unk28, 40);
OFFSET_ASSERT(btlTaskTable_tag, pAlloc, 72);
OFFSET_ASSERT(btlTaskTable_tag, unk50, 80);
OFFSET_ASSERT(btlTaskTable_tag, pBase, 88);
OFFSET_ASSERT(btlTaskTable_tag, pBackList, 96);
OFFSET_ASSERT(btlTaskTable_tag, pOwner, 104);
OFFSET_ASSERT(btlTaskTable_tag, taskNum, 112);
OFFSET_ASSERT(btlTaskTable_tag, unk74, 116);
OFFSET_ASSERT(btlTaskTable_tag, pAllocNext, 136);
OFFSET_ASSERT(btlTaskTable_tag, unk90, 144);
OFFSET_ASSERT(btlTaskTable_tag, pFree, 152);
OFFSET_ASSERT(btlTaskTable_tag, pListHead, 160);

struct btlTaskTable_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(btlTaskTable_vtbl, 16);
OFFSET_ASSERT(btlTaskTable_vtbl, dtor, 0);
OFFSET_ASSERT(btlTaskTable_vtbl, dtor_del, 8);

extern "C" {
s64 btlParticipateSoundPlayerSetup(btlAISelectAnchor_tag *a0);
u32 *btlParticipateSoundPlayerRelease(btlAISelectAnchor_tag *a0);
void btlResrcSoundPlay(s64 a0, btlAISelectAnchor_tag *a1, s32 a2);
s64 btlParticipateSoundStopIfPlaying(s64 a0, btlParticipateSoundHolder_tag *a1);
void btlParticipateSoundPrepare(s64 a0, btlParticipateSoundPrepareRecord_tag *a1, s32 a2);
}

f32 gfdQuatMakeFromM32(_VmathQuat*a0, _VmathMatrix3 const*a1);
