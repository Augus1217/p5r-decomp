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
        pRet = hh::needle::ParseDirective(reinterpret_cast<needleElementScanAttr *>(this), reinterpret_cast<char *>(pEnd));
        if (pRet != nullptr && *pRet != 0 && m_State == 0)
        {
            return Scanner::ParseNext(pRet, reinterpret_cast<s64>(pContext));
        }
    }
    return pRet;
}

#else
#ifdef NON_MATCHING
// 23/143 words differ
char *hh::needle::Element::Scan(char *pText, void *pContext)
{
    char *p = pText;
    s8 c = *p;
    if (c >= 0)
    {
        p++;
        u8 uc;
        bool bSlash = false;
        do
        {
            uc = static_cast<u8>(c);
            if (!j_isspace_got(uc))
            {
                bSlash = (uc == 47);
                break;
            }
            c = *p++;
        } while (c >= 0);
        if (bSlash)
        {
            m_State = 2;
        }
        else
        {
            p--;
        }
    }
    u8 *pEnd = gfdScanIdentifier(reinterpret_cast<gameScanner *>(&m_Flags), reinterpret_cast<u8 *>(p));
    if (Scanner::m_pFirst == Scanner::m_pLast)
    {
        return nullptr;
    }
    char *pRet = hh::needle::ParseDirective(reinterpret_cast<needleElementScanAttr *>(this), reinterpret_cast<char *>(pEnd));
    if (pRet != nullptr && *pRet != 0 && m_State == 0)
    {
        return Scanner::ParseNext(pRet, reinterpret_cast<s64>(pContext));
    }
    return pRet;
}

#else
#ifdef NON_MATCHING
// 23/143 words differ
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
        pRet = hh::needle::ParseDirective(reinterpret_cast<needleElementScanAttr *>(this), reinterpret_cast<char *>(pEnd));
        if (pRet != nullptr && *pRet != 0 && m_State == 0)
        {
            pRet = Scanner::ParseNext(pRet, reinterpret_cast<s64>(pContext));
        }
    }
    return pRet;
}

#else
#ifdef NON_MATCHING
// 23/143 words differ
char *hh::needle::Element::Scan(char *pText, void *pContext)
{
    char *p = pText;
    s8 c = *p;

    if (c >= 0) {
        p++;
        while (true) {
            u8 uc = static_cast<u8>(c);
            if (!j_isspace_got(uc)) {
                if (uc == 47) {
                    m_State = 2;
                    goto scan;
                }
                break;
            }
            c = *p++;
            if (c < 0) {
                break;
            }
        }
        p--;
    }
scan:
    u8 *pEnd = gfdScanIdentifier(reinterpret_cast<gameScanner *>(&m_Flags), reinterpret_cast<u8 *>(p));
    if (Scanner::m_pFirst == m_pLast) {
        return nullptr;
    }
    char *pRet = hh::needle::ParseDirective(reinterpret_cast<needleElementScanAttr *>(this), reinterpret_cast<char *>(pEnd));
    if (pRet != nullptr && *pRet != 0 && m_State == 0) {
        return Scanner::ParseNext(pRet, reinterpret_cast<s64>(pContext));
    }
    return pRet;
}
#else
INCLUDE_ASM(_ZN2hh6needle7Element4ScanEPcPv);
#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::NodeFreeListPool::~NodeFreeListPool()
{
    while (m_Count != 0)
    {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pNodes)[m_Count]);
    }
    s64 pNodes = m_pNodes;
    s64 pInline = reinterpret_cast<s64>(&m_unk10[0]);
    m_pFree = 0;
    m_InUse = 0;
    m_Allocs = 0;
    m_Limit = 0;
    m_Pending = 0;
    if (pNodes != pInline)
    {
        hh::needle::FreeParserNode(pNodes);
    }
}

#else
#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::NodeFreeListPool::~NodeFreeListPool()
{
    while (m_Count != 0) {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pNodes)[m_Count]);
    }
    s64 pNodes = m_pNodes;
    m_InUse = 0;
    m_Allocs = 0;
    m_Limit = 0;
    m_Pending = 0;
    m_pFree = 0;
    if (pNodes == reinterpret_cast<s64>(m_unk10)) {
        return;
    }
    hh::needle::FreeParserNode(pNodes);
}

#else
INCLUDE_ASM(_ZN2hh6needle16NodeFreeListPoolD1Ev);
#endif

#endif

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
#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::NodePool::~NodePool()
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
    if (pItems != reinterpret_cast<s64>(&m_InlineItems[0]))
    {
        hh::needle::FreeParserNode(pItems);
    }
}

#else
#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::NodePool::~NodePool()
{
    while (m_Count != 0) {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
    if (m_pItems != reinterpret_cast<s64>(m_InlineItems)) {
        hh::needle::FreeParserNode(m_pItems);
    }
}

#else
INCLUDE_ASM(_ZN2hh6needle8NodePoolD1Ev);
#endif

#endif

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
#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::RecordPool::~RecordPool()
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
    if (pItems != reinterpret_cast<s64>(&m_InlineItems[0]))
    {
        hh::needle::FreeParserNode(pItems);
    }
}

#else
#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::RecordPool::~RecordPool()
{
    while (m_Count != 0) {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Peak = 0;
    m_Pending = 0;
    m_Live = 0;
    m_AllocCount = 0;
    m_pFree = 0;
    if (m_pItems != reinterpret_cast<s64>(m_InlineItems)) {
        hh::needle::FreeParserNode(m_pItems);
    }
}

#else
INCLUDE_ASM(_ZN2hh6needle10RecordPoolD1Ev);
#endif

#endif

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
    if (pItems == reinterpret_cast<s64>(&m_InlineItems[0]))
    {
        return;
    }
    hh::needle::FreeParserNode(pItems);
}

#else
#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::SlotPool::~SlotPool()
{
    while (m_Count != 0) {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Pending = 0;
    m_Peak = 0;
    m_AllocCount = 0;
    m_Live = 0;
    m_pFree = 0;
    if (m_pItems != reinterpret_cast<s64>(m_InlineItems)) {
        hh::needle::FreeParserNode(m_pItems);
    }
}

#else
#ifdef NON_MATCHING
// 5/29 words differ
hh::needle::SlotPool::~SlotPool()
{
    while (m_Count != 0) {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_pFree = 0;
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    if (m_pItems != reinterpret_cast<s64>(m_InlineItems)) {
        hh::needle::FreeParserNode(m_pItems);
    }
}
#else
INCLUDE_ASM(_ZN2hh6needle8SlotPoolD1Ev);
#endif

#endif

#endif

#endif

INCLUDE_ASM(_ZN2hh6needle8DocumentD0Ev);
INCLUDE_ASM(_ZN2hh6needle17ScannerLoadBufferEP17needleScanner_tagPhl);
#ifdef NON_MATCHING
// 6/20 words differ
void hh::needle::SlotPool::Clear()
{
    while (m_Count != 0)
    {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
}

#else
#ifdef NON_MATCHING
// 9/36 words differ
void hh::needle::SlotPool::Clear()
{
    while (m_Count != 0)
    {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
}

#else
#ifdef NON_MATCHING
// 7/36 words differ
void hh::needle::SlotPool::Clear()
{

    while (m_Count != 0) {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
}

#else
#ifdef NON_MATCHING
// 2/18 words differ
void hh::needle::SlotPool::Clear()
{
    while (m_Count != 0) {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_pFree = 0;
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
}
#else
INCLUDE_ASM(_ZN2hh6needle8SlotPool5ClearEv);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 6/20 words differ
void hh::needle::RecordPool::Clear()
{
    while (m_Count != 0)
    {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
}

#else
#ifdef NON_MATCHING
// 7/36 words differ
void hh::needle::RecordPool::Clear()
{
    for (s32 n = m_Count; n != 0; n = m_Count)
    {
        s64 *pItems = reinterpret_cast<s64 *>(m_pItems);
        m_Count = n - 1;
        hh::needle::FreeParserNode(pItems[n - 1]);
    }
    m_pFree = 0;
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
}

#else
#ifdef NON_MATCHING
// 7/36 words differ
void hh::needle::RecordPool::Clear()
{

    while (m_Count != 0) {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
}

#else
INCLUDE_ASM(_ZN2hh6needle10RecordPool5ClearEv);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 6/20 words differ
void hh::needle::NodePool::Clear()
{
    while (m_Count != 0)
    {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
}

#else
#ifdef NON_MATCHING
// 7/36 words differ
void hh::needle::NodePool::Clear()
{
    while (m_Count != 0)
    {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_pFree = 0; m_Live = 0; m_AllocCount = 0; m_Peak = 0; m_Pending = 0;
}

#else
#ifdef NON_MATCHING
// 7/36 words differ
void hh::needle::NodePool::Clear()
{

    while (m_Count != 0) {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pItems)[m_Count]);
    }
    m_Live = 0;
    m_AllocCount = 0;
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
}

#else
INCLUDE_ASM(_ZN2hh6needle8NodePool5ClearEv);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 7/20 words differ
void hh::needle::NodeFreeListPool::Reset()
{
    while (m_Count != 0)
    {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pNodes)[m_Count]);
    }
    m_InUse = 0;
    m_Allocs = 0;
    m_Limit = 0;
    m_Pending = 0;
    m_pFree = 0;
}

#else
#ifdef NON_MATCHING
// 7/20 words differ
void hh::needle::NodeFreeListPool::Reset()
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
}

#else
#ifdef NON_MATCHING
// 7/20 words differ
void hh::needle::NodeFreeListPool::Reset()
{

    while (m_Count != 0) {
        m_Count--;
        hh::needle::FreeParserNode(reinterpret_cast<s64 *>(m_pNodes)[m_Count]);
    }
    m_InUse = 0;
    m_Allocs = 0;
    m_Limit = 0;
    m_Pending = 0;
    m_pFree = 0;
}

#else
INCLUDE_ASM(_ZN2hh6needle16NodeFreeListPool5ResetEv);
#endif

#endif

#endif
