#include "include_asm.h"
#include "lib/needle/needle/XmlTag.h"
#include "lib/needle/needleAssert.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "app/unknown/appDevice.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN2hh6needle6XmlTagD0Ev);
#ifdef NON_MATCHING
// 2/33 words differ
char *hh::needle::XmlTag::ParseEnd(char *pText)
{
    char c = *pText;
    char *p = pText + 1;
    if (c)
    {
        while (c != '>')
        {
            c = *p++;
            if (!c)
            {
                p = nullptr;
                break;
            }
        }
    }
    else
    {
        p = nullptr;
    }
    if (p)
    {
        if (m_Flags & 0x200)
        {
            hh::needle::FreeParserNode(m_pFirst);
        }
        m_pFirst = (s64)pText;
        m_pLast = (s64)(p - 1);
        m_Flags = 258;
    }
    else
    {
        needleScanner *pScanner = m_pContext;
        pScanner->errorCode = 14;
        pScanner->parseResult = pText;
        pScanner->scanDepth = 0;
    }
    return p;
}

#else
#ifdef NON_MATCHING
// 2/33 words differ
char *hh::needle::XmlTag::ParseEnd(char *pText)
{
    u8 c = *pText;
    char *p = pText + 1;
    needleScanner *pScanner = nullptr;
    if (c)
    {
        while (c != '>')
        {
            c = *p++;
            if (!c)
            {
                pScanner = m_pContext;
                p = nullptr;
                break;
            }
        }
        if (p)
        {
            if (m_Flags & 0x200)
            {
                hh::needle::FreeParserNode(m_pFirst);
            }
            m_pFirst = (s64)pText;
            m_pLast = (s64)(p - 1);
            m_Flags = 258;
            return p;
        }
    }
    else
    {
        pScanner = m_pContext;
        p = nullptr;
    }
    pScanner->errorCode = 14;
    pScanner->parseResult = pText;
    pScanner->scanDepth = 0;
    return p;
}

#else
#ifdef NON_MATCHING
// 2/33 words differ
char *hh::needle::XmlTag::ParseEnd(char *pText)
{
    char c = *pText;
    char *p = nullptr;
    if (c)
    {
        char *pCur = pText + 1;
        while (c != '>')
        {
            c = *pCur++;
            if (!c)
            {
                break;
            }
        }
        if (c)
        {
            p = pCur;
        }
    }
    if (p)
    {
        if (m_Flags & 0x200)
        {
            hh::needle::FreeParserNode(m_pFirst);
        }
        m_pFirst = (s64)pText;
        m_pLast = (s64)(p - 1);
        m_Flags = 258;
    }
    else
    {
        needleScanner *pScanner = m_pContext;
        pScanner->errorCode = 14;
        pScanner->parseResult = pText;
        pScanner->scanDepth = 0;
    }
    return p;
}

#else
INCLUDE_ASM(_ZN2hh6needle6XmlTag8ParseEndEPc);
#endif

#endif

#endif

INCLUDE_ASM(_ZN2hh6needle6XmlTag10CreateNodeEP20needleXmlContext_tag);
gameScanner *hh::needle::XmlTag::MatchesName(needleXmlTagMatch *pMatch)
{
    hh::needle::Scanner *(**vtbl)(needleXmlTagMatch *) = reinterpret_cast<hh::needle::Scanner *(**)(needleXmlTagMatch *)>(pMatch->pVtbl);
    hh::needle::Scanner *other = vtbl[11](pMatch);
    if (other == nullptr)
    {
        return nullptr;
    }
    const char *otherText;
    if (other->GetIndex())
    {
        otherText = nullptr;
    }
    else
    {
        otherText = reinterpret_cast<const char *>(needleXmlScannerDecodeText(reinterpret_cast<gameScanner *>(&other->m_Flags)));
    }
    const char *thisText;
    if (GetIndex())
    {
        thisText = nullptr;
    }
    else
    {
        thisText = reinterpret_cast<const char *>(needleXmlScannerDecodeText(reinterpret_cast<gameScanner *>(&m_Flags)));
    }
    if (otherText != thisText)
    {
        if (j_strncmp_got(otherText, thisText, 0x7FFFFFFF) == 0)
        {
            return reinterpret_cast<gameScanner *>(1);
        }
        return nullptr;
    }
    return reinterpret_cast<gameScanner *>(1);
}

INCLUDE_ASM(_ZN2hh6needle6XmlTag6AcceptEP24needleXmlNodeVisitor_tag);
#ifdef NON_MATCHING
// 20/73 words differ
char *hh::needle::ScanAttrib(needleScanner *pScanner, char const *pText, s32 flags)
{
    char *result = (char *)gfdScanIdentifier(&pScanner->scanner, (u8 *)pText);
    if (!result)
    {
        return result;
    }
    s8 c = *result;
    if (c < 1)
    {
        return nullptr;
    }
    char *p = result + 1;
    u8 uc;
    while (true)
    {
        uc = (u8)c;
        if (!j_isspace_got(uc))
        {
            break;
        }
        c = *p++;
        if (c < 0)
        {
            return nullptr;
        }
    }
    if (uc != '=')
    {
        return nullptr;
    }
    s8 quote = *p;
    while (quote >= 0 && j_isspace_got((u8)quote))
    {
        quote = *++p;
    }
    if ((u8)quote != '\'' && (u8)quote != '"')
    {
        return nullptr;
    }
    char delim[4];
    delim[0] = quote;
    delim[1] = 0;
    size_t len = j_strlen_got(delim);
    u8 d = *++p;
    if (!d)
    {
        return nullptr;
    }
    char *q = p;
    while (d != (u8)quote || j_strncmp_got(q, delim, len))
    {
        d = *++q;
        if (!d)
        {
            return nullptr;
        }
    }
    if (pScanner->scanFlags & 0x200)
    {
        hh::needle::FreeParserNode(pScanner->pParseNode);
    }
    s32 state = 258;
    if (flags & 1)
    {
        state++;
    }
    pScanner->pParseNode = (s64)p;
    pScanner->rootStack = (s64)q;
    pScanner->scanFlags = state;
    return q + len;
}

#else
#ifdef NON_MATCHING
// 24/73 words differ
char *hh::needle::ScanAttrib(needleScanner *pScanner, char const *pText, s32 flags)
{
    char *pName = (char *)gfdScanIdentifier(&pScanner->scanner, (u8 *)pText);
    if (!pName)
    {
        return nullptr;
    }
    s8 c = *pName;
    if (c < 1)
    {
        return nullptr;
    }
    char *p = pName + 1;
    u8 uc;
    while (true)
    {
        uc = c;
        if (!j_isspace_got(uc))
        {
            break;
        }
        c = *p++;
        if (c < 0)
        {
            return nullptr;
        }
    }
    if (uc != '=')
    {
        return nullptr;
    }
    s8 quote = *p;
    while (quote >= 0 && j_isspace_got((u8)quote))
    {
        quote = *++p;
    }
    if ((u8)quote != '\'' && (u8)quote != '"')
    {
        return nullptr;
    }
    char delim[2];
    delim[0] = quote;
    delim[1] = 0;
    size_t len = j_strlen_got(delim);
    u8 d = *++p;
    if (!d)
    {
        return nullptr;
    }
    char *q = p;
    while (d != (u8)quote || j_strncmp_got(q, delim, len))
    {
        d = *++q;
        if (!d)
        {
            return nullptr;
        }
    }
    if (pScanner->scanFlags & 0x200)
    {
        hh::needle::FreeParserNode(pScanner->pParseNode);
    }
    pScanner->pParseNode = (s64)p;
    pScanner->rootStack = (s64)q;
    s32 state = 258;
    if (flags & 1)
    {
        state++;
    }
    pScanner->scanFlags = state;
    return q + len;
}

#else
#ifdef NON_MATCHING
// 20/73 words differ
char *hh::needle::ScanAttrib(needleScanner *pScanner, char const *pText, s32 flags)
{
    char *result = (char *)gfdScanIdentifier(&pScanner->scanner, (u8 *)pText);
    if (!result)
    {
        return result;
    }
    s8 c = *result;
    if (c < 1)
    {
        return nullptr;
    }
    char *p = result + 1;
    u8 ch;
    while (true)
    {
        ch = c;
        if (!j_isspace_got(ch))
        {
            break;
        }
        c = *p++;
        if (c < 0)
        {
            return nullptr;
        }
    }
    if (ch != '=')
    {
        return nullptr;
    }
    s8 quote = *p;
    if (quote >= 0)
    {
        do
        {
            if (!j_isspace_got((u8)quote))
            {
                break;
            }
            quote = *++p;
        } while (quote >= 0);
    }
    if ((u8)quote != '\'' && (u8)quote != '"')
    {
        return nullptr;
    }
    char delim[4];
    delim[0] = quote;
    delim[1] = 0;
    size_t len = j_strlen_got(delim);
    u8 d = p[1];
    char *start = p + 1;
    if (!d)
    {
        return nullptr;
    }
    char *q = start;
    while (d != (u8)quote || j_strncmp_got(q, delim, len))
    {
        d = *++q;
        if (!d)
        {
            return nullptr;
        }
    }
    if (pScanner->scanFlags & 0x200)
    {
        hh::needle::FreeParserNode(pScanner->pParseNode);
    }
    s32 state = 258;
    if (flags & 1)
    {
        state++;
    }
    pScanner->pParseNode = (s64)start;
    pScanner->rootStack = (s64)q;
    pScanner->scanFlags = state;
    return q + len;
}

#else
#ifdef NON_MATCHING
// 20/73 words differ
char *hh::needle::ScanAttrib(needleScanner *pScanner, char const *pText, s32 flags)
{
    char *result = (char *)gfdScanIdentifier(&pScanner->scanner, (u8 *)pText);
    if (!result)
    {
        return result;
    }
    s8 c = *result;
    if (c < 1)
    {
        return nullptr;
    }
    char *p = result + 1;
    u8 ch;
    while (true)
    {
        ch = c;
        if (!j_isspace_got(ch))
        {
            break;
        }
        c = *p++;
        if (c < 0)
        {
            return nullptr;
        }
    }
    if (ch != '=')
    {
        return nullptr;
    }
    s8 quote = *p;
    if (quote >= 0)
    {
        do
        {
            if (!j_isspace_got((u8)quote))
            {
                break;
            }
            quote = *++p;
        } while (quote >= 0);
    }
    if ((u8)quote != '\'' && (u8)quote != '"')
    {
        return nullptr;
    }
    char delim[4];
    delim[0] = quote;
    delim[1] = 0;
    size_t len = j_strlen_got(delim);
    u8 d = p[1];
    char *start = p + 1;
    if (!d)
    {
        return nullptr;
    }
    char *q = start;
    while (d != (u8)quote || j_strncmp_got(q, delim, len))
    {
        d = *++q;
        if (!d)
        {
            return nullptr;
        }
    }
    if (pScanner->scanFlags & 0x200)
    {
        hh::needle::FreeParserNode(pScanner->pParseNode);
    }
    s32 state = (flags & 1) != 0 ? 259 : 258;
    pScanner->pParseNode = (s64)start;
    pScanner->rootStack = (s64)q;
    pScanner->scanFlags = state;
    return q + len;
}
#else
INCLUDE_ASM(_ZN2hh6needle10ScanAttribEP17needleScanner_tagPKci);
#endif

#endif

#endif

#endif

INCLUDE_ASM(_ZN2hh6needle7ElementD1Ev);
INCLUDE_ASM(_ZN2hh6needle7ElementD0Ev);
INCLUDE_ASM(_ZN2hh6needle18LookupScannerValueEP20needleLookupArgs_tagll);
INCLUDE_ASM(_ZN2hh6needle17HeapTryAllocSmallEP22needleScannerCheck_tag);
INCLUDE_ASM(_ZN2hh6needle23FindOrCreateScannerNodeEPNS0_9AttributeEl);
INCLUDE_ASM(_ZN2hh6needle10RecordPool5AllocEv);
INCLUDE_ASM(_ZN2hh6needle14ParseDirectiveEP25needleElementScanAttr_tagPc);
