#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
struct MeshProtocol
{
    u8 m_unk0[352];
    s64 m_unk160;
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    s64 SendMigrationStart(unsigned char a0, unsigned char a1);
};
} } }
SIZE_ASSERT(nn_pia_mesh_MeshProtocol, 360);
OFFSET_ASSERT(nn_pia_mesh_MeshProtocol, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_MeshProtocol, m_unk160, 352);

namespace nn { namespace pia { namespace session { 
struct MeshProtocol
{
    s64 m_vptr;
    u8 m_unk8[56];
    s64 m_unk40;
    u8 m_unk48[60];
    u8 m_unk84;
    u8 m_unk85[7];
    u8 m_unk8c;
    u8 m_unk8d[1];
    u8 m_unk8e;
    u8 m_unk8f[1];
    s64 m_unk90;
    s64 m_unk98;
    u8 m_unka0[17];
    u8 m_unkb1;
    u8 m_unkb2;
    u8 m_unkb3[141];
    s32 m_unk140;
    s32 m_unk144;
    s64 m_unk148;
    u8 m_unk150[8];
    u8 m_unk158;
    u8 m_unk159[1];
    u16 m_unk15a;
    u8 m_unk15c[4];
    s64 m_unk160;
    u8 m_unk168[4];
    s32 m_unk16c;
    s64 m_unk170;
    u8 m_unk178;
    u8 m_unk179[3];
    s32 m_unk17c;
    s64 m_unk180;
    u8 m_unk188[2];
    u16 m_unk18a;
    u8 m_unk18c[4];
    s64 m_unk190;
    u8 m_unk198;
    u8 m_unk199;
    u8 m_unk19a;
    u8 m_unk19b[5];
    s64 GetIdentificationVersion();
    s64 GetIdentificationBuildId();
    static void NoOp();
    MeshProtocol();
    ~MeshProtocol();
    void Delete();
    nn_pia_Result Initialize();
    s64 Finalize();
    u64 *NoticeStationEvent(long a0);
    s64 Dispatch();
    s64 ParseHelper(nn_pia_transport_ReceivedMessageAccessor const&a0);
    void SendUpdateMesh(char a0, int a1);
    nn_pia_Result SendMessage(unsigned int messageType);
    s64 ParseMigrationStart(nn_pia_transport_ReceivedMessageAccessor const&a0);
    static s64 ParseConnectionFailureNotice(unsigned long a0, long a1);
    bool SendMigrationStart(long job);
    s64 SendConnectionFailureReport(unsigned int a0, unsigned int a1, unsigned int a2);
    s64 SendConnectionFailureNotice(nn_pia_StationIndex a0, nn_pia_StationIndex a1, nn_pia_StationIndex a2, unsigned char a3, unsigned int a4);
    u64 SendLeaveRequest();
    s64 SendDenyingJoinResponse(nn_pia_common_StationAddress const&a0, unsigned char a1);
    s64 SendDestroyMesh(unsigned int a0);
    s64 SendDestroyResponse(unsigned int a0);
    s64 SendGreeting(unsigned char a0);
    s64 SendMigrationFinish(char a0);
    s64 SendGreetingResponse(unsigned int a0);
    s64 SendRequestDirectConnectionReport(unsigned int a0);
    s64 SendConnectionReport(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int*a3, char a4);
    s64 SendRelayRouteDirections();
    s64 SendMultiMigrationStart(bool*a0);
    s64 SendMultiMigrationRankDecision(unsigned int a0, long a1, unsigned int*a2);
    s64 SendKickoutNotice(unsigned char a0, unsigned char a1);
    u64 SendJoinRequest(long a0, unsigned int*a1);
    s64 MakeJoinResponseData(unsigned char a0, unsigned char**a1, unsigned int*a2);
    s64 SetProcessJoinRequestJob(void*job);
    void SetWaitingLeaveResponseJob(nn_pia_common_StepSequenceJob*a0);
};
} } }
SIZE_ASSERT(nn_pia_session_MeshProtocol, 416);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_vptr, 0);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk84, 132);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk85, 133);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk8c, 140);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk8d, 141);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk8e, 142);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk8f, 143);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk90, 144);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk98, 152);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unka0, 160);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unkb1, 177);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unkb2, 178);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unkb3, 179);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk140, 320);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk144, 324);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk148, 328);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk150, 336);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk158, 344);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk159, 345);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk15a, 346);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk15c, 348);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk160, 352);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk168, 360);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk16c, 364);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk170, 368);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk178, 376);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk179, 377);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk17c, 380);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk180, 384);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk188, 392);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk18a, 394);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk18c, 396);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk190, 400);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk198, 408);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk199, 409);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk19a, 410);
OFFSET_ASSERT(nn_pia_session_MeshProtocol, m_unk19b, 411);
