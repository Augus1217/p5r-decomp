#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x98.
class NatDetectionJob
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pHandler; ///< 0x30
    s64 m_pContext; ///< 0x38
    s64 m_stepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    s64 m_pResult; ///< 0x60
    s64 m_pTimeSource; ///< 0x68
    s64 m_nextTick; ///< 0x70
    s64 m_lastTick; ///< 0x78
    u16 m_isStepDone; ///< 0x80
    u8 m_unk82[6]; ///< 0x82
    s64 m_startTick; ///< 0x88
    u8 m_isStarted; ///< 0x90
    u8 m_unk91[7]; ///< 0x91

    NatDetectionJob();
    nn::pia::Result Startup(nn::pia::common::AsyncContext *a0, nn::pia::common::AsyncContext *a1, nn::pia::nex::NatDetecter *a2);
    s64 StepOpenSocket();
    s64 CancelCleanup();
    s64 StepComplete();
    s64 StepStart();
    s64 StepEnd();
    s64 StepSend();
    s64 StepWait();
    s64 StepRetry();
};
} } }
SIZE_ASSERT(nn::pia::nex::NatDetectionJob, 152);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_pHandler, 48);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_pContext, 56);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_stepName, 64);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_pResult, 96);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_pTimeSource, 104);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_nextTick, 112);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_lastTick, 120);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_isStepDone, 128);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_unk82, 130);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_startTick, 136);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_isStarted, 144);
OFFSET_ASSERT(nn::pia::nex::NatDetectionJob, m_unk91, 145);

extern "C" {
void j_j__ZN2nn3pia6common3JobD1Ev_0(nn::pia::common::Job *a0);
}
