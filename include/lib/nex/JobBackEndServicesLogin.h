#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/DateTime.h"
#include "lib/nex/StationURL.h"

namespace nn { namespace nex { 
/// Size 0x520.
class JobBackEndServicesLogin
{
public:
    s64 m_pVtbl; ///< 0x0
    nn::nex::JobBackEndServicesLogin *m_pNext; ///< 0x8
    u8 m_unk10[52]; ///< 0x10
    s32 m_mode; ///< 0x44
    u8 m_unk48[88]; ///< 0x48
    s32 m_errorCode; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_userName; ///< 0xA8
    u8 m_buffer; ///< 0xB0
    u8 m_unkb1[15]; ///< 0xB1
    s64 m_pBuffer; ///< 0xC0
    s64 m_bufferSize; ///< 0xC8
    s64 m_pString; ///< 0xD0
    s64 m_password; ///< 0xD8
    u8 m_addressBuffer; ///< 0xE0
    u8 m_unke1[15]; ///< 0xE1
    s64 m_pAddressBuffer; ///< 0xF0
    s64 m_addressBufferSize; ///< 0xF8
    u16 m_port; ///< 0x100
    u8 m_unk102[6]; ///< 0x102
    s64 m_host; ///< 0x108
    u8 m_hostBuffer; ///< 0x110
    u8 m_unk111[15]; ///< 0x111
    s64 m_pHostBuffer; ///< 0x120
    s64 m_hostBufferSize; ///< 0x128
    s64 m_pOutput; ///< 0x130
    s64 m_callContext; ///< 0x138
    u32 m_isInitialized; ///< 0x140
    u8 m_isRunning; ///< 0x144
    u8 m_unk145[3]; ///< 0x145
    s64 m_loginState; ///< 0x148
    s32 m_errorCount; ///< 0x150
    u8 m_unk154[4]; ///< 0x154
    s64 m_callbackList; ///< 0x158
    s64 m_callbackListTail; ///< 0x160
    s64 m_pConnection; ///< 0x168
    s64 m_pEndPoint; ///< 0x170
    s64 m_pResponse; ///< 0x178
    s64 m_pRequest; ///< 0x180
    s64 m_pSession; ///< 0x188
    s64 m_loginResult; ///< 0x190
    s64 m_pCallback; ///< 0x198
    s64 m_pContext; ///< 0x1A0
    s64 m_pOwner; ///< 0x1A8
    s32 m_flags; ///< 0x1B0
    u8 m_unk1b4[4]; ///< 0x1B4
    s64 m_pOptions; ///< 0x1B8
    s64 m_savedDeadline; ///< 0x1C0
    u8 m_unk1c8[20]; ///< 0x1C8
    s32 m_loginStep; ///< 0x1DC
    u8 m_unk1e0[64]; ///< 0x1E0
    s64 m_pCurrentJob; ///< 0x220
    s64 m_pCurrentTask; ///< 0x228
    s64 m_pNextTask; ///< 0x230
    u8 m_unk238[24]; ///< 0x238
    s64 m_lastDeadline; ///< 0x250
    u8 m_unk258[48]; ///< 0x258
    s64 m_serverResult; ///< 0x288
    s64 m_pServerInfo; ///< 0x290
    s64 m_pServerConfig; ///< 0x298
    s32 m_resultCode; ///< 0x2A0
    u8 m_unk2a4[20]; ///< 0x2A4
    s64 m_dataBuffer; ///< 0x2B8
    u32 m_isDone; ///< 0x2C0
    u8 m_isCanceled; ///< 0x2C4
    u8 m_unk2c5[43]; ///< 0x2C5
    s64 m_pBackEndServices; ///< 0x2F0
    nn::nex::StationURL m_stationUrl; ///< 0x2F8
    s64 m_connectionData; ///< 0x368
    u8 m_isValid; ///< 0x370
    u8 m_unk371[7]; ///< 0x371
    nn::nex::StationURL m_remoteStationUrl; ///< 0x378
    s64 m_pendingList; ///< 0x3E8
    s64 m_pendingListTail; ///< 0x3F0
    s64 m_pFirstPending; ///< 0x3F8
    nn::nex::StationURL m_hostStationUrl; ///< 0x400
    nn::nex::DateTime m_timestamp; ///< 0x470
    s64 m_pResultOut; ///< 0x478
    s64 m_pErrorMessage; ///< 0x480
    s64 m_pContextObject; ///< 0x488
    s64 m_pConnectEndPoint; ///< 0x490
    s64 m_pPeer; ///< 0x498
    s64 m_pEndPointOwner; ///< 0x4A0
    s64 m_deadline; ///< 0x4A8
    u16 m_connectFlags; ///< 0x4B0
    u8 m_unk4b2[6]; ///< 0x4B2
    s64 m_pVtblData; ///< 0x4B8
    s64 m_pServiceInfo; ///< 0x4C0
    u8 m_unk4c8[56]; ///< 0x4C8
    s64 m_pStreamManager; ///< 0x500
    s64 m_resultHandler; ///< 0x508
    s64 m_cancelHandler; ///< 0x510
    s64 m_completeHandler; ///< 0x518

    JobBackEndServicesLogin(u32 a0, nn::nex::BackEndServices *a1, nn::nex::qResult *a2, nn::nex::String const&a3, char const*a4, char const*a5, u16 a6, char const*a7, nn::nex::Credentials **a8, nn::nex::String *a9, nn::nex::AnyObjectHolder<nn::nex::Data, nn::nex::String>*a10, s32 a11, nn::nex::StreamManager * (*a12)(), u32 (*a13)(bool), u16 (*a14)(bool));
    s64 ValidateArguments();
    ~JobBackEndServicesLogin();
    s64 ConnectToAuthenticationService();
    s64 CreateStreamManager(bool a0) const;
    s64 ProcessAuthConnectionResult();
    s64 Authenticate();
    s64 ProcessAuthenticationResult();
    s64 ConnectToSecureConnectionService();
    s64 CompleteLogin();
    s64 ProcessSecConnConnectionResult();
    s64 RegisterURLs();
    s64 DisconnectFromAuthenticationService();
    s64 ProcessAuthDisconnectionResult();
    s64 WaitForStreamManagerForAuthenticationTermination();
    s64 CompleteLogout();
    s64 CancelJob();
};
} }
SIZE_ASSERT(nn::nex::JobBackEndServicesLogin, 1312);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pNext, 8);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk10, 16);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_mode, 68);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk48, 72);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_errorCode, 160);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unka4, 164);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_userName, 168);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_buffer, 176);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unkb1, 177);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pBuffer, 192);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_bufferSize, 200);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pString, 208);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_password, 216);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_addressBuffer, 224);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unke1, 225);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pAddressBuffer, 240);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_addressBufferSize, 248);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_port, 256);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk102, 258);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_host, 264);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_hostBuffer, 272);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk111, 273);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pHostBuffer, 288);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_hostBufferSize, 296);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pOutput, 304);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_callContext, 312);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_isInitialized, 320);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_isRunning, 324);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk145, 325);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_loginState, 328);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_errorCount, 336);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk154, 340);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_callbackList, 344);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_callbackListTail, 352);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pConnection, 360);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pEndPoint, 368);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pResponse, 376);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pRequest, 384);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pSession, 392);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_loginResult, 400);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pCallback, 408);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pContext, 416);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pOwner, 424);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_flags, 432);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk1b4, 436);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pOptions, 440);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_savedDeadline, 448);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk1c8, 456);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_loginStep, 476);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk1e0, 480);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pCurrentJob, 544);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pCurrentTask, 552);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pNextTask, 560);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk238, 568);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_lastDeadline, 592);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk258, 600);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_serverResult, 648);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pServerInfo, 656);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pServerConfig, 664);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_resultCode, 672);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk2a4, 676);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_dataBuffer, 696);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_isDone, 704);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_isCanceled, 708);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk2c5, 709);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pBackEndServices, 752);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_stationUrl, 760);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_connectionData, 872);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_isValid, 880);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk371, 881);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_remoteStationUrl, 888);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pendingList, 1000);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pendingListTail, 1008);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pFirstPending, 1016);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_hostStationUrl, 1024);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_timestamp, 1136);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pResultOut, 1144);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pErrorMessage, 1152);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pContextObject, 1160);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pConnectEndPoint, 1168);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pPeer, 1176);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pEndPointOwner, 1184);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_deadline, 1192);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_connectFlags, 1200);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk4b2, 1202);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pVtblData, 1208);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pServiceInfo, 1216);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_unk4c8, 1224);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_pStreamManager, 1280);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_resultHandler, 1288);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_cancelHandler, 1296);
OFFSET_ASSERT(nn::nex::JobBackEndServicesLogin, m_completeHandler, 1304);

namespace nn { namespace nex { 
class _DDL_RVConnectionData
{
public:
    // layout unknown: no IDB struct
    ~_DDL_RVConnectionData();
};
} }

namespace nn { namespace nex { s64 SecureStreamConnectionFilter(nn::nex::UserContext const&a0, nn::nex::Buffer *a1, nn::nex::Buffer *a2, nn::nex::EndPoint *a3); } }
