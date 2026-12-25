#include "include_asm.h"
#include "lib/needle/needle/XmlTag.h"
#include "lib/needle/needleAssert.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "app/unknown/appDevice.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN2hh6needle6XmlTagD0Ev);
#ifdef NON_MATCHING
// 2/33 words differ
char *hh::needle::XmlTag::ParseEnd(char *a0)
{
    char c = *a0;
    char *p = a0 + 1;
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
        m_pFirst = (s64)a0;
        m_pLast = (s64)(p - 1);
        m_Flags = 258;
    }
    else
    {
        needleScanner *pScanner = (needleScanner *)m_pContext;
        pScanner->errorCode = 14;
        pScanner->parseResult = (s64)a0;
        pScanner->scanDepth = 0;
    }
    return p;
}
#else
INCLUDE_ASM(_ZN2hh6needle6XmlTag8ParseEndEPc);
#endif

INCLUDE_ASM(_ZN2hh6needle6XmlTag10CreateNodeEP20needleXmlContext_tag);
INCLUDE_ASM(_ZN2hh6needle6XmlTag11MatchesNameEP21needleXmlTagMatch_tag);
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
INCLUDE_ASM(_ZN2hh6needle10ScanAttribEP17needleScanner_tagPKci);
#endif

INCLUDE_ASM(_ZN2hh6needle7ElementD1Ev);
INCLUDE_ASM(_ZN2hh6needle7ElementD0Ev);
INCLUDE_ASM(_ZN2hh6needle18LookupScannerValueEP20needleLookupArgs_tagll);
INCLUDE_ASM(_ZN2hh6needle17HeapTryAllocSmallEP22needleScannerCheck_tag);
INCLUDE_ASM(_ZN2hh6needle23FindOrCreateScannerNodeEPNS0_9AttributeEl);
INCLUDE_ASM(_ZN2hh6needle10RecordPool5AllocEv);
INCLUDE_ASM(_ZN2hh6needle14ParseDirectiveEP25needleElementScanAttr_tagPc);
