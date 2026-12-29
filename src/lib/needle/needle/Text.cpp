#include "include_asm.h"
#include "lib/needle/needle/Text.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "lib/nn/gfx/detail.h"
#include "lib/needle/needle/XmlTag.h"
#include "lib/needle/needleAssert.h"

#ifdef NON_MATCHING
// 39/132 words differ
u8 *hh::needle::Text::Scan(char *pText)
{
    if (m_bTrim != 0) {
        char c = *pText;
        if (c != '\0') {
            char *pEnd = pText;
            do {
                if (c == ']' && j_strncmp_got(pEnd, "]]>", 3) == 0) {
                    if ((m_Flags & 0x200) != 0) {
                        hh::needle::FreeParserNode(m_pFirst);
                    }
                    m_pFirst = (s64)pText;
                    m_pLast = (s64)pEnd;
                    m_Flags = 0x102;
                    return (u8 *)pEnd + 3;
                }
                c = *++pEnd;
            } while (c != '\0');
        }
        m_pContext->errorCode = 11;
        m_pContext->parseResult = pText;
        m_pContext->scanDepth = 0;
        return nullptr;
    }
    s32 flags = m_pContext->unk59[0] != 0 ? 3 : 2;
    char c = *pText;
    if (c != '\0') {
        s32 mode = *reinterpret_cast<s32 *>(&m_pContext->unk60[0]);
        char *pTag = pText;
        do {
            if (c == '<') {
                if ((m_Flags & 0x200) != 0) {
                    hh::needle::FreeParserNode(m_pFirst);
                }
                if (mode == 1) {
                    flags |= 4;
                }
                m_pFirst = (s64)pText;
                m_pLast = (s64)pTag;
                m_Flags = flags | 0x100;
                if (pTag[1] != '\0') {
                    return (u8 *)pTag;
                }
                return nullptr;
            }
            c = *++pTag;
        } while (c != '\0');
    }
    m_pContext->errorCode = 10;
    m_pContext->parseResult = pText;
    m_pContext->scanDepth = 0;
    return nullptr;
}
#else
INCLUDE_ASM(_ZN2hh6needle4Text4ScanEPc);
#endif

INCLUDE_ASM(_ZN2hh6needle4Text11CreateChildEPv);
gameScanner *hh::needle::Text::Matches(hh::needle::MatchText *pMatch)
{
    hh::needle::Scanner *(**vtbl)(hh::needle::MatchText *) = reinterpret_cast<hh::needle::Scanner *(**)(hh::needle::MatchText *)>(pMatch->m_pVtable);
    hh::needle::Scanner *other = vtbl[7](pMatch);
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

s64 hh::needle::Text::Accept(hh::needle::VisitorText *pVisitor)
{
    s64 (**vtbl)(hh::needle::VisitorText *, hh::needle::Text *) = reinterpret_cast<s64 (**)(hh::needle::VisitorText *, hh::needle::Text *)>(pVisitor->m_pVtable);
    return vtbl[7](pVisitor, this);
}
