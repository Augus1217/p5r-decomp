#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
struct IdentificationInfo
{
    u8 m_unk0[288];
    s64 m_unk120;
    u8 m_unk128[120];
    s64 m_unk1a0;
    u8 m_unk1a8[120];
    s64 m_unk220;
    u8 m_unk228[120];
    s64 m_unk2a0;
    u8 m_unk2a8[120];
    s64 m_unk320;
    u8 m_unk328[80];
    s64 m_unk378;
    u8 m_unk380[80];
    s64 m_unk3d0;
    u8 m_unk3d8[80];
    s64 m_unk428;
    u8 m_unk430[80];
    u8 m_unk480;
    u8 m_unk481;
    u8 m_unk482;
    u8 m_unk483;
    u16 m_unk484;
    u8 m_unk486;
    u8 m_unk487[1];
    s32 m_unk488;
    u8 m_unk48c[4];
    s64 m_unk490;
    s64 m_unk498;
    s64 m_unk4a0;
    s64 m_unk4a8;
    IdentificationInfo();
};
} } }
SIZE_ASSERT(nn_pia_mesh_IdentificationInfo, 1200);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk120, 288);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk128, 296);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk1a0, 416);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk1a8, 424);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk220, 544);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk228, 552);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk2a0, 672);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk2a8, 680);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk320, 800);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk328, 808);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk378, 888);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk380, 896);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk3d0, 976);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk3d8, 984);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk428, 1064);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk430, 1072);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk480, 1152);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk481, 1153);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk482, 1154);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk483, 1155);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk484, 1156);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk486, 1158);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk487, 1159);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk488, 1160);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk48c, 1164);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk490, 1168);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk498, 1176);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk4a0, 1184);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfo, m_unk4a8, 1192);

namespace nn { namespace pia { namespace mesh { 
struct IdentificationInfoTable
{
    u8 m_unk0[1152];
    u8 m_unk480;
    u8 m_unk481;
    u8 m_unk482;
    u8 m_unk483;
    u8 m_unk484;
    u8 m_unk485;
    u8 m_unk486;
    u8 m_unk487[1];
    s32 m_unk488;
    u8 m_unk48c[4];
    s64 m_unk490;
    s64 m_unk498;
    s64 m_unk4a0;
    s64 m_unk4a8;
    u8 m_unk4b0[8];
    s64 m_unk4b8;
    u8 m_unk4c0[24];
    s32 m_unk4d8;
    s32 m_unk4dc;
    IdentificationInfoTable();
    u64 ClearIdentificationInfo(nn_pia_mesh_IdentificationInfo*a0);
    ~IdentificationInfoTable();
    void Finalize();
    nn_pia_Result Initialize(unsigned short a0);
    s64 SetLocalIdentificationInfo(nn_pia_mesh_IdentificationInfo const*a0);
    nn_pia_Result GetLocalIdentificationInfo(nn_pia_mesh_IdentificationInfo*a0);
    s64 ClearLocalIdentificationInfo();
    nn_pia_Result GetIdentificationInfo(unsigned long a0, nn_pia_mesh_IdentificationInfo*a1);
    nn_pia_Result GetPlayerCount(nn_pia_transport_Station const*a0, unsigned char*a1);
    nn_pia_Result GetParticipantCount(nn_pia_transport_Station const*a0, unsigned char*a1);
};
} } }
SIZE_ASSERT(nn_pia_mesh_IdentificationInfoTable, 1248);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk480, 1152);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk481, 1153);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk482, 1154);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk483, 1155);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk484, 1156);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk485, 1157);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk486, 1158);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk487, 1159);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk488, 1160);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk48c, 1164);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk490, 1168);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk498, 1176);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk4a0, 1184);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk4a8, 1192);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk4b0, 1200);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk4b8, 1208);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk4c0, 1216);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk4d8, 1240);
OFFSET_ASSERT(nn_pia_mesh_IdentificationInfoTable, m_unk4dc, 1244);
