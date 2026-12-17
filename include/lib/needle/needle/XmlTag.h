#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"

namespace hh { namespace needle { 
struct Attribute
{
    u8 unk0[8];
    s64 m_pRecords;
    u8 unk10[80];
    s64 m_Value;
};
} }
SIZE_ASSERT(hh_needle_Attribute, 104);
OFFSET_ASSERT(hh_needle_Attribute, unk0, 0);
OFFSET_ASSERT(hh_needle_Attribute, m_pRecords, 8);
OFFSET_ASSERT(hh_needle_Attribute, unk10, 16);
OFFSET_ASSERT(hh_needle_Attribute, m_Value, 96);

namespace hh { namespace needle { 
struct XmlTag_fields
{
    hh_needle_Scanner_fields base;
};
} }
SIZE_ASSERT(hh_needle_XmlTag_fields, 56);
OFFSET_ASSERT(hh_needle_XmlTag_fields, base, 0);

namespace hh { namespace needle { 
struct XmlTag
{
    hh_needle_XmlTag_fields fields;
    virtual void Flush();
    virtual void Release();
    virtual u64 *CreateNode(needleXmlContext_tag*a0);
    virtual gameScanner_tag *MatchesName(needleXmlTagMatch_tag*a0);
    virtual s64 Accept(needleXmlNodeVisitor_tag*a0);
    virtual ~XmlTag();
    virtual char *ParseEnd(char*a0);
};
} }
SIZE_ASSERT(hh_needle_XmlTag, 64);
OFFSET_ASSERT(hh_needle_XmlTag, fields, 8);

namespace hh { namespace needle { 
struct XmlTag_vtbl
{
    s64(*GetKind)(void);
    s64(*IsReady)(void);
    s64(*GetFlags)(void);
    s64(*GetDepth)(void);
    s64(*GetMode)(void);
    s64(*Flush)(void);
    s64(*GetOffset)(void);
    s64(*GetLimit)(void);
    s64(*GetCount)(void);
    s64(*GetIndex)(void);
    s64(*GetTag)(void);
    s64(*Release)(void);
    u64 *(*CreateNode)(s64);
    s64(*MatchesName)(s64);
    s64(*Accept)(s64);
    u64 *(*dtor)(void);
    s64(*dtor_del)(s64);
    char *(*ParseEnd)(char *, s64);
};
} }
SIZE_ASSERT(hh_needle_XmlTag_vtbl, 144);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, GetKind, 0);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, IsReady, 8);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, GetFlags, 16);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, GetDepth, 24);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, GetMode, 32);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, Flush, 40);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, GetOffset, 48);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, GetLimit, 56);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, GetCount, 64);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, GetIndex, 72);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, GetTag, 80);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, Release, 88);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, CreateNode, 96);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, MatchesName, 104);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, Accept, 112);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, dtor, 120);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, dtor_del, 128);
OFFSET_ASSERT(hh_needle_XmlTag_vtbl, ParseEnd, 136);

struct needleElementScanAttr_tag
{
    s64 pObject;
    s64 pScanner;
    u8 unk10[72];
    s32 state;
    u8 unk5c[4];
};
SIZE_ASSERT(needleElementScanAttr_tag, 96);
OFFSET_ASSERT(needleElementScanAttr_tag, pObject, 0);
OFFSET_ASSERT(needleElementScanAttr_tag, pScanner, 8);
OFFSET_ASSERT(needleElementScanAttr_tag, unk10, 16);
OFFSET_ASSERT(needleElementScanAttr_tag, state, 88);
OFFSET_ASSERT(needleElementScanAttr_tag, unk5c, 92);

struct needleLookupArgs_tag
{
    u8 unk0[96];
    s64 pContext;
};
SIZE_ASSERT(needleLookupArgs_tag, 104);
OFFSET_ASSERT(needleLookupArgs_tag, unk0, 0);
OFFSET_ASSERT(needleLookupArgs_tag, pContext, 96);

struct needleScanner_tag
{
    s64 vtable;
    u8 unk8[40];
    s64 rootStack;
    s64 pRootNext;
    u8 unk40[24];
    u8 bDirectiveMode;
    u8 unk59[3];
    s32 errorCode;
    u8 unk60[8];
    s64 parseResult;
    s64 scanDepth;
    s64 inputBuffer;
    u8 unk80[8];
    s64 extraNodeStack;
    u8 unk90[84];
    s32 extraNodeCount;
    s64 scannerIndex;
    s64 extraFirst;
    s64 extraLast;
    u8 unk100[8];
    s64 scannerNodeStack;
    u8 unk110[84];
    s32 scannerNodeCount;
    s64 valueIndex;
    s64 valueFirst;
    s64 valueLast;
    u8 unk180[8];
    s64 valueNodeStack;
    u8 unk190[84];
    s32 valueNodeCount;
    s64 lastIndex;
    s64 lastFirst;
    s64 lastLast;
    u8 unk200[8];
    s64 lastNodeStack;
    u8 unk210[84];
    s32 lastNodeCount;
    s64 parseCount;
    s64 parseFirst;
    s64 parseLast;
};
SIZE_ASSERT(needleScanner_tag, 640);
OFFSET_ASSERT(needleScanner_tag, vtable, 0);
OFFSET_ASSERT(needleScanner_tag, unk8, 8);
OFFSET_ASSERT(needleScanner_tag, rootStack, 48);
OFFSET_ASSERT(needleScanner_tag, pRootNext, 56);
OFFSET_ASSERT(needleScanner_tag, unk40, 64);
OFFSET_ASSERT(needleScanner_tag, bDirectiveMode, 88);
OFFSET_ASSERT(needleScanner_tag, unk59, 89);
OFFSET_ASSERT(needleScanner_tag, errorCode, 92);
OFFSET_ASSERT(needleScanner_tag, unk60, 96);
OFFSET_ASSERT(needleScanner_tag, parseResult, 104);
OFFSET_ASSERT(needleScanner_tag, scanDepth, 112);
OFFSET_ASSERT(needleScanner_tag, inputBuffer, 120);
OFFSET_ASSERT(needleScanner_tag, unk80, 128);
OFFSET_ASSERT(needleScanner_tag, extraNodeStack, 136);
OFFSET_ASSERT(needleScanner_tag, unk90, 144);
OFFSET_ASSERT(needleScanner_tag, extraNodeCount, 228);
OFFSET_ASSERT(needleScanner_tag, scannerIndex, 232);
OFFSET_ASSERT(needleScanner_tag, extraFirst, 240);
OFFSET_ASSERT(needleScanner_tag, extraLast, 248);
OFFSET_ASSERT(needleScanner_tag, unk100, 256);
OFFSET_ASSERT(needleScanner_tag, scannerNodeStack, 264);
OFFSET_ASSERT(needleScanner_tag, unk110, 272);
OFFSET_ASSERT(needleScanner_tag, scannerNodeCount, 356);
OFFSET_ASSERT(needleScanner_tag, valueIndex, 360);
OFFSET_ASSERT(needleScanner_tag, valueFirst, 368);
OFFSET_ASSERT(needleScanner_tag, valueLast, 376);
OFFSET_ASSERT(needleScanner_tag, unk180, 384);
OFFSET_ASSERT(needleScanner_tag, valueNodeStack, 392);
OFFSET_ASSERT(needleScanner_tag, unk190, 400);
OFFSET_ASSERT(needleScanner_tag, valueNodeCount, 484);
OFFSET_ASSERT(needleScanner_tag, lastIndex, 488);
OFFSET_ASSERT(needleScanner_tag, lastFirst, 496);
OFFSET_ASSERT(needleScanner_tag, lastLast, 504);
OFFSET_ASSERT(needleScanner_tag, unk200, 512);
OFFSET_ASSERT(needleScanner_tag, lastNodeStack, 520);
OFFSET_ASSERT(needleScanner_tag, unk210, 528);
OFFSET_ASSERT(needleScanner_tag, lastNodeCount, 612);
OFFSET_ASSERT(needleScanner_tag, parseCount, 616);
OFFSET_ASSERT(needleScanner_tag, parseFirst, 624);
OFFSET_ASSERT(needleScanner_tag, parseLast, 632);

struct needleXmlNodeVisitor_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleXmlNodeVisitor_tag, 8);
OFFSET_ASSERT(needleXmlNodeVisitor_tag, pVtbl, 0);

struct needleXmlTagMatch_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleXmlTagMatch_tag, 8);
OFFSET_ASSERT(needleXmlTagMatch_tag, pVtbl, 0);

namespace hh { namespace needle { char *ScanAttrib(needleScanner_tag*pScanner, char const*pText, int flags); } }
namespace hh { namespace needle { s64 LookupScannerValue(needleLookupArgs_tag*a0, long a1, long a2); } }
namespace hh { namespace needle { u64 *FindOrCreateScannerNode(hh_needle_Attribute*a0, long a1); } }
namespace hh { namespace needle { u8 *ParseDirective(needleElementScanAttr_tag*a0, char*a1); } }
