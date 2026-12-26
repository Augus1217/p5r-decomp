#include "include_asm.h"
#include "lib/needle/needle/ImplDX11/VertexLayoutImpl.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN2hh6needle8ImplDX1116VertexLayoutImplD0Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12VertexLayoutENS1_20VertexLayoutDX11ImplILm3481084970056898628EEELm6074866972509679950ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupportEE13Que_15b0d3c0);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1123NeedleResourceContainerINS0_12VertexLayoutENS1_20VertexLayoutDX11ImplILm3481084970056898628EEELm6074866972509679950ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupportEE13Qu_145f78fe);

void hh::needle::ImplDX11::VertexLayoutImpl::SetDebugObjectName(char const *pName)
{
    char *pEnd = m_NeedleSStr.str;

    if (pName) {
        size_t len = j_strlen_got(pName);
        size_t count = len < 255 ? len : 255;

        j_memcpy_got(m_NeedleSStr.str, pName, count);
        pEnd = &m_NeedleSStr.str[count];
    }
    *pEnd = 0;
}

INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12VertexLayoutENS1_20VertexLayoutDX11ImplILm3481084970056898628EEELm6074866972509679950ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupportEE12Set_91fae583);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1116VertexLayoutImpl20GetInputElementCountEv);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1116VertexLayoutImpl15GetInputElementEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116VertexLayoutImplD1Ev);
