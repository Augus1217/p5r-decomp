#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedSocketManager.h"

namespace nn { namespace nex { 
struct TicketManager
{
    u8 m_unk0[16];
    s64 m_unk10;
    u8 m_unk18[8];
    s64 m_unk20;
    s64 ValidateAndAcquireSecureConnectionData(nn_nex_CallContext*a0, nn_nex_qResult*a1, nn_nex_String const&a2, char const*a3, unsigned long*a4, nn_nex_RVConnectionData*a5, nn_nex_String*a6, nn::nex::AnyObjectHolder<nn_nex_Data, nn_nex_String> const*a7, unsigned int a8, unsigned int a9, bool a10);
    nn_nex_String ValidateAndCreateTicket(nn_nex_Buffer const&a0, unsigned long a1);
    s64 InsertTicket(unsigned long a0, nn::nex::SharedPtr<nn_nex_Ticket> a1);
    s64 AcquireTicket(nn_nex_CallContext*a0, unsigned long a1, unsigned long a2, nn::nex::SharedPtr<nn_nex_Ticket>*a3);
};
} }
SIZE_ASSERT(nn_nex_TicketManager, 40);
OFFSET_ASSERT(nn_nex_TicketManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_TicketManager, m_unk10, 16);
OFFSET_ASSERT(nn_nex_TicketManager, m_unk18, 24);
OFFSET_ASSERT(nn_nex_TicketManager, m_unk20, 32);
