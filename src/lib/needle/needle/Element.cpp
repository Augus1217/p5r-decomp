#include "include_asm.h"
#include "lib/needle/needle/Element.h"
#include "lib/needle/needleAssert.h"
#include "lib/needle/needle/SlotPool.h"
#include "lib/needle/needle/RecordPool.h"
#include "lib/needle/needle/NodePool.h"
#include "lib/needle/needle/NodeFreeListPool.h"
#include "lib/needle/needle/Document.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "lib/nn/gfx/detail.h"
#include "lib/needle/needle/XmlTag.h"

#ifdef NON_MATCHING
// 22/51 words differ
char *hh::needle::Element::Scan(char *pText, void *pContext)
{
    char *p = pText;
    s8 c = *p;
    if (c >= 0)
    {
        p++;
        while (true)
        {
            u8 uc = static_cast<u8>(c);
            if (!j_isspace_got(uc))
            {
                if (uc == 47)
                {
                    m_State = 2;
                    goto scan;
                }
                break;
            }
            c = *p++;
            if (c < 0)
            {
                break;
            }
        }
        p--;
    }
scan:
    u8 *pEnd = gfdScanIdentifier(reinterpret_cast<gameScanner *>(&m_Flags), reinterpret_cast<u8 *>(p));
    char *pRet = nullptr;
    if (Scanner::m_pFirst != m_pLast)
    {
        pRet = reinterpret_cast<char *>(hh::needle::ParseDirective(reinterpret_cast<needleElementScanAttr *>(this), reinterpret_cast<char *>(pEnd)));
        if (pRet != nullptr && *pRet != 0 && m_State == 0)
        {
            return Scanner::ParseNext(pRet, reinterpret_cast<s64>(pContext));
        }
    }
    return pRet;
}
#else
INCLUDE_ASM(_ZN2hh6needle7Element4ScanEPcPv);
#endif

INCLUDE_ASM(_ZN2hh6needle7Element11CreateChildEPv);
INCLUDE_ASM(_ZN2hh6needle7Element7MatchesEPNS0_9MatchElemE);
INCLUDE_ASM(_ZN2hh6needle7Element6AcceptEPNS0_11VisitorElemE);
INCLUDE_ASM(_ZN2hh6needle8DocumentC1Ebi);
INCLUDE_ASM(_ZN2hh6needle8DocumentD1Ev);
#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::NodeFreeListPool::~NodeFreeListPool()
{
    while (m_Count != 0)
    {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pNodes)[m_Count]);
    }
    m_pFree = 0;
    m_InUse = 0;
    m_Allocs = 0;
    m_Limit = 0;
    m_Pending = 0;
    if (m_pNodes != reinterpret_cast<s64>(m_unk10))
    {
        hh::needle::FreeParserNode(m_pNodes);
    }
}
#else
INCLUDE_ASM(_ZN2hh6needle16NodeFreeListPoolD1Ev);
#endif

#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::NodePool::~NodePool()
{
    while (m_Count != 0)
    {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_pFree = 0;
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    if (m_pItems != reinterpret_cast<s64>(m_InlineItems))
    {
        hh::needle::FreeParserNode(m_pItems);
    }
}
#else
INCLUDE_ASM(_ZN2hh6needle8NodePoolD1Ev);
#endif

#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::RecordPool::~RecordPool()
{
    while (m_Count != 0)
    {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_pFree = 0;
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    if (m_pItems != reinterpret_cast<s64>(m_InlineItems))
    {
        hh::needle::FreeParserNode(m_pItems);
    }
}
#else
INCLUDE_ASM(_ZN2hh6needle10RecordPoolD1Ev);
#endif

#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::SlotPool::~SlotPool()
{
    while (m_Count != 0)
    {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    s64 pItems = m_pItems;
    m_pFree = 0;
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    if (pItems != reinterpret_cast<s64>(m_InlineItems))
    {
        hh::needle::FreeParserNode(pItems);
    }
}
#else
INCLUDE_ASM(_ZN2hh6needle8SlotPoolD1Ev);
#endif

INCLUDE_ASM(_ZN2hh6needle8DocumentD0Ev);
INCLUDE_ASM(_ZN2hh6needle17ScannerLoadBufferEP17needleScanner_tagPhl);
#ifdef NON_MATCHING
// 6/20 words differ
s64 hh::needle::SlotPool::Clear()
{
    s64 result = reinterpret_cast<s64>(this);
    while (m_Count != 0)
    {
        m_Count--;
        result = hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
    return result;
}
#else
INCLUDE_ASM(_ZN2hh6needle8SlotPool5ClearEv);
#endif

#ifdef NON_MATCHING
// 6/20 words differ
s64 hh::needle::RecordPool::Clear()
{
    s64 result = reinterpret_cast<s64>(this);
    while (m_Count != 0)
    {
        m_Count--;
        result = hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
    return result;
}
#else
INCLUDE_ASM(_ZN2hh6needle10RecordPool5ClearEv);
#endif

#ifdef NON_MATCHING
// 6/20 words differ
s64 hh::needle::NodePool::Clear()
{
    s64 result = reinterpret_cast<s64>(this);
    while (m_Count != 0)
    {
        m_Count--;
        result = hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
    return result;
}
#else
INCLUDE_ASM(_ZN2hh6needle8NodePool5ClearEv);
#endif

#ifdef NON_MATCHING
// 7/20 words differ
s64 hh::needle::NodeFreeListPool::Reset()
{
    s64 result = reinterpret_cast<s64>(this);
    while (m_Count != 0)
    {
        m_Count--;
        result = hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pNodes)[m_Count]);
    }
    m_InUse = 0;
    m_Allocs = 0;
    m_Limit = 0;
    m_Pending = 0;
    m_pFree = 0;
    return result;
}
#else
INCLUDE_ASM(_ZN2hh6needle16NodeFreeListPool5ResetEv);
#endif
