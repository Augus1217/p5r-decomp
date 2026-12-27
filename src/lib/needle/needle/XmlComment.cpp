#include "include_asm.h"
#include "lib/needle/needle/XmlComment.h"
#include "lib/needle/needleAssert.h"
#include "lib/needle/needle/XmlTag.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "lib/nn/gfx/detail.h"
#include "lib/needle/needle/NodeFreeListPool.h"

INCLUDE_ASM(_ZN2hh6needle10XmlCommentD0Ev);
#ifdef NON_MATCHING
// 12/43 words differ
char *hh::needle::XmlComment::ParseEnd(char *pText)
{
    char *p = pText;
    char c = *p;

    if (c)
    {
        while (c != '-' || j_strncmp_got(p, "-->", 3) != 0)
        {
            c = *++p;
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
        m_pLast = (s64)p;
        m_Flags = 258;
        return p + 3;
    }
    needleScanner *pScanner = m_pContext;
    pScanner->errorCode = 12;
    pScanner->parseResult = pText;
    pScanner->scanDepth = 0;
    return nullptr;
}

#else
char *hh::needle::XmlComment::ParseEnd(char *pText)
{
    char *p = pText;
    char c = *p;

    if (c)
    {
        do
        {
            if (c == '-' && j_strncmp_got(p, "-->", 3) == 0)
            {
                if (m_Flags & 0x200)
                {
                    hh::needle::FreeParserNode(m_pFirst);
                }
                m_pFirst = (s64)pText;
                m_pLast = (s64)p;
                m_Flags = 258;
                return p + 3;
            }
            c = *++p;
        } while (c);
    }
    needleScanner *pScanner = m_pContext;
    pScanner->errorCode = 12;
    pScanner->parseResult = pText;
    pScanner->scanDepth = 0;
    return nullptr;
}

#endif

INCLUDE_ASM(_ZN2hh6needle10XmlComment10CreateNodeEP20needleXmlContext_tag);
gameScanner *hh::needle::XmlComment::MatchesName(needleXmlNode *pNode)
{
    hh::needle::Scanner *(**vtbl)(needleXmlNode *) = reinterpret_cast<hh::needle::Scanner *(**)(needleXmlNode *)>(pNode->pVtbl);
    hh::needle::Scanner *other = vtbl[8](pNode);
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

INCLUDE_ASM(_ZN2hh6needle10XmlComment6AcceptEP20needleXmlVisitor_tag);
