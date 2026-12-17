#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x50.
class StationIdTable
{
public:
    struct Entry;
    u8 m_unk0[40]; ///< 0x0
    s32 m_count; ///< 0x28
    s32 m_listOffset; ///< 0x2C
    s64 m_pNodes; ///< 0x30
    s32 m_capacity; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    s64 m_pEntries; ///< 0x40
    s32 m_maxCount; ///< 0x48
    u8 m_unk4c[4]; ///< 0x4C

    static s64 Create();
    static s64 Destroy();
    StationIdTable();
    ~StationIdTable();
    void Finalize();
    nn::pia::Result Initialize(unsigned int a0);
    void Clear();
    nn::pia::Result Add(unsigned long a0, unsigned char a1, unsigned long a2);
    void SetJoinEventNotifiedByStationId(unsigned long a0, bool a1);
    s64 GetEntryByStationId(long a0);
    void SetJoinEventNotifiedByStationIndex(unsigned char a0, bool a1);
    s64 FindByStationIndexCore(unsigned char a0) const;
    void FindByStationIndex(nn::pia::mesh::StationIdTable::Entry *a0, unsigned char a1) const;
    void FindByUniqueId(nn::pia::mesh::StationIdTable::Entry *a0, unsigned long a1) const;
    s64 GetEntryNum() const;
    void SetAvailableEntryNum(unsigned int a0);
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    void Initialize();
    s64 FindStation(long principalId);
    s64 FindStationByLocation(nn::pia::transport::StationLocation *location);
    s64 RemoveStation(long station);
    static u64 *CreateOnHeap(nn::pia::common::HeapManager *a1);
    void *DestroyObject();
};
} } }
SIZE_ASSERT(nn::pia::mesh::StationIdTable, 80);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_unk0, 0);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_count, 40);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_listOffset, 44);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_pNodes, 48);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_capacity, 56);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_unk3c, 60);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_pEntries, 64);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_maxCount, 72);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_unk4c, 76);
