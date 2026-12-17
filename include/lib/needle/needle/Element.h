#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"

namespace hh { namespace needle { 
/// Size 0x68.
class Element : public Scanner
{
public:
    u8 m_unk40[24]; ///< 0x40
    s32 m_State; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 m_pFirst; ///< 0x60

    virtual s64 CreateChild(void *a0) = 0;
    virtual ~Element();
    char *Scan(char *a0, void *a1);
    gameScanner *Matches(hh::needle::MatchElem *a0);
    s64 Accept(hh::needle::VisitorElem *a0);
    void OnReset();
    void OnFinish();
};
} }
SIZE_ASSERT(hh::needle::Element, 104);
OFFSET_ASSERT(hh::needle::Element, m_unk40, 64);
OFFSET_ASSERT(hh::needle::Element, m_State, 88);
OFFSET_ASSERT(hh::needle::Element, m_unk5c, 92);
OFFSET_ASSERT(hh::needle::Element, m_pFirst, 96);

namespace hh { namespace needle { 
/// Size 0x8.
struct MatchElem
{
    s64 m_pVtable; ///< 0x0
};
} }
SIZE_ASSERT(hh::needle::MatchElem, 8);
OFFSET_ASSERT(hh::needle::MatchElem, m_pVtable, 0);

namespace hh { namespace needle { 
/// Size 0x8.
struct VisitorElem
{
    s64 m_pVtable; ///< 0x0
};
} }
SIZE_ASSERT(hh::needle::VisitorElem, 8);
OFFSET_ASSERT(hh::needle::VisitorElem, m_pVtable, 0);

/// Size 0x280.
typedef struct needleDocumentFree_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pHead; ///< 0x30
    s64 pTail; ///< 0x38
    u8 unk40[28]; ///< 0x40
    s32 headNum; ///< 0x5C
    u8 unk60[8]; ///< 0x60
    s64 pDocHead; ///< 0x68
    s64 pDocTail; ///< 0x70
    s64 pDocFree; ///< 0x78
    s64 nameObj; ///< 0x80
    s64 pNameNext; ///< 0x88
    u8 unk90[84]; ///< 0x90
    s32 nameNum; ///< 0xE4
    s64 pNameHead; ///< 0xE8
    s64 pNameTail; ///< 0xF0
    s64 pNameFree; ///< 0xF8
    s64 listObj; ///< 0x100
    s64 pListNext; ///< 0x108
    u8 unk110[84]; ///< 0x110
    s32 listNum; ///< 0x164
    s64 pListHead; ///< 0x168
    s64 pListTail; ///< 0x170
    s64 pListFree; ///< 0x178
    s64 tagObj; ///< 0x180
    s64 pTagNext; ///< 0x188
    u8 unk190[84]; ///< 0x190
    s32 tagNum; ///< 0x1E4
    s64 pTagHead; ///< 0x1E8
    s64 pTagTail; ///< 0x1F0
    s64 pTagFree; ///< 0x1F8
    s64 blockObj; ///< 0x200
    s64 pBlockNext; ///< 0x208
    u8 unk210[84]; ///< 0x210
    s32 blockNum; ///< 0x264
    s64 pBlockHead; ///< 0x268
    s64 pBlockTail; ///< 0x270
    s64 pBlockFree; ///< 0x278
} needleDocumentFree;
SIZE_ASSERT(needleDocumentFree, 640);
OFFSET_ASSERT(needleDocumentFree, pVtable, 0);
OFFSET_ASSERT(needleDocumentFree, unk8, 8);
OFFSET_ASSERT(needleDocumentFree, pHead, 48);
OFFSET_ASSERT(needleDocumentFree, pTail, 56);
OFFSET_ASSERT(needleDocumentFree, unk40, 64);
OFFSET_ASSERT(needleDocumentFree, headNum, 92);
OFFSET_ASSERT(needleDocumentFree, unk60, 96);
OFFSET_ASSERT(needleDocumentFree, pDocHead, 104);
OFFSET_ASSERT(needleDocumentFree, pDocTail, 112);
OFFSET_ASSERT(needleDocumentFree, pDocFree, 120);
OFFSET_ASSERT(needleDocumentFree, nameObj, 128);
OFFSET_ASSERT(needleDocumentFree, pNameNext, 136);
OFFSET_ASSERT(needleDocumentFree, unk90, 144);
OFFSET_ASSERT(needleDocumentFree, nameNum, 228);
OFFSET_ASSERT(needleDocumentFree, pNameHead, 232);
OFFSET_ASSERT(needleDocumentFree, pNameTail, 240);
OFFSET_ASSERT(needleDocumentFree, pNameFree, 248);
OFFSET_ASSERT(needleDocumentFree, listObj, 256);
OFFSET_ASSERT(needleDocumentFree, pListNext, 264);
OFFSET_ASSERT(needleDocumentFree, unk110, 272);
OFFSET_ASSERT(needleDocumentFree, listNum, 356);
OFFSET_ASSERT(needleDocumentFree, pListHead, 360);
OFFSET_ASSERT(needleDocumentFree, pListTail, 368);
OFFSET_ASSERT(needleDocumentFree, pListFree, 376);
OFFSET_ASSERT(needleDocumentFree, tagObj, 384);
OFFSET_ASSERT(needleDocumentFree, pTagNext, 392);
OFFSET_ASSERT(needleDocumentFree, unk190, 400);
OFFSET_ASSERT(needleDocumentFree, tagNum, 484);
OFFSET_ASSERT(needleDocumentFree, pTagHead, 488);
OFFSET_ASSERT(needleDocumentFree, pTagTail, 496);
OFFSET_ASSERT(needleDocumentFree, pTagFree, 504);
OFFSET_ASSERT(needleDocumentFree, blockObj, 512);
OFFSET_ASSERT(needleDocumentFree, pBlockNext, 520);
OFFSET_ASSERT(needleDocumentFree, unk210, 528);
OFFSET_ASSERT(needleDocumentFree, blockNum, 612);
OFFSET_ASSERT(needleDocumentFree, pBlockHead, 616);
OFFSET_ASSERT(needleDocumentFree, pBlockTail, 624);
OFFSET_ASSERT(needleDocumentFree, pBlockFree, 632);

/// Size 0x280.
typedef struct needleDocumentInit_tag
{
    s64 pVtable; ///< 0x0
    s64 pSelf; ///< 0x8
    s64 pCurrent; ///< 0x10
    s32 bufNum; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pSlotA; ///< 0x20
    s64 pSlotB; ///< 0x28
    s64 pSlotC; ///< 0x30
    s64 pSlotD; ///< 0x38
    s64 pSlotE; ///< 0x40
    s64 pSlotF; ///< 0x48
    s64 pSlotG; ///< 0x50
    u8 isDirty; ///< 0x58
    u8 isCopy; ///< 0x59
    u8 unk5a[2]; ///< 0x5A
    s32 usedNum; ///< 0x5C
    s32 capacity; ///< 0x60
    u8 unk64[4]; ///< 0x64
    s64 pNodeHead; ///< 0x68
    s64 pNodeTail; ///< 0x70
    s64 pNodeFree; ///< 0x78
    s64 pItems; ///< 0x80
    s64 pItemsInline; ///< 0x88
    u8 unk90[80]; ///< 0x90
    s32 itemMax; ///< 0xE0
    u8 unke4[24]; ///< 0xE4
    s32 itemNum; ///< 0xFC
    s64 pQueue; ///< 0x100
    s64 pQueueInline; ///< 0x108
    u8 unk110[80]; ///< 0x110
    s32 queueMax; ///< 0x160
    u8 unk164[24]; ///< 0x164
    s32 queueNum; ///< 0x17C
    s64 pStack; ///< 0x180
    s64 pStackInline; ///< 0x188
    u8 unk190[80]; ///< 0x190
    s32 stackMax; ///< 0x1E0
    u8 unk1e4[24]; ///< 0x1E4
    s32 stackNum; ///< 0x1FC
    s64 pPool; ///< 0x200
    s64 pPoolInline; ///< 0x208
    u8 unk210[80]; ///< 0x210
    s32 poolMax; ///< 0x260
    u8 unk264[24]; ///< 0x264
    s32 poolNum; ///< 0x27C
} needleDocumentInit;
SIZE_ASSERT(needleDocumentInit, 640);
OFFSET_ASSERT(needleDocumentInit, pVtable, 0);
OFFSET_ASSERT(needleDocumentInit, pSelf, 8);
OFFSET_ASSERT(needleDocumentInit, pCurrent, 16);
OFFSET_ASSERT(needleDocumentInit, bufNum, 24);
OFFSET_ASSERT(needleDocumentInit, unk1c, 28);
OFFSET_ASSERT(needleDocumentInit, pSlotA, 32);
OFFSET_ASSERT(needleDocumentInit, pSlotB, 40);
OFFSET_ASSERT(needleDocumentInit, pSlotC, 48);
OFFSET_ASSERT(needleDocumentInit, pSlotD, 56);
OFFSET_ASSERT(needleDocumentInit, pSlotE, 64);
OFFSET_ASSERT(needleDocumentInit, pSlotF, 72);
OFFSET_ASSERT(needleDocumentInit, pSlotG, 80);
OFFSET_ASSERT(needleDocumentInit, isDirty, 88);
OFFSET_ASSERT(needleDocumentInit, isCopy, 89);
OFFSET_ASSERT(needleDocumentInit, unk5a, 90);
OFFSET_ASSERT(needleDocumentInit, usedNum, 92);
OFFSET_ASSERT(needleDocumentInit, capacity, 96);
OFFSET_ASSERT(needleDocumentInit, unk64, 100);
OFFSET_ASSERT(needleDocumentInit, pNodeHead, 104);
OFFSET_ASSERT(needleDocumentInit, pNodeTail, 112);
OFFSET_ASSERT(needleDocumentInit, pNodeFree, 120);
OFFSET_ASSERT(needleDocumentInit, pItems, 128);
OFFSET_ASSERT(needleDocumentInit, pItemsInline, 136);
OFFSET_ASSERT(needleDocumentInit, unk90, 144);
OFFSET_ASSERT(needleDocumentInit, itemMax, 224);
OFFSET_ASSERT(needleDocumentInit, unke4, 228);
OFFSET_ASSERT(needleDocumentInit, itemNum, 252);
OFFSET_ASSERT(needleDocumentInit, pQueue, 256);
OFFSET_ASSERT(needleDocumentInit, pQueueInline, 264);
OFFSET_ASSERT(needleDocumentInit, unk110, 272);
OFFSET_ASSERT(needleDocumentInit, queueMax, 352);
OFFSET_ASSERT(needleDocumentInit, unk164, 356);
OFFSET_ASSERT(needleDocumentInit, queueNum, 380);
OFFSET_ASSERT(needleDocumentInit, pStack, 384);
OFFSET_ASSERT(needleDocumentInit, pStackInline, 392);
OFFSET_ASSERT(needleDocumentInit, unk190, 400);
OFFSET_ASSERT(needleDocumentInit, stackMax, 480);
OFFSET_ASSERT(needleDocumentInit, unk1e4, 484);
OFFSET_ASSERT(needleDocumentInit, stackNum, 508);
OFFSET_ASSERT(needleDocumentInit, pPool, 512);
OFFSET_ASSERT(needleDocumentInit, pPoolInline, 520);
OFFSET_ASSERT(needleDocumentInit, unk210, 528);
OFFSET_ASSERT(needleDocumentInit, poolMax, 608);
OFFSET_ASSERT(needleDocumentInit, unk264, 612);
OFFSET_ASSERT(needleDocumentInit, poolNum, 636);

namespace hh { namespace needle { s64 ScannerLoadBuffer(needleScanner *a0, unsigned char *a1, long a2); } }
