#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobConnectSecureEndPoint
{
    s64 m_unk0;
    u8 m_unk8[12];
    s32 m_unk14;
    u8 m_unk18[40];
    s32 m_unk40;
    u8 m_unk44[32];
    s32 m_unk64;
    u8 m_unk68[192];
    s64 m_unk128;
    s64 m_unk130;
    s64 m_unk138;
    s64 m_unk140;
    u8 m_unk148[200];
    s64 m_unk210;
    u8 m_unk218[4];
    u8 m_unk21c;
    u8 m_unk21d[3];
    s64 m_unk220;
    s32 m_unk228;
    u8 m_unk22c[4];
    s64 m_unk230;
    s64 m_unk238;
    s64 m_unk240;
    s64 m_unk248;
    s64 m_unk250;
    s64 m_unk258;
    s64 m_unk260;
    u8 m_unk268[24];
    s64 m_unk280;
    s32 m_unk288;
    u8 m_unk28c[4];
    s64 m_unk290;
    s64 m_unk298;
    s64 m_unk2a0;
    s64 m_unk2a8;
    s64 m_unk2b0;
    s64 m_unk2b8;
    s64 m_unk2c0;
    u8 m_unk2c8[112];
    s64 m_unk338;
    s64 m_unk340;
    s64 m_unk348;
    u8 m_unk350[112];
    s64 m_unk3c0;
    s64 m_unk3c8;
    s64 m_unk3d0;
    s64 m_unk3d8;
    s64 m_unk3e0;
    s32 m_unk3e8;
    u8 m_unk3ec[4];
    s64 m_unk3f0;
    ~JobConnectSecureEndPoint();
    s64 Execute();
    s64 CancelJob();
    JobConnectSecureEndPoint(nn_nex_SecureEndPoint*a0, nn_nex_StationURL const*a1, nn_nex_Buffer*a2, nn_nex_Buffer*a3, void (*a4)(nn_nex_EndPoint*, nn_nex_qResult, nn_nex_UserContext const*), nn_nex_UserContext const&a5, unsigned int a6);
    void Step();
    s64 SetCallContextState(long*a0);
    s64 ConnectCompletion(nn_nex_CallContext*a0);
};
} }
SIZE_ASSERT(nn_nex_JobConnectSecureEndPoint, 1016);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk14, 20);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk18, 24);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk40, 64);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk44, 68);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk64, 100);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk68, 104);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk128, 296);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk130, 304);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk138, 312);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk140, 320);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk148, 328);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk210, 528);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk218, 536);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk21c, 540);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk21d, 541);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk220, 544);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk228, 552);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk22c, 556);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk230, 560);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk238, 568);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk240, 576);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk248, 584);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk250, 592);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk258, 600);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk260, 608);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk268, 616);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk280, 640);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk288, 648);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk28c, 652);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk290, 656);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk298, 664);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk2a0, 672);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk2a8, 680);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk2b0, 688);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk2b8, 696);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk2c0, 704);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk2c8, 712);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk338, 824);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk340, 832);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk348, 840);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk350, 848);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk3c0, 960);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk3c8, 968);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk3d0, 976);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk3d8, 984);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk3e0, 992);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk3e8, 1000);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk3ec, 1004);
OFFSET_ASSERT(nn_nex_JobConnectSecureEndPoint, m_unk3f0, 1008);

namespace nn { namespace nex { 
struct _DDL_ConnectionData
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[119];
    s32 m_unk80;
    u8 m_unk84[4];
    ~_DDL_ConnectionData();
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_ConnectionData*a1);
    void Extract(long a0);
};
} }
SIZE_ASSERT(nn_nex__DDL_ConnectionData, 136);
OFFSET_ASSERT(nn_nex__DDL_ConnectionData, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_ConnectionData, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_ConnectionData, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_ConnectionData, m_unk80, 128);
OFFSET_ASSERT(nn_nex__DDL_ConnectionData, m_unk84, 132);
