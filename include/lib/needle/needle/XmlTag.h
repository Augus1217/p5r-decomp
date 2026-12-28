#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"
#include "lib/needle/needle_1004ef0.h"

namespace hh { namespace needle { 
/// Size 0x68.
struct Attribute
{
    u8 unk0[8]; ///< 0x0
    s64 m_pRecords; ///< 0x8
    u8 unk10[80]; ///< 0x10
    s64 m_Value; ///< 0x60
};
} }
SIZE_ASSERT(hh::needle::Attribute, 104);
OFFSET_ASSERT(hh::needle::Attribute, unk0, 0);
OFFSET_ASSERT(hh::needle::Attribute, m_pRecords, 8);
OFFSET_ASSERT(hh::needle::Attribute, unk10, 16);
OFFSET_ASSERT(hh::needle::Attribute, m_Value, 96);

namespace hh { namespace needle { 
/// Size 0x40.
class XmlTag : public Scanner
{
public:
    virtual ~XmlTag();
    char *ParseEnd(char *pText);
    u64 *CreateNode(needleXmlContext *a0);
    gameScanner *MatchesName(needleXmlTagMatch *a0);
    s64 Accept(needleXmlNodeVisitor *a0);
    void Flush();
    void Release();
};
} }
SIZE_ASSERT(hh::needle::XmlTag, 64);

/// Size 0x60.
typedef struct needleElementScanAttr_tag
{
    s64 pObject; ///< 0x0
    s64 pScanner; ///< 0x8
    u8 unk10[8]; ///< 0x10
    gameScanner scanner; ///< 0x18
    u8 unk30[40]; ///< 0x30
    s32 state; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} needleElementScanAttr;
SIZE_ASSERT(needleElementScanAttr, 96);
OFFSET_ASSERT(needleElementScanAttr, pObject, 0);
OFFSET_ASSERT(needleElementScanAttr, pScanner, 8);
OFFSET_ASSERT(needleElementScanAttr, unk10, 16);
OFFSET_ASSERT(needleElementScanAttr, scanner, 24);
OFFSET_ASSERT(needleElementScanAttr, unk30, 48);
OFFSET_ASSERT(needleElementScanAttr, state, 88);
OFFSET_ASSERT(needleElementScanAttr, unk5c, 92);

/// Size 0x68.
typedef struct needleLookupArgs_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pContext; ///< 0x60
} needleLookupArgs;
SIZE_ASSERT(needleLookupArgs, 104);
OFFSET_ASSERT(needleLookupArgs, unk0, 0);
OFFSET_ASSERT(needleLookupArgs, pContext, 96);

/// Size 0x280.
typedef struct needleScanner_tag
{
    s64 vtable; ///< 0x0
    gameScanner scanner; ///< 0x8
    s32 scanFlags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pParseNode; ///< 0x28
    s64 rootStack; ///< 0x30
    s64 pRootNext; ///< 0x38
    s64 pCurNode; ///< 0x40
    u8 unk48[16]; ///< 0x48
    u8 bDirectiveMode; ///< 0x58
    u8 unk59[3]; ///< 0x59
    s32 errorCode; ///< 0x5C
    u8 unk60[8]; ///< 0x60
    char *parseResult; ///< 0x68
    s64 scanDepth; ///< 0x70
    s64 inputBuffer; ///< 0x78
    u8 unk80[8]; ///< 0x80
    s64 extraNodeStack; ///< 0x88
    u8 unk90[84]; ///< 0x90
    s32 extraNodeCount; ///< 0xE4
    s64 scannerIndex; ///< 0xE8
    s64 extraFirst; ///< 0xF0
    s64 extraLast; ///< 0xF8
    u8 unk100[8]; ///< 0x100
    s64 scannerNodeStack; ///< 0x108
    u8 unk110[84]; ///< 0x110
    s32 scannerNodeCount; ///< 0x164
    s64 valueIndex; ///< 0x168
    s64 valueFirst; ///< 0x170
    s64 valueLast; ///< 0x178
    u8 unk180[8]; ///< 0x180
    s64 valueNodeStack; ///< 0x188
    u8 unk190[84]; ///< 0x190
    s32 valueNodeCount; ///< 0x1E4
    s64 lastIndex; ///< 0x1E8
    s64 lastFirst; ///< 0x1F0
    s64 lastLast; ///< 0x1F8
    u8 unk200[8]; ///< 0x200
    s64 lastNodeStack; ///< 0x208
    u8 unk210[84]; ///< 0x210
    s32 lastNodeCount; ///< 0x264
    s64 parseCount; ///< 0x268
    s64 parseFirst; ///< 0x270
    s64 parseLast; ///< 0x278
} needleScanner;
SIZE_ASSERT(needleScanner, 640);
OFFSET_ASSERT(needleScanner, vtable, 0);
OFFSET_ASSERT(needleScanner, scanner, 8);
OFFSET_ASSERT(needleScanner, scanFlags, 32);
OFFSET_ASSERT(needleScanner, unk24, 36);
OFFSET_ASSERT(needleScanner, pParseNode, 40);
OFFSET_ASSERT(needleScanner, rootStack, 48);
OFFSET_ASSERT(needleScanner, pRootNext, 56);
OFFSET_ASSERT(needleScanner, pCurNode, 64);
OFFSET_ASSERT(needleScanner, unk48, 72);
OFFSET_ASSERT(needleScanner, bDirectiveMode, 88);
OFFSET_ASSERT(needleScanner, unk59, 89);
OFFSET_ASSERT(needleScanner, errorCode, 92);
OFFSET_ASSERT(needleScanner, unk60, 96);
OFFSET_ASSERT(needleScanner, parseResult, 104);
OFFSET_ASSERT(needleScanner, scanDepth, 112);
OFFSET_ASSERT(needleScanner, inputBuffer, 120);
OFFSET_ASSERT(needleScanner, unk80, 128);
OFFSET_ASSERT(needleScanner, extraNodeStack, 136);
OFFSET_ASSERT(needleScanner, unk90, 144);
OFFSET_ASSERT(needleScanner, extraNodeCount, 228);
OFFSET_ASSERT(needleScanner, scannerIndex, 232);
OFFSET_ASSERT(needleScanner, extraFirst, 240);
OFFSET_ASSERT(needleScanner, extraLast, 248);
OFFSET_ASSERT(needleScanner, unk100, 256);
OFFSET_ASSERT(needleScanner, scannerNodeStack, 264);
OFFSET_ASSERT(needleScanner, unk110, 272);
OFFSET_ASSERT(needleScanner, scannerNodeCount, 356);
OFFSET_ASSERT(needleScanner, valueIndex, 360);
OFFSET_ASSERT(needleScanner, valueFirst, 368);
OFFSET_ASSERT(needleScanner, valueLast, 376);
OFFSET_ASSERT(needleScanner, unk180, 384);
OFFSET_ASSERT(needleScanner, valueNodeStack, 392);
OFFSET_ASSERT(needleScanner, unk190, 400);
OFFSET_ASSERT(needleScanner, valueNodeCount, 484);
OFFSET_ASSERT(needleScanner, lastIndex, 488);
OFFSET_ASSERT(needleScanner, lastFirst, 496);
OFFSET_ASSERT(needleScanner, lastLast, 504);
OFFSET_ASSERT(needleScanner, unk200, 512);
OFFSET_ASSERT(needleScanner, lastNodeStack, 520);
OFFSET_ASSERT(needleScanner, unk210, 528);
OFFSET_ASSERT(needleScanner, lastNodeCount, 612);
OFFSET_ASSERT(needleScanner, parseCount, 616);
OFFSET_ASSERT(needleScanner, parseFirst, 624);
OFFSET_ASSERT(needleScanner, parseLast, 632);

/// Size 0x8.
typedef struct needleXmlNodeVisitor_tag
{
    s64 pVtbl; ///< 0x0
} needleXmlNodeVisitor;
SIZE_ASSERT(needleXmlNodeVisitor, 8);
OFFSET_ASSERT(needleXmlNodeVisitor, pVtbl, 0);

/// Size 0x8.
typedef struct needleXmlTagMatch_tag
{
    s64 pVtbl; ///< 0x0
} needleXmlTagMatch;
SIZE_ASSERT(needleXmlTagMatch, 8);
OFFSET_ASSERT(needleXmlTagMatch, pVtbl, 0);

namespace hh { namespace needle { char *ScanAttrib(needleScanner *pScanner, char const*pText, s32 flags); } }
namespace hh { namespace needle { s64 LookupScannerValue(needleLookupArgs *a0, s64 a1, s64 a2); } }
namespace hh { namespace needle { u64 *FindOrCreateScannerNode(hh::needle::Attribute *a0, s64 a1); } }
namespace hh { namespace needle { char *ParseDirective(needleElementScanAttr *pAttr, char *pText); } }
