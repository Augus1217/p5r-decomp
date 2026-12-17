#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CallContext.h"

namespace nn { namespace nex { 
struct JobTicketManagerAcquireTicket
{
    s64 m_unk0;
    u8 m_unk8[152];
    s32 m_unka0;
    u8 m_unka4[4];
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_unkc0;
    u8 m_unkc8[20];
    s32 m_unkdc;
    u8 m_unke0[112];
    s64 m_unk150;
    u8 m_unk158[48];
    s64 m_unk188;
    u8 m_unk190[4];
    u8 m_unk194;
    u8 m_unk195[3];
    ~JobTicketManagerAcquireTicket();
    JobTicketManagerAcquireTicket(unsigned int a0, nn_nex_TicketManager*a1, unsigned long a2, unsigned long a3, nn::nex::SharedPtr<nn_nex_Ticket>*a4);
    s64 PrepareCall();
    s64 CompleteJob(nn_nex_CallContext_State a0);
    s64 ProcessResponse();
};
} }
SIZE_ASSERT(nn_nex_JobTicketManagerAcquireTicket, 408);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unka4, 164);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unkdc, 220);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unke0, 224);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unk150, 336);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unk158, 344);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unk188, 392);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unk190, 400);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unk194, 404);
OFFSET_ASSERT(nn_nex_JobTicketManagerAcquireTicket, m_unk195, 405);
