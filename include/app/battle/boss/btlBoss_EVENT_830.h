#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct EVENT_830
{
    // layout unknown: no IDB struct
    s64 ResetCompletionFlag();
    static s64 PlayInfoSupportCommand();
    void CreateCutscene(btlClass18D1210CutsceneParam_tag*a0);
    ~EVENT_830();
};
} }

struct btlActionListEntry_tag
{
    u8 unk0[32];
    btlActionListLink_tag *pLink;
};
SIZE_ASSERT(btlActionListEntry_tag, 40);
OFFSET_ASSERT(btlActionListEntry_tag, unk0, 0);
OFFSET_ASSERT(btlActionListEntry_tag, pLink, 32);

struct btlActionListLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionListLink_tag, 16);
OFFSET_ASSERT(btlActionListLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionListLink_tag, pNext, 8);

struct btlClass18D1210CutsceneParam_tag
{
    u8 unk0[304];
    btlActionListEntry_tag *pActionEntry;
};
SIZE_ASSERT(btlClass18D1210CutsceneParam_tag, 312);
OFFSET_ASSERT(btlClass18D1210CutsceneParam_tag, unk0, 0);
OFFSET_ASSERT(btlClass18D1210CutsceneParam_tag, pActionEntry, 304);

struct btlPhaseDiedCutsceneCmd_tag
{
    u8 unk0[24];
    s64 unk18;
    s64 unk20;
};
SIZE_ASSERT(btlPhaseDiedCutsceneCmd_tag, 40);
OFFSET_ASSERT(btlPhaseDiedCutsceneCmd_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedCutsceneCmd_tag, unk18, 24);
OFFSET_ASSERT(btlPhaseDiedCutsceneCmd_tag, unk20, 32);

struct btlPhaseDiedCutsceneListEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPhaseDiedCutsceneListEntry_tag, 16);
OFFSET_ASSERT(btlPhaseDiedCutsceneListEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedCutsceneListEntry_tag, unk8, 8);

struct btlPhaseDiedCutsceneList_tag
{
    btlPhaseDiedCutsceneCmd_tag *pCmd;
    u8 unk8[48];
    btlPhaseDiedCutsceneListEntry_tag *pEntry;
};
SIZE_ASSERT(btlPhaseDiedCutsceneList_tag, 64);
OFFSET_ASSERT(btlPhaseDiedCutsceneList_tag, pCmd, 0);
OFFSET_ASSERT(btlPhaseDiedCutsceneList_tag, unk8, 8);
OFFSET_ASSERT(btlPhaseDiedCutsceneList_tag, pEntry, 56);

struct btlPhaseDiedPackage_tag
{
    u8 unk0[272];
    btlPhaseDiedRecord_tag *pRecord;
    u8 unk118[56];
    btlPhaseDiedRecordSecond_tag *pSecondRecord;
    u8 unk158[276];
    u8 pad_26c[4];
    s64 unk26c;
    u8 unk274[220];
    u8 pad_354[4];
    btlPhaseDiedRecordList_tag *pRecordList;
    s64 unk358;
    u8 unk360[1600];
    btlPhaseDiedCutsceneList_tag *pCutsceneList;
    s64 unk9a8;
};
SIZE_ASSERT(btlPhaseDiedPackage_tag, 2488);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, pRecord, 272);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, unk118, 280);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, pSecondRecord, 336);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, unk158, 344);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, unk26c, 624);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, unk274, 632);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, pRecordList, 856);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, unk358, 864);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, unk360, 872);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, pCutsceneList, 2472);
OFFSET_ASSERT(btlPhaseDiedPackage_tag, unk9a8, 2480);

struct btlPhaseDiedRecordExtra_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPhaseDiedRecordExtra_tag, 16);
OFFSET_ASSERT(btlPhaseDiedRecordExtra_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedRecordExtra_tag, unk8, 8);

struct btlPhaseDiedRecordListItem_tag
{
    u8 unk0[32];
    s64 unk20;
};
SIZE_ASSERT(btlPhaseDiedRecordListItem_tag, 40);
OFFSET_ASSERT(btlPhaseDiedRecordListItem_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedRecordListItem_tag, unk20, 32);

struct btlPhaseDiedRecordList_tag
{
    btlPhaseDiedRecordListItem_tag *unk0;
};
SIZE_ASSERT(btlPhaseDiedRecordList_tag, 8);
OFFSET_ASSERT(btlPhaseDiedRecordList_tag, unk0, 0);

struct btlPhaseDiedRecordSecondExtra_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPhaseDiedRecordSecondExtra_tag, 16);
OFFSET_ASSERT(btlPhaseDiedRecordSecondExtra_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedRecordSecondExtra_tag, unk8, 8);

struct btlPhaseDiedRecordSecond_tag
{
    u8 unk0[32];
    btlPhaseDiedRecordSecondExtra_tag *unk20;
};
SIZE_ASSERT(btlPhaseDiedRecordSecond_tag, 40);
OFFSET_ASSERT(btlPhaseDiedRecordSecond_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedRecordSecond_tag, unk20, 32);

struct btlPhaseDiedRecord_tag
{
    u8 unk0[32];
    btlPhaseDiedRecordExtra_tag *unk20;
};
SIZE_ASSERT(btlPhaseDiedRecord_tag, 40);
OFFSET_ASSERT(btlPhaseDiedRecord_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseDiedRecord_tag, unk20, 32);

extern "C" {
s64 btlPhaseDiedFiberEntry(void *pThis, btlPhaseDiedPackage_tag *pPackage);
}
