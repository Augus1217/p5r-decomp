#include "include_asm.h"
#include "lib/needle/needle/Text.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN2hh6needle4Text4ScanEPc);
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
