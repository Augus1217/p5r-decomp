#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0xD8.
class ProcessHostMigrationJob
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[104]; ///< 0x8
    s64 m_startTick; ///< 0x70
    s64 m_elapsedTick; ///< 0x78
    u8 m_retryCount; ///< 0x80
    u8 m_step; ///< 0x81
    u8 m_stationNum; ///< 0x82
    u8 pad_83[1]; ///< 0x83
    u16 m_isDone; ///< 0x84
    u8 m_status; ///< 0x86
    u8 m_unk86; ///< 0x87
    u8 m_unk87[1]; ///< 0x88
    u8 pad_89[7]; ///< 0x89
    s64 m_result; ///< 0x90
    u8 m_unk90; ///< 0x98
    u8 m_unk91[26]; ///< 0x99
    s8 m_stateCode; ///< 0xB3
    u8 m_unkb4_[5]; ///< 0xB4
    u8 pad_b9[1]; ///< 0xB9
    u16 m_unkb1; ///< 0xBA
    u8 m_unkb3; ///< 0xBC
    u8 m_unkb4[4]; ///< 0xBD
    u8 pad_c1[7]; ///< 0xC1
    s64 m_unkb8; ///< 0xC8
    u16 m_unkc0; ///< 0xD0
    u8 m_unkc2; ///< 0xD2
    u8 m_unkc3[5]; ///< 0xD3

    ~ProcessHostMigrationJob();
    s64 Startup(bool a0, unsigned char a1);
    void DisconnectStation(unsigned int a0);
    s64 NotifyOldHost();
    s64 SetOldHostStation(unsigned char a0, unsigned long a1);
    s64 UpdateStationStatus();
    static void DoNothing();
    static s64 GetResultOk();
};
} } }
SIZE_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, 216);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_vptr, 0);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_startTick, 112);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_elapsedTick, 120);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_retryCount, 128);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_step, 129);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_stationNum, 130);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_isDone, 132);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_status, 134);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unk86, 135);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unk87, 136);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_result, 144);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unk90, 152);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unk91, 153);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_stateCode, 179);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unkb4_, 180);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unkb1, 186);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unkb3, 188);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unkb4, 189);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unkb8, 200);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unkc0, 208);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unkc2, 210);
OFFSET_ASSERT(nn::pia::mesh::ProcessHostMigrationJob, m_unkc3, 211);
