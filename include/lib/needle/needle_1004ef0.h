#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct gameScanner_tag
{
    s64 pVtable; ///< 0x0
    s64 pOwner; ///< 0x8
    s64 pCur; ///< 0x10
} gameScanner;
SIZE_ASSERT(gameScanner, 24);
OFFSET_ASSERT(gameScanner, pVtable, 0);
OFFSET_ASSERT(gameScanner, pOwner, 8);
OFFSET_ASSERT(gameScanner, pCur, 16);

#ifdef __cplusplus
namespace hh { namespace needle { 
/// Size 0x8.
struct VisitorDoc
{
    s64 m_pVtable; ///< 0x0
};
} }
SIZE_ASSERT(hh::needle::VisitorDoc, 8);
OFFSET_ASSERT(hh::needle::VisitorDoc, m_pVtable, 0);
#endif

/// Size 0x1.
typedef struct needleCharSeq_tag
{
    u8 ch; ///< 0x0
} needleCharSeq;
SIZE_ASSERT(needleCharSeq, 1);
OFFSET_ASSERT(needleCharSeq, ch, 0);

/// Size 0x50.
typedef struct needleNodeChain_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pFirstNode; ///< 0x48
} needleNodeChain;
SIZE_ASSERT(needleNodeChain, 80);
OFFSET_ASSERT(needleNodeChain, unk0, 0);
OFFSET_ASSERT(needleNodeChain, pFirstNode, 72);

/// Size 0x38.
typedef struct needleScanState_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pNode; ///< 0x30
} needleScanState;
SIZE_ASSERT(needleScanState, 56);
OFFSET_ASSERT(needleScanState, unk0, 0);
OFFSET_ASSERT(needleScanState, pNode, 48);

/// Size 0x80.
typedef struct needleXmlContext_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[80]; ///< 0x10
    s32 unk60; ///< 0x60
    s32 unk64; ///< 0x64
    s64 unk68; ///< 0x68
    s32 unk70; ///< 0x70
    s32 unk74; ///< 0x74
    s32 unk78; ///< 0x78
    s32 unk7c; ///< 0x7C
} needleXmlContext;
SIZE_ASSERT(needleXmlContext, 128);
OFFSET_ASSERT(needleXmlContext, unk0, 0);
OFFSET_ASSERT(needleXmlContext, unk8, 8);
OFFSET_ASSERT(needleXmlContext, unk10, 16);
OFFSET_ASSERT(needleXmlContext, unk60, 96);
OFFSET_ASSERT(needleXmlContext, unk64, 100);
OFFSET_ASSERT(needleXmlContext, unk68, 104);
OFFSET_ASSERT(needleXmlContext, unk70, 112);
OFFSET_ASSERT(needleXmlContext, unk74, 116);
OFFSET_ASSERT(needleXmlContext, unk78, 120);
OFFSET_ASSERT(needleXmlContext, unk7c, 124);

#ifdef __cplusplus
namespace hh { namespace needle { needleCharSeq *ParseEntityRef(needleCharSeq *a1, unsigned char *a1_, int *a3); } }
namespace hh { namespace needle { char *BeginMarkup(needleXmlContext *a1, char *a1_, long *a3); } }
namespace hh { namespace needle { gameScanner *FindNodeByNamePrefix(needleScanState *a0, long a1); } }
namespace hh { namespace needle { gameScanner *FindNodeByName(needleNodeChain *a0, long a1); } }
#endif
