#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x98.
class CallContextRegister
{
public:
    nn::nex::CallContextRegister *m_pLink; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_name; ///< 0x10
    u8 m_unk18[40]; ///< 0x18
    s64 m_pPrev; ///< 0x40
    s64 m_pNext; ///< 0x48
    void *m_pRoot; ///< 0x50
    s64 m_refCount; ///< 0x58
    u8 m_unk60[8]; ///< 0x60
    s64 m_pNode; ///< 0x68
    s64 m_waitCount; ///< 0x70
    u8 m_unk78[8]; ///< 0x78
    s64 m_key; ///< 0x80
    s64 m_pBegin; ///< 0x88
    s64 m_pEnd; ///< 0x90

    s64 GetCallContext(u32 a0);
    void Unregister(u32 a0);
    s64 GetAssociatedId(u32 a0, nn::nex::qVector<u32>*a1);
    ~CallContextRegister();
    s64 BeginInitialization();
    s64 Start();
    s64 BeginTermination();
    s64 Stop();
    s64 CancelExpiredCalls();
    s64 CancelCallContexts(nn::nex::EndPoint *a0, u32 a1, nn::nex::qResult const&a2);
    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
    s64 EnforceDeclareSysComponentMacro();
};
} }
SIZE_ASSERT(nn::nex::CallContextRegister, 152);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_pLink, 0);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_unk8, 8);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_name, 16);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_unk18, 24);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_pPrev, 64);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_pNext, 72);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_pRoot, 80);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_refCount, 88);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_unk60, 96);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_pNode, 104);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_waitCount, 112);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_unk78, 120);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_key, 128);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_pBegin, 136);
OFFSET_ASSERT(nn::nex::CallContextRegister, m_pEnd, 144);

namespace nn { namespace nex { namespace IntVector { s32 *InsertRange(s32 *a0, char const*a1, char const*a2); } } }
