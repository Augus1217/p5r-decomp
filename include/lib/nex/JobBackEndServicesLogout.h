#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/qResult.h"

namespace nn { namespace nex { 
/// Size 0x158.
class JobBackEndServicesLogout
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[144]; ///< 0x8
    s64 m_bufferSize; ///< 0x98
    s32 m_errorCode; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_pBackEndServices; ///< 0xA8
    s64 m_pClient; ///< 0xB0
    s64 m_pStreamManager; ///< 0xB8
    s64 m_pStream; ///< 0xC0
    s64 m_callContext; ///< 0xC8
    u32 m_isAborted; ///< 0xD0
    u8 m_isDone; ///< 0xD4
    u8 m_unkd5[3]; ///< 0xD5
    s64 m_pResponse; ///< 0xD8
    s32 m_resultCode; ///< 0xE0
    u8 m_unke4[4]; ///< 0xE4
    s64 m_pendingList; ///< 0xE8
    s64 m_pendingListTail; ///< 0xF0
    s64 m_pSession; ///< 0xF8
    s64 m_pEndPoint; ///< 0x100
    s64 m_pCallback; ///< 0x108
    s64 m_pCredentials; ///< 0x110
    s64 m_pOptions; ///< 0x118
    nn::nex::qResult m_result; ///< 0x120
    s64 m_deadline; ///< 0x138
    s32 m_errorCount; ///< 0x140
    u8 m_unk144[4]; ///< 0x144
    s64 m_pResultOut; ///< 0x148
    s64 m_pServiceInfo; ///< 0x150

    JobBackEndServicesLogout(u32 a0, nn::nex::BackEndServices *a1, nn::nex::Credentials *a2);
    ~JobBackEndServicesLogout();
    s64 MarkCredentialsInvalid();
    s64 ProcessSecConnDisconnectionResult();
    s64 TerminateStreamManager();
    void StepReleaseStreams();
};
} }
SIZE_ASSERT(nn::nex::JobBackEndServicesLogout, 344);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_bufferSize, 152);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_errorCode, 160);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_unka4, 164);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pBackEndServices, 168);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pClient, 176);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pStreamManager, 184);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pStream, 192);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_callContext, 200);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_isAborted, 208);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_isDone, 212);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_unkd5, 213);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pResponse, 216);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_resultCode, 224);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_unke4, 228);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pendingList, 232);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pendingListTail, 240);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pSession, 248);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pEndPoint, 256);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pCallback, 264);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pCredentials, 272);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pOptions, 280);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_result, 288);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_deadline, 312);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_errorCount, 320);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_unk144, 324);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pResultOut, 328);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogout, m_pServiceInfo, 336);
