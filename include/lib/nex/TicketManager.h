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

    s32 ValidateAndAcquireSecureConnectionData(nn::nex::CallContext *a0, nn::nex::qResult *a1, nn::nex::String const&a2, char const*a3, u64 *a4, nn::nex::RVConnectionData *a5, nn::nex::String *a6, nn::nex::AnyObjectHolder<nn::nex::Data, nn::nex::String> const*a7, u32 a8, u32 a9, bool a10);
    nn::nex::String ValidateAndCreateTicket(nn::nex::Buffer const&a0, u64 a1);
    s64 InsertTicket(u64 a0, nn::nex::SharedPtr<nn::nex::Ticket> a1);
    s32 AcquireTicket(nn::nex::CallContext *a0, u64 a1, u64 a2, nn::nex::SharedPtr<nn::nex::Ticket>*a3);
};
} }
SIZE_ASSERT(nn::nex::TicketManager, 40);
OFFSET_ASSERT(nn::nex::TicketManager, m_unk0, 0);
OFFSET_ASSERT(nn::nex::TicketManager, m_pHead, 8);
OFFSET_ASSERT(nn::nex::TicketManager, m_pRootNode, 16);
OFFSET_ASSERT(nn::nex::TicketManager, m_ticketNum, 24);
OFFSET_ASSERT(nn::nex::TicketManager, m_pSession, 32);
