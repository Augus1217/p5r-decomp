#include "include_asm.h"
#include "lib/needle/needle_1004ef0.h"
#include "lib/needle/needle/Document.h"
#include "lib/needle/needle/Element.h"

INCLUDE_ASM(_ZN2hh6needle14ParseEntityRefEP17needleCharSeq_tagPhPi);
INCLUDE_ASM(_ZN2hh6needle11BeginMarkupEP20needleXmlContext_tagPcPl);
INCLUDE_ASM(_ZN2hh6needle16NodeFreeListPool7AcquireEv);
INCLUDE_ASM(_ZN2hh6needle8NodePool5AllocEv);
INCLUDE_ASM(_ZN2hh6needle8SlotPool5AllocEv);
s64 hh::needle::Document::Accept(hh::needle::VisitorDoc *pVisitor)
{
    if (reinterpret_cast<s64 (**)(hh::needle::VisitorDoc *, hh::needle::Document *)>(pVisitor->m_pVtable)[2](pVisitor, this) & 1)
    {
        hh::needle::Scanner *child = reinterpret_cast<hh::needle::Scanner *>(m_pHead);
        while (child != nullptr)
        {
            if (!(child->Accept(pVisitor) & 1))
            {
                break;
            }
            child = *reinterpret_cast<hh::needle::Scanner **>(&static_cast<hh::needle::Element *>(child)->m_unk40[8]);
        }
    }
    return reinterpret_cast<s64 (**)(hh::needle::VisitorDoc *, hh::needle::Document *)>(pVisitor->m_pVtable)[3](pVisitor, this);
}

INCLUDE_ASM(_ZN2hh6needle7ScannerD0Ev);
INCLUDE_ASM(_ZN2hh6needle20FindNodeByNamePrefixEP19needleScanState_tagl);
INCLUDE_ASM(_ZN2hh6needle14FindNodeByNameEP19needleNodeChain_tagl);
INCLUDE_ASM(_ZN2hh6needle7Scanner9ParseNextEPcl);
