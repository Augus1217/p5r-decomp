#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CallContext.h"

namespace nn { namespace nex { 
/// Size 0x198.
class JobTicketManagerAcquireTicket
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[152]; ///< 0x8
    s32 m_mode; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_pTicketManager; ///< 0xA8
    s64 m_request; ///< 0xB0
    s64 m_pCallback; ///< 0xB8
    s64 m_pContext; ///< 0xC0
    u8 m_unkc8[20]; ///< 0xC8
    s32 m_state; ///< 0xDC
    u8 m_unke0[112]; ///< 0xE0
    s64 m_ticketId; ///< 0x150
    u8 m_unk158[48]; ///< 0x158
    s64 m_buffer; ///< 0x188
    u8 m_unk190[4]; ///< 0x190
    u8 m_isAcquired; ///< 0x194
    u8 m_unk195[3]; ///< 0x195

    JobTicketManagerAcquireTicket(unsigned int a0, nn::nex::TicketManager *a1, unsigned long a2, unsigned long a3, nn::nex::SharedPtr<nn::nex::Ticket>*a4);
    s64 PrepareCall();
    ~JobTicketManagerAcquireTicket();
    s64 CompleteJob(nn::nex::CallContext::State a0);
    s64 ProcessResponse();
};
} }
SIZE_ASSERT(nn::nex::JobTicketManagerAcquireTicket, 408);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_mode, 160);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_unka4, 164);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_pTicketManager, 168);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_request, 176);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_pCallback, 184);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_pContext, 192);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_unkc8, 200);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_state, 220);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_unke0, 224);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_ticketId, 336);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_unk158, 344);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_buffer, 392);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_unk190, 400);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_isAcquired, 404);
OFFSET_ASSERT(nn::nex::JobTicketManagerAcquireTicket, m_unk195, 405);
