#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct CallContextRegister
{
    u8 m_unk0[72];
    s64 m_unk48;
    u8 m_unk50[24];
    s64 m_unk68;
    u8 m_unk70[16];
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    ~CallContextRegister();
    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
    s64 EnforceDeclareSysComponentMacro();
    s64 BeginInitialization();
    s64 BeginTermination();
    s64 GetCallContext(unsigned int a0);
    void Unregister(unsigned int a0);
    s64 GetAssociatedId(unsigned int a0, nn::nex::qVector<unsigned int>*a1);
    s64 Start();
    s64 Stop();
    s64 CancelExpiredCalls();
    s64 CancelCallContexts(nn_nex_EndPoint*a0, unsigned int a1, nn_nex_qResult const&a2);
};
} }
SIZE_ASSERT(nn_nex_CallContextRegister, 152);
OFFSET_ASSERT(nn_nex_CallContextRegister, m_unk0, 0);
OFFSET_ASSERT(nn_nex_CallContextRegister, m_unk48, 72);
OFFSET_ASSERT(nn_nex_CallContextRegister, m_unk50, 80);
OFFSET_ASSERT(nn_nex_CallContextRegister, m_unk68, 104);
OFFSET_ASSERT(nn_nex_CallContextRegister, m_unk70, 112);
OFFSET_ASSERT(nn_nex_CallContextRegister, m_unk80, 128);
OFFSET_ASSERT(nn_nex_CallContextRegister, m_unk88, 136);
OFFSET_ASSERT(nn_nex_CallContextRegister, m_unk90, 144);

namespace nn { namespace nex { namespace IntVector { s32 *InsertRange(int*a0, char const*a1, char const*a2); } } }
