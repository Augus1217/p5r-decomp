#pragma once

#include "types.h"
#include "forward.h"

struct gameScanner_tag
{
    s64 pVtable;
    s64 pOwner;
    s64 pCur;
};
SIZE_ASSERT(gameScanner_tag, 24);
OFFSET_ASSERT(gameScanner_tag, pVtable, 0);
OFFSET_ASSERT(gameScanner_tag, pOwner, 8);
OFFSET_ASSERT(gameScanner_tag, pCur, 16);

#ifdef __cplusplus
namespace hh { namespace needle { 
struct VisitorDoc
{
    s64 m_pVtable;
};
} }
#else
struct hh_needle_VisitorDoc
{
    s64 m_pVtable;
};
#endif
SIZE_ASSERT(hh_needle_VisitorDoc, 8);
OFFSET_ASSERT(hh_needle_VisitorDoc, m_pVtable, 0);

struct needleCharSeq_tag
{
    u8 ch;
};
SIZE_ASSERT(needleCharSeq_tag, 1);
OFFSET_ASSERT(needleCharSeq_tag, ch, 0);

struct needleNodeChain_tag
{
    u8 unk0[72];
    s64 pFirstNode;
};
SIZE_ASSERT(needleNodeChain_tag, 80);
OFFSET_ASSERT(needleNodeChain_tag, unk0, 0);
OFFSET_ASSERT(needleNodeChain_tag, pFirstNode, 72);

struct needleScanState_tag
{
    u8 unk0[48];
    s64 pNode;
};
SIZE_ASSERT(needleScanState_tag, 56);
OFFSET_ASSERT(needleScanState_tag, unk0, 0);
OFFSET_ASSERT(needleScanState_tag, pNode, 48);

struct needleXmlContext_tag
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[80];
    s32 unk60;
    s32 unk64;
    s64 unk68;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7c;
};
SIZE_ASSERT(needleXmlContext_tag, 128);
OFFSET_ASSERT(needleXmlContext_tag, unk0, 0);
OFFSET_ASSERT(needleXmlContext_tag, unk8, 8);
OFFSET_ASSERT(needleXmlContext_tag, unk10, 16);
OFFSET_ASSERT(needleXmlContext_tag, unk60, 96);
OFFSET_ASSERT(needleXmlContext_tag, unk64, 100);
OFFSET_ASSERT(needleXmlContext_tag, unk68, 104);
OFFSET_ASSERT(needleXmlContext_tag, unk70, 112);
OFFSET_ASSERT(needleXmlContext_tag, unk74, 116);
OFFSET_ASSERT(needleXmlContext_tag, unk78, 120);
OFFSET_ASSERT(needleXmlContext_tag, unk7c, 124);

#ifdef __cplusplus
namespace hh { namespace needle { needleCharSeq_tag *ParseEntityRef(needleCharSeq_tag*a1, unsigned char*a1_, int*a3); } }
namespace hh { namespace needle { char *BeginMarkup(needleXmlContext_tag*a1, char*a1_, long*a3); } }
namespace hh { namespace needle { gameScanner_tag *FindNodeByNamePrefix(needleScanState_tag*a0, long a1); } }
namespace hh { namespace needle { gameScanner_tag *FindNodeByName(needleNodeChain_tag*a0, long a1); } }
#endif
