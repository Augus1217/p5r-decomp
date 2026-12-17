#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NatDetectionJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    u16 m_unk80;
    u8 m_unk82[14];
    u8 m_unk90;
    u8 m_unk91[7];
    s64 CancelCleanup();
    NatDetectionJob();
    nn_pia_Result Startup(nn_pia_common_AsyncContext*a0, nn_pia_common_AsyncContext*a1, nn_pia_nex_NatDetecter*a2);
    s64 StepOpenSocket();
    s64 StepComplete();
    s64 StepStart();
    s64 StepEnd();
    s64 StepSend();
    s64 StepWait();
    s64 StepRetry();
};
} } }
SIZE_ASSERT(nn_pia_nex_NatDetectionJob, 152);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk68, 104);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk70, 112);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk78, 120);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk80, 128);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk82, 130);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_nex_NatDetectionJob, m_unk91, 145);

extern "C" {
void j_j__ZN2nn3pia6common3JobD1Ev_0(nn_pia_common_Job *a0);
}
