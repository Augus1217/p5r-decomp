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
    s64 field_0; ///< 0x0
    nn::pia::mesh::StationIdTable *m_pNext; ///< 0x8
    u8 m_unk10[4]; ///< 0x10
    s32 m_isInitialized; ///< 0x14
    s64 m_list; ///< 0x18
    s32 m_listNum; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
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
    nn::pia::Result Initialize(u32 a0);
    void Clear();
    nn::pia::Result Add(u64 a0, u8 a1, u64 a2);
    void SetJoinEventNotifiedByStationId(u64 a0, bool a1);
    s64 GetEntryByStationId(s64 a0);
    void SetJoinEventNotifiedByStationIndex(u8 a0, bool a1);
    s64 FindByStationIndexCore(u8 a0) const;
    void FindByStationIndex(nn::pia::mesh::StationIdTable::Entry *a0, u8 a1) const;
    void FindByUniqueId(nn::pia::mesh::StationIdTable::Entry *a0, u64 a1) const;
    s32 GetEntryNum() const;
    void SetAvailableEntryNum(u32 a0);
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    void Initialize();
    s64 FindStation(s64 principalId);
    s64 FindStationByLocation(nn::pia::transport::StationLocation *location);
    s64 RemoveStation(s64 station);
    static u64 *CreateOnHeap(nn::pia::common::HeapManager *a1);
    void *DestroyObject();
};
} } }
SIZE_ASSERT(nn::pia::mesh::StationIdTable, 80);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, field_0, 0);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_pNext, 8);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_unk10, 16);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_isInitialized, 20);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_list, 24);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_listNum, 32);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_unk24, 36);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_count, 40);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_listOffset, 44);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_pNodes, 48);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_capacity, 56);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_unk3c, 60);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_pEntries, 64);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_maxCount, 72);
OFFSET_ASSERT(nn::pia::mesh::StationIdTable, m_unk4c, 76);
