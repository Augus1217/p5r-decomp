#include "include_asm.h"
#include "lib/needle/needle/XmlDecl.h"
#include "lib/needle/needleAssert.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "lib/nn/gfx/detail.h"
#include "lib/needle/needle/XmlTag.h"

INCLUDE_ASM(_ZN2hh6needle7XmlDeclD0Ev);
char *hh::needle::XmlDecl::ParseEnd(char *pText)
{
    char *p = pText;
    char c = *p;

    if (c)
    {
        do
        {
            if (c == '?' && j_strncmp_got(p, "?>", 2) == 0)
            {
                if (m_Flags & 0x200)
                {
                    hh::needle::FreeParserNode(m_pFirst);
                }
                m_pFirst = (s64)pText;
                m_pLast = (s64)p;
                m_Flags = 258;
                return p + 2;
            }
            c = *++p;
        } while (c);
    }
    needleScanner *pScanner = m_pContext;
    pScanner->errorCode = 13;
    pScanner->parseResult = pText;
    pScanner->scanDepth = 0;
    return nullptr;
}

INCLUDE_ASM(_ZN2hh6needle7XmlDecl10CreateNodeEP20needleXmlContext_tag);
bool hh::needle::XmlDecl::MatchesName(needleXmlNodeMatch *pNode)
{
    hh::needle::Scanner *(**vtbl)(needleXmlNodeMatch *) = reinterpret_cast<hh::needle::Scanner *(**)(needleXmlNodeMatch *)>(pNode->pVtbl);
    hh::needle::Scanner *other = vtbl[10](pNode);
    if (other == nullptr)
    {
        return false;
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
            return true;
        }
        return false;
    }
    return true;
}

INCLUDE_ASM(_ZN2hh6needle7XmlDecl6AcceptEP23needleXmlTagVisitor_tag);
