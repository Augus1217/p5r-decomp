#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlNodeList.h"

namespace btl { namespace boss { 
class EVENT_830
{
public:
    // layout unknown: no IDB struct
    s64 ResetCompletionFlag();
    static s64 PlayInfoSupportCommand();
    void CreateCutscene(btlClass18D1210CutsceneParam *a0);
    ~EVENT_830();
};
} }

/// Size 0x28.
typedef struct btlActionListEntry_tag
{
    void *pObject; ///< 0x0
    s64 pOwner; ///< 0x8
    u8 unk10[16]; ///< 0x10
    btlActionListLink *pLink; ///< 0x20
} btlActionListEntry;
SIZE_ASSERT(btlActionListEntry, 40);
OFFSET_ASSERT(btlActionListEntry, pObject, 0);
OFFSET_ASSERT(btlActionListEntry, pOwner, 8);
OFFSET_ASSERT(btlActionListEntry, unk10, 16);
OFFSET_ASSERT(btlActionListEntry, pLink, 32);

/// Size 0x10.
typedef struct btlActionListLink_tag
{
    btlActionPtrLinkNode *pNode; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionListLink;
SIZE_ASSERT(btlActionListLink, 16);
OFFSET_ASSERT(btlActionListLink, pNode, 0);
OFFSET_ASSERT(btlActionListLink, pNext, 8);

/// Size 0x138.
typedef struct btlClass18D1210CutsceneParam_tag
{
    u8 unk0[304]; ///< 0x0
    btlActionListEntry *pActionEntry; ///< 0x130
} btlClass18D1210CutsceneParam;
SIZE_ASSERT(btlClass18D1210CutsceneParam, 312);
OFFSET_ASSERT(btlClass18D1210CutsceneParam, unk0, 0);
OFFSET_ASSERT(btlClass18D1210CutsceneParam, pActionEntry, 304);

/// Size 0x28.
typedef struct btlPhaseDiedCutsceneCmd_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
} btlPhaseDiedCutsceneCmd;
SIZE_ASSERT(btlPhaseDiedCutsceneCmd, 40);
OFFSET_ASSERT(btlPhaseDiedCutsceneCmd, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedCutsceneCmd, unk18, 24);
OFFSET_ASSERT(btlPhaseDiedCutsceneCmd, unk20, 32);

/// Size 0x10.
typedef struct btlPhaseDiedCutsceneListEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPhaseDiedCutsceneListEntry;
SIZE_ASSERT(btlPhaseDiedCutsceneListEntry, 16);
OFFSET_ASSERT(btlPhaseDiedCutsceneListEntry, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedCutsceneListEntry, unk8, 8);

/// Size 0x40.
typedef struct btlPhaseDiedCutsceneList_tag
{
    btlPhaseDiedCutsceneCmd *pCmd; ///< 0x0
    gfw::SmartPointer_btl::GuiTalk_ spCutscene; ///< 0x8
    u8 unk10[40]; ///< 0x10
    btlPhaseDiedCutsceneListEntry *pEntry; ///< 0x38
} btlPhaseDiedCutsceneList;
SIZE_ASSERT(btlPhaseDiedCutsceneList, 64);
OFFSET_ASSERT(btlPhaseDiedCutsceneList, pCmd, 0);
OFFSET_ASSERT(btlPhaseDiedCutsceneList, spCutscene, 8);
OFFSET_ASSERT(btlPhaseDiedCutsceneList, unk10, 16);
OFFSET_ASSERT(btlPhaseDiedCutsceneList, pEntry, 56);

/// Size 0x9B8.
typedef struct btlPhaseDiedPackage_tag
{
    u8 unk0[272]; ///< 0x0
    btlPhaseDiedRecord *pRecord; ///< 0x110
    u8 unk118[56]; ///< 0x118
    btlPhaseDiedRecordSecond *pSecondRecord; ///< 0x150
    u8 unk158[276]; ///< 0x158
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
    u8 unk274[220]; ///< 0x278
    u8 pad_354[4]; ///< 0x354
    btlPhaseDiedRecordList *pRecordList; ///< 0x358
    s64 unk358; ///< 0x360
    u8 unk360[1592]; ///< 0x368
    btlPhaseListNode *pNode; ///< 0x9A0
    btlPhaseDiedCutsceneList *pCutsceneList; ///< 0x9A8
    s64 unk9a8; ///< 0x9B0
} btlPhaseDiedPackage;
SIZE_ASSERT(btlPhaseDiedPackage, 2488);
OFFSET_ASSERT(btlPhaseDiedPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedPackage, pRecord, 272);
OFFSET_ASSERT(btlPhaseDiedPackage, unk118, 280);
OFFSET_ASSERT(btlPhaseDiedPackage, pSecondRecord, 336);
OFFSET_ASSERT(btlPhaseDiedPackage, unk158, 344);
OFFSET_ASSERT(btlPhaseDiedPackage, unk26c, 624);
OFFSET_ASSERT(btlPhaseDiedPackage, unk274, 632);
OFFSET_ASSERT(btlPhaseDiedPackage, pRecordList, 856);
OFFSET_ASSERT(btlPhaseDiedPackage, unk358, 864);
OFFSET_ASSERT(btlPhaseDiedPackage, unk360, 872);
OFFSET_ASSERT(btlPhaseDiedPackage, pNode, 2464);
OFFSET_ASSERT(btlPhaseDiedPackage, pCutsceneList, 2472);
OFFSET_ASSERT(btlPhaseDiedPackage, unk9a8, 2480);

/// Size 0x10.
typedef struct btlPhaseDiedRecordExtra_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPhaseDiedRecordExtra;
SIZE_ASSERT(btlPhaseDiedRecordExtra, 16);
OFFSET_ASSERT(btlPhaseDiedRecordExtra, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedRecordExtra, unk8, 8);

/// Size 0x28.
typedef struct btlPhaseDiedRecordListItem_tag
{
    u8 unk0[32]; ///< 0x0
    s64 unk20; ///< 0x20
} btlPhaseDiedRecordListItem;
SIZE_ASSERT(btlPhaseDiedRecordListItem, 40);
OFFSET_ASSERT(btlPhaseDiedRecordListItem, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedRecordListItem, unk20, 32);

/// Size 0x8.
typedef struct btlPhaseDiedRecordList_tag
{
    btlPhaseDiedRecordListItem *unk0; ///< 0x0
} btlPhaseDiedRecordList;
SIZE_ASSERT(btlPhaseDiedRecordList, 8);
OFFSET_ASSERT(btlPhaseDiedRecordList, unk0, 0);

/// Size 0x10.
typedef struct btlPhaseDiedRecordSecondExtra_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPhaseDiedRecordSecondExtra;
SIZE_ASSERT(btlPhaseDiedRecordSecondExtra, 16);
OFFSET_ASSERT(btlPhaseDiedRecordSecondExtra, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedRecordSecondExtra, unk8, 8);

/// Size 0x28.
typedef struct btlPhaseDiedRecordSecond_tag
{
    u8 unk0[32]; ///< 0x0
    btlPhaseDiedRecordSecondExtra *unk20; ///< 0x20
} btlPhaseDiedRecordSecond;
SIZE_ASSERT(btlPhaseDiedRecordSecond, 40);
OFFSET_ASSERT(btlPhaseDiedRecordSecond, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedRecordSecond, unk20, 32);

/// Size 0x28.
typedef struct btlPhaseDiedRecord_tag
{
    u8 unk0[32]; ///< 0x0
    btlPhaseDiedRecordExtra *unk20; ///< 0x20
} btlPhaseDiedRecord;
SIZE_ASSERT(btlPhaseDiedRecord, 40);
OFFSET_ASSERT(btlPhaseDiedRecord, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedRecord, unk20, 32);

/// Size 0x10.
typedef struct btlPhaseListNode_tag
{
    u8 unk0[1]; ///< 0x0
    u8 listFlags; ///< 0x1
    s8 flags; ///< 0x2
    u8 unk3[5]; ///< 0x3
    s64 pData; ///< 0x8
} btlPhaseListNode;
SIZE_ASSERT(btlPhaseListNode, 16);
OFFSET_ASSERT(btlPhaseListNode, unk0, 0);
OFFSET_ASSERT(btlPhaseListNode, listFlags, 1);
OFFSET_ASSERT(btlPhaseListNode, flags, 2);
OFFSET_ASSERT(btlPhaseListNode, unk3, 3);
OFFSET_ASSERT(btlPhaseListNode, pData, 8);

extern "C" {
s64 btlPhaseDiedFiberEntry(void *pThis, btlPhaseDiedPackage *pPackage);
}
