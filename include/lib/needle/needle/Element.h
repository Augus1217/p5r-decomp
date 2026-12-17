#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"

namespace hh { namespace needle { 
struct Element_fields
{
    hh_needle_Scanner_fields base;
    u8 m_unk40[24];
    s32 m_State;
    u8 m_unk5c[4];
    s64 m_pFirst;
};
} }
SIZE_ASSERT(hh_needle_Element_fields, 96);
OFFSET_ASSERT(hh_needle_Element_fields, base, 0);
OFFSET_ASSERT(hh_needle_Element_fields, m_unk40, 56);
OFFSET_ASSERT(hh_needle_Element_fields, m_State, 80);
OFFSET_ASSERT(hh_needle_Element_fields, m_unk5c, 84);
OFFSET_ASSERT(hh_needle_Element_fields, m_pFirst, 88);

namespace hh { namespace needle { 
struct Element
{
    hh_needle_Element_fields fields;
    virtual void OnReset();
    virtual void OnFinish();
    virtual u64 *CreateChild(void*a0);
    virtual gameScanner_tag *Matches(hh_needle_MatchElem*a0);
    virtual s64 Accept(hh_needle_VisitorElem*a0);
    virtual ~Element();
    virtual char *Scan(char*a0, void*a1);
};
} }
SIZE_ASSERT(hh_needle_Element, 104);
OFFSET_ASSERT(hh_needle_Element, fields, 8);

namespace hh { namespace needle { 
struct Element_vtbl
{
    s64(*OnReset)(void);
    s64(*OnBegin)(void);
    s64(*GetFlags)(void);
    s64(*OnClear)(void);
    s64(*GetMode)(void);
    s64(*GetSize)(void);
    s64(*OnFinish)(void);
    s64(*OnEnd)(void);
    s64(*GetCount)(void);
    s64(*IsNameless)(void);
    s64(*GetTag)(void);
    s64(*GetState)(void);
    u64 *(*CreateChild)(s64);
    s64(*Matches)(s64);
    s64(*Accept)(s64);
    u64 *(*dtor)(void);
    s64(*dtor_del)(s64);
    char *(*Scan)(char *, s64);
};
} }
SIZE_ASSERT(hh_needle_Element_vtbl, 144);
OFFSET_ASSERT(hh_needle_Element_vtbl, OnReset, 0);
OFFSET_ASSERT(hh_needle_Element_vtbl, OnBegin, 8);
OFFSET_ASSERT(hh_needle_Element_vtbl, GetFlags, 16);
OFFSET_ASSERT(hh_needle_Element_vtbl, OnClear, 24);
OFFSET_ASSERT(hh_needle_Element_vtbl, GetMode, 32);
OFFSET_ASSERT(hh_needle_Element_vtbl, GetSize, 40);
OFFSET_ASSERT(hh_needle_Element_vtbl, OnFinish, 48);
OFFSET_ASSERT(hh_needle_Element_vtbl, OnEnd, 56);
OFFSET_ASSERT(hh_needle_Element_vtbl, GetCount, 64);
OFFSET_ASSERT(hh_needle_Element_vtbl, IsNameless, 72);
OFFSET_ASSERT(hh_needle_Element_vtbl, GetTag, 80);
OFFSET_ASSERT(hh_needle_Element_vtbl, GetState, 88);
OFFSET_ASSERT(hh_needle_Element_vtbl, CreateChild, 96);
OFFSET_ASSERT(hh_needle_Element_vtbl, Matches, 104);
OFFSET_ASSERT(hh_needle_Element_vtbl, Accept, 112);
OFFSET_ASSERT(hh_needle_Element_vtbl, dtor, 120);
OFFSET_ASSERT(hh_needle_Element_vtbl, dtor_del, 128);
OFFSET_ASSERT(hh_needle_Element_vtbl, Scan, 136);

namespace hh { namespace needle { 
struct MatchElem
{
    s64 m_pVtable;
};
} }
SIZE_ASSERT(hh_needle_MatchElem, 8);
OFFSET_ASSERT(hh_needle_MatchElem, m_pVtable, 0);

namespace hh { namespace needle { 
struct VisitorElem
{
    s64 m_pVtable;
};
} }
SIZE_ASSERT(hh_needle_VisitorElem, 8);
OFFSET_ASSERT(hh_needle_VisitorElem, m_pVtable, 0);

struct needleDocumentFree_tag
{
    s64 pVtable;
    u8 unk8[40];
    s64 pHead;
    s64 pTail;
    u8 unk40[28];
    s32 headNum;
    u8 unk60[8];
    s64 pDocHead;
    s64 pDocTail;
    s64 pDocFree;
    s64 nameObj;
    s64 pNameNext;
    u8 unk90[84];
    s32 nameNum;
    s64 pNameHead;
    s64 pNameTail;
    s64 pNameFree;
    s64 listObj;
    s64 pListNext;
    u8 unk110[84];
    s32 listNum;
    s64 pListHead;
    s64 pListTail;
    s64 pListFree;
    s64 tagObj;
    s64 pTagNext;
    u8 unk190[84];
    s32 tagNum;
    s64 pTagHead;
    s64 pTagTail;
    s64 pTagFree;
    s64 blockObj;
    s64 pBlockNext;
    u8 unk210[84];
    s32 blockNum;
    s64 pBlockHead;
    s64 pBlockTail;
    s64 pBlockFree;
};
SIZE_ASSERT(needleDocumentFree_tag, 640);
OFFSET_ASSERT(needleDocumentFree_tag, pVtable, 0);
OFFSET_ASSERT(needleDocumentFree_tag, unk8, 8);
OFFSET_ASSERT(needleDocumentFree_tag, pHead, 48);
OFFSET_ASSERT(needleDocumentFree_tag, pTail, 56);
OFFSET_ASSERT(needleDocumentFree_tag, unk40, 64);
OFFSET_ASSERT(needleDocumentFree_tag, headNum, 92);
OFFSET_ASSERT(needleDocumentFree_tag, unk60, 96);
OFFSET_ASSERT(needleDocumentFree_tag, pDocHead, 104);
OFFSET_ASSERT(needleDocumentFree_tag, pDocTail, 112);
OFFSET_ASSERT(needleDocumentFree_tag, pDocFree, 120);
OFFSET_ASSERT(needleDocumentFree_tag, nameObj, 128);
OFFSET_ASSERT(needleDocumentFree_tag, pNameNext, 136);
OFFSET_ASSERT(needleDocumentFree_tag, unk90, 144);
OFFSET_ASSERT(needleDocumentFree_tag, nameNum, 228);
OFFSET_ASSERT(needleDocumentFree_tag, pNameHead, 232);
OFFSET_ASSERT(needleDocumentFree_tag, pNameTail, 240);
OFFSET_ASSERT(needleDocumentFree_tag, pNameFree, 248);
OFFSET_ASSERT(needleDocumentFree_tag, listObj, 256);
OFFSET_ASSERT(needleDocumentFree_tag, pListNext, 264);
OFFSET_ASSERT(needleDocumentFree_tag, unk110, 272);
OFFSET_ASSERT(needleDocumentFree_tag, listNum, 356);
OFFSET_ASSERT(needleDocumentFree_tag, pListHead, 360);
OFFSET_ASSERT(needleDocumentFree_tag, pListTail, 368);
OFFSET_ASSERT(needleDocumentFree_tag, pListFree, 376);
OFFSET_ASSERT(needleDocumentFree_tag, tagObj, 384);
OFFSET_ASSERT(needleDocumentFree_tag, pTagNext, 392);
OFFSET_ASSERT(needleDocumentFree_tag, unk190, 400);
OFFSET_ASSERT(needleDocumentFree_tag, tagNum, 484);
OFFSET_ASSERT(needleDocumentFree_tag, pTagHead, 488);
OFFSET_ASSERT(needleDocumentFree_tag, pTagTail, 496);
OFFSET_ASSERT(needleDocumentFree_tag, pTagFree, 504);
OFFSET_ASSERT(needleDocumentFree_tag, blockObj, 512);
OFFSET_ASSERT(needleDocumentFree_tag, pBlockNext, 520);
OFFSET_ASSERT(needleDocumentFree_tag, unk210, 528);
OFFSET_ASSERT(needleDocumentFree_tag, blockNum, 612);
OFFSET_ASSERT(needleDocumentFree_tag, pBlockHead, 616);
OFFSET_ASSERT(needleDocumentFree_tag, pBlockTail, 624);
OFFSET_ASSERT(needleDocumentFree_tag, pBlockFree, 632);

struct needleDocumentInit_tag
{
    s64 pVtable;
    s64 pSelf;
    s64 pCurrent;
    s32 bufNum;
    u8 unk1c[4];
    s64 pSlotA;
    s64 pSlotB;
    s64 pSlotC;
    s64 pSlotD;
    s64 pSlotE;
    s64 pSlotF;
    s64 pSlotG;
    u8 isDirty;
    u8 isCopy;
    u8 unk5a[2];
    s32 usedNum;
    s32 capacity;
    u8 unk64[4];
    s64 pNodeHead;
    s64 pNodeTail;
    s64 pNodeFree;
    s64 pItems;
    s64 pItemsInline;
    u8 unk90[80];
    s32 itemMax;
    u8 unke4[24];
    s32 itemNum;
    s64 pQueue;
    s64 pQueueInline;
    u8 unk110[80];
    s32 queueMax;
    u8 unk164[24];
    s32 queueNum;
    s64 pStack;
    s64 pStackInline;
    u8 unk190[80];
    s32 stackMax;
    u8 unk1e4[24];
    s32 stackNum;
    s64 pPool;
    s64 pPoolInline;
    u8 unk210[80];
    s32 poolMax;
    u8 unk264[24];
    s32 poolNum;
};
SIZE_ASSERT(needleDocumentInit_tag, 640);
OFFSET_ASSERT(needleDocumentInit_tag, pVtable, 0);
OFFSET_ASSERT(needleDocumentInit_tag, pSelf, 8);
OFFSET_ASSERT(needleDocumentInit_tag, pCurrent, 16);
OFFSET_ASSERT(needleDocumentInit_tag, bufNum, 24);
OFFSET_ASSERT(needleDocumentInit_tag, unk1c, 28);
OFFSET_ASSERT(needleDocumentInit_tag, pSlotA, 32);
OFFSET_ASSERT(needleDocumentInit_tag, pSlotB, 40);
OFFSET_ASSERT(needleDocumentInit_tag, pSlotC, 48);
OFFSET_ASSERT(needleDocumentInit_tag, pSlotD, 56);
OFFSET_ASSERT(needleDocumentInit_tag, pSlotE, 64);
OFFSET_ASSERT(needleDocumentInit_tag, pSlotF, 72);
OFFSET_ASSERT(needleDocumentInit_tag, pSlotG, 80);
OFFSET_ASSERT(needleDocumentInit_tag, isDirty, 88);
OFFSET_ASSERT(needleDocumentInit_tag, isCopy, 89);
OFFSET_ASSERT(needleDocumentInit_tag, unk5a, 90);
OFFSET_ASSERT(needleDocumentInit_tag, usedNum, 92);
OFFSET_ASSERT(needleDocumentInit_tag, capacity, 96);
OFFSET_ASSERT(needleDocumentInit_tag, unk64, 100);
OFFSET_ASSERT(needleDocumentInit_tag, pNodeHead, 104);
OFFSET_ASSERT(needleDocumentInit_tag, pNodeTail, 112);
OFFSET_ASSERT(needleDocumentInit_tag, pNodeFree, 120);
OFFSET_ASSERT(needleDocumentInit_tag, pItems, 128);
OFFSET_ASSERT(needleDocumentInit_tag, pItemsInline, 136);
OFFSET_ASSERT(needleDocumentInit_tag, unk90, 144);
OFFSET_ASSERT(needleDocumentInit_tag, itemMax, 224);
OFFSET_ASSERT(needleDocumentInit_tag, unke4, 228);
OFFSET_ASSERT(needleDocumentInit_tag, itemNum, 252);
OFFSET_ASSERT(needleDocumentInit_tag, pQueue, 256);
OFFSET_ASSERT(needleDocumentInit_tag, pQueueInline, 264);
OFFSET_ASSERT(needleDocumentInit_tag, unk110, 272);
OFFSET_ASSERT(needleDocumentInit_tag, queueMax, 352);
OFFSET_ASSERT(needleDocumentInit_tag, unk164, 356);
OFFSET_ASSERT(needleDocumentInit_tag, queueNum, 380);
OFFSET_ASSERT(needleDocumentInit_tag, pStack, 384);
OFFSET_ASSERT(needleDocumentInit_tag, pStackInline, 392);
OFFSET_ASSERT(needleDocumentInit_tag, unk190, 400);
OFFSET_ASSERT(needleDocumentInit_tag, stackMax, 480);
OFFSET_ASSERT(needleDocumentInit_tag, unk1e4, 484);
OFFSET_ASSERT(needleDocumentInit_tag, stackNum, 508);
OFFSET_ASSERT(needleDocumentInit_tag, pPool, 512);
OFFSET_ASSERT(needleDocumentInit_tag, pPoolInline, 520);
OFFSET_ASSERT(needleDocumentInit_tag, unk210, 528);
OFFSET_ASSERT(needleDocumentInit_tag, poolMax, 608);
OFFSET_ASSERT(needleDocumentInit_tag, unk264, 612);
OFFSET_ASSERT(needleDocumentInit_tag, poolNum, 636);

namespace hh { namespace needle { s64 ScannerLoadBuffer(needleScanner_tag*a0, unsigned char*a1, long a2); } }
