#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x58.
class RelayRouteManager
{
public:
    s64 m_pWeights; ///< 0x0
    nn::pia::common::HeapManager *m_pTable; ///< 0x8
    s64 m_pCounts; ///< 0x10
    s64 m_pNodeIds; ///< 0x18
    s64 m_pAdjacent; ///< 0x20
    s64 m_pMark; ///< 0x28
    s16 m_maxWeight; ///< 0x30
    s16 m_maxCount; ///< 0x32
    u8 m_unk34[8]; ///< 0x34
    u16 m_nodeCount; ///< 0x3C
    u8 m_unk3e[1]; ///< 0x3E
    u8 m_hopLimit; ///< 0x3F
    s8 m_nullId; ///< 0x40
    u8 m_unk41[3]; ///< 0x41
    s32 m_rttMax; ///< 0x44
    u8 m_unk48[4]; ///< 0x48
    u8 m_isEnabled; ///< 0x4C
    u8 m_unk4d[3]; ///< 0x4D
    s64 m_pSnapshot; ///< 0x50

    static s64 GetMinRelayCount();
    RelayRouteManager();
    ~RelayRouteManager();
    nn::pia::Result Initialize(u32 a0, bool a1);
    void Finalize();
    s64 AssignRelayNum(u32 a0, s64 a1);
    s32 SearchRelayNum(u32 a0, u32 *a1);
    s32 TryAssignRelayNum(u8 a0, u8 a1, u32 a2);
    s32 AssignRelayNumRow(u8 a0, u32 a1);
    s64 *UpdateRelayCandidates(u32 a0, u32 a1);
    s64 FindReplaceableRelayNum(u8 a0, s32 a1, u16 a2, u16 a3);
    s32 TryAssignHeaviestRelay(u32 a0);
    s32 TryAssignMostUsedRelay(u32 a0);
    nn::pia::Result CalculateRelayNum(s64 a0, s32 a1, s32 a2, u32 *a3, u8 a4, s64 a5);
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    nn::pia::Result WriteRelayRouteDirectionsToBuffer(u8 *a0, u32 a1, u32 *a2) const;
    nn::pia::Result ReadRelayRouteDirectionsFromBuffer(u8 const*a0, u32 a1);
    s32 GetRelayRouteDirectionsSize() const;
    void GetRelayRoute(u8 a0, u8 a1, u8 *a2) const;
    void SetRelayRoute(u8 a0, u8 a1, u8 a2);
    void GetDestStationList(u8 a0, u8 a1, u32 *a2) const;
    nn::pia::Result GetDirectStationList(u8 a0, u32 *a1) const;
    void SetRttMax(u16 a0);
    void SetRelayNumMax(u16 a0);
    static s64 ReleaseRelayNum(u64 a0, u32 a1);
    void SearchRefugeRelayRoute(u8 a0);
    nn::pia::mesh::RelayRouteManager *InitializeRouteTable();
    bool IsMutualRelayRoute(u8 a0, u8 a3);
    nn::pia::Result GetRelayRoute(u8 a0, u8 a3, u8 *a4);
    nn::pia::Result GetReachableStationMask(u8 a0, u32 *a3);
};
} } }
SIZE_ASSERT(nn::pia::mesh::RelayRouteManager, 88);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_pWeights, 0);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_pTable, 8);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_pCounts, 16);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_pNodeIds, 24);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_pAdjacent, 32);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_pMark, 40);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_maxWeight, 48);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_maxCount, 50);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_unk34, 52);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_nodeCount, 60);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_unk3e, 62);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_hopLimit, 63);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_nullId, 64);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_unk41, 65);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_rttMax, 68);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_unk48, 72);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_isEnabled, 76);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_unk4d, 77);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManager, m_pSnapshot, 80);
