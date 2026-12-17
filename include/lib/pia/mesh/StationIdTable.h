#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
struct StationIdTable
{
    struct Entry;
    typedef Entry nn_pia_mesh_StationIdTable_Entry;
    u8 m_unk0[40];
    s32 m_unk28;
    s32 m_unk2c;
    s64 m_unk30;
    s32 m_unk38;
    u8 m_unk3c[4];
    s64 m_unk40;
    s32 m_unk48;
    u8 m_unk4c[4];
    static s64 Create();
    static s64 Destroy();
    StationIdTable();
    ~StationIdTable();
    void Finalize();
    nn_pia_Result Initialize(unsigned int a0);
    void Clear();
    nn_pia_Result Add(unsigned long a0, unsigned char a1, unsigned long a2);
    void SetJoinEventNotifiedByStationId(unsigned long a0, bool a1);
    s64 GetEntryByStationId(long a0);
    void SetJoinEventNotifiedByStationIndex(unsigned char a0, bool a1);
    s64 FindByStationIndexCore(unsigned char a0) const;
    void FindByStationIndex(nn_pia_mesh_StationIdTable_Entry*a0, unsigned char a1) const;
    void FindByUniqueId(nn_pia_mesh_StationIdTable_Entry*a0, unsigned long a1) const;
    s64 GetEntryNum() const;
    void SetAvailableEntryNum(unsigned int a0);
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    void Initialize();
    s64 FindStation(long principalId);
    s64 FindStationByLocation(nn_pia_transport_StationLocation*location);
    s64 RemoveStation(long station);
    static u64 *CreateOnHeap(nn_pia_common_HeapManager*a1);
    void *DestroyObject();
};
} } }
typedef nn::pia::mesh::StationIdTable::Entry nn_pia_mesh_StationIdTable_Entry;
SIZE_ASSERT(nn_pia_mesh_StationIdTable, 80);
OFFSET_ASSERT(nn_pia_mesh_StationIdTable, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_StationIdTable, m_unk28, 40);
OFFSET_ASSERT(nn_pia_mesh_StationIdTable, m_unk2c, 44);
OFFSET_ASSERT(nn_pia_mesh_StationIdTable, m_unk30, 48);
OFFSET_ASSERT(nn_pia_mesh_StationIdTable, m_unk38, 56);
OFFSET_ASSERT(nn_pia_mesh_StationIdTable, m_unk3c, 60);
OFFSET_ASSERT(nn_pia_mesh_StationIdTable, m_unk40, 64);
OFFSET_ASSERT(nn_pia_mesh_StationIdTable, m_unk48, 72);
OFFSET_ASSERT(nn_pia_mesh_StationIdTable, m_unk4c, 76);
