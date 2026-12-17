#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct ProcessHostMigrationJob
{
    s64 m_unk0;
    u8 m_unk8[104];
    s64 m_unk70;
    s64 m_unk78;
    u8 m_unk80;
    u8 m_unk81;
    u8 m_unk82;
    u8 pad_83[1];
    u16 m_unk83;
    u8 m_unk85;
    u8 m_unk86;
    u8 m_unk87[1];
    u8 pad_89[7];
    s64 m_unk88;
    u8 m_unk90;
    u8 m_unk91[32];
    u8 pad_b9[1];
    u16 m_unkb1;
    u8 m_unkb3;
    u8 m_unkb4[4];
    u8 pad_c1[7];
    s64 m_unkb8;
    u16 m_unkc0;
    u8 m_unkc2;
    u8 m_unkc3[5];
    ~ProcessHostMigrationJob();
    s64 NotifyOldHost();
    static void DoNothing();
    void DisconnectStation(unsigned int a0);
    static s64 GetResultOk();
    s64 Startup(bool a0, unsigned char a1);
    s64 SetOldHostStation(unsigned char a0, unsigned long a1);
    s64 UpdateStationStatus();
};
} } }
SIZE_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, 216);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk70, 112);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk78, 120);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk80, 128);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk81, 129);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk82, 130);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk83, 132);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk85, 134);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk86, 135);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk87, 136);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk88, 144);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk90, 152);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unk91, 153);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unkb1, 186);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unkb3, 188);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unkb4, 189);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unkb8, 200);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unkc0, 208);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unkc2, 210);
OFFSET_ASSERT(nn_pia_mesh_ProcessHostMigrationJob, m_unkc3, 211);
