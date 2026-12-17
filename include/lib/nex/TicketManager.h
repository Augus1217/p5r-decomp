#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedSocketManager.h"

namespace nn { namespace nex { 
/// Size 0x28.
class TicketManager
{
public:
    u8 m_unk0[8]; ///< 0x0
    u64 *m_pHead; ///< 0x8
    s64 m_pRootNode; ///< 0x10
    s64 m_ticketNum; ///< 0x18
    s64 m_pSession; ///< 0x20

    s64 ValidateAndAcquireSecureConnectionData(nn::nex::CallContext *a0, nn::nex::qResult *a1, nn::nex::String const&a2, char const*a3, unsigned long *a4, nn::nex::RVConnectionData *a5, nn::nex::String *a6, nn::nex::AnyObjectHolder<nn::nex::Data, nn::nex::String> const*a7, unsigned int a8, unsigned int a9, bool a10);
    nn::nex::String ValidateAndCreateTicket(nn::nex::Buffer const&a0, unsigned long a1);
    s64 InsertTicket(unsigned long a0, nn::nex::SharedPtr<nn::nex::Ticket> a1);
    s64 AcquireTicket(nn::nex::CallContext *a0, unsigned long a1, unsigned long a2, nn::nex::SharedPtr<nn::nex::Ticket>*a3);
};
} }
SIZE_ASSERT(nn::nex::TicketManager, 40);
OFFSET_ASSERT(nn::nex::TicketManager, m_unk0, 0);
OFFSET_ASSERT(nn::nex::TicketManager, m_pHead, 8);
OFFSET_ASSERT(nn::nex::TicketManager, m_pRootNode, 16);
OFFSET_ASSERT(nn::nex::TicketManager, m_ticketNum, 24);
OFFSET_ASSERT(nn::nex::TicketManager, m_pSession, 32);
