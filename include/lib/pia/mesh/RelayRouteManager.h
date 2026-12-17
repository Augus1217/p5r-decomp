#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x58.
class RelayRouteManager
{
public:
    s64 m_pWeights; ///< 0x0
    s64 m_pTable; ///< 0x8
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
    nn::pia::Result Initialize(unsigned int a0, bool a1);
    void Finalize();
    s64 AssignRelayNum(unsigned int a0, long a1);
    s64 SearchRelayNum(unsigned int a0, unsigned int *a1);
    s64 TryAssignRelayNum(unsigned char a0, unsigned char a1, unsigned int a2);
    s64 AssignRelayNumRow(unsigned char a0, unsigned int a1);
    s64 *UpdateRelayCandidates(unsigned int a0, unsigned int a1);
    s64 FindReplaceableRelayNum(unsigned char a0, int a1, unsigned short a2, unsigned short a3);
    s64 TryAssignHeaviestRelay(unsigned int a0);
    s64 TryAssignMostUsedRelay(unsigned int a0);
    nn::pia::Result CalculateRelayNum(long a0, int a1, int a2, unsigned int *a3, unsigned char a4, long a5);
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    nn::pia::Result WriteRelayRouteDirectionsToBuffer(unsigned char *a0, unsigned int a1, unsigned int *a2) const;
    nn::pia::Result ReadRelayRouteDirectionsFromBuffer(unsigned char const*a0, unsigned int a1);
    s64 GetRelayRouteDirectionsSize() const;
    void GetRelayRoute(unsigned char a0, unsigned char a1, unsigned char *a2) const;
    void SetRelayRoute(unsigned char a0, unsigned char a1, unsigned char a2);
    void GetDestStationList(unsigned char a0, unsigned char a1, unsigned int *a2) const;
    nn::pia::Result GetDirectStationList(unsigned char a0, unsigned int *a1) const;
    void SetRttMax(unsigned short a0);
    void SetRelayNumMax(unsigned short a0);
    static s64 ReleaseRelayNum(unsigned long a0, unsigned int a1);
    void SearchRefugeRelayRoute(unsigned char a0);
    nn::pia::mesh::RelayRouteManager *InitializeRouteTable();
    bool IsMutualRelayRoute(unsigned char a0, unsigned char a3);
    nn::pia::Result GetRelayRoute(unsigned char a0, unsigned char a3, unsigned char *a4);
    nn::pia::Result GetReachableStationMask(unsigned char a0, unsigned int *a3);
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
