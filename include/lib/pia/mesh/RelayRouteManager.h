#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct RelayRouteManager
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    u8 m_unk30[12];
    u16 m_unk3c;
    u8 m_unk3e[1];
    u8 m_unk3f;
    u8 m_unk40[4];
    s32 m_unk44;
    u8 m_unk48[4];
    u8 m_unk4c;
    u8 m_unk4d[3];
    s64 m_unk50;
    static s64 GetMinRelayCount();
    RelayRouteManager();
    ~RelayRouteManager();
    nn_pia_Result Initialize(unsigned int a0, bool a1);
    void Finalize();
    s64 AssignRelayNum(unsigned int a0, long a1);
    s64 SearchRelayNum(unsigned int a0, unsigned int*a1);
    s64 TryAssignRelayNum(unsigned char a0, unsigned char a1, unsigned int a2);
    s64 AssignRelayNumRow(unsigned char a0, unsigned int a1);
    s64 *UpdateRelayCandidates(unsigned int a0, unsigned int a1);
    s64 FindReplaceableRelayNum(unsigned char a0, int a1, unsigned short a2, unsigned short a3);
    s64 TryAssignHeaviestRelay(unsigned int a0);
    s64 TryAssignMostUsedRelay(unsigned int a0);
    nn_pia_Result CalculateRelayNum(long a0, int a1, int a2, unsigned int*a3, unsigned char a4, long a5);
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    nn_pia_Result WriteRelayRouteDirectionsToBuffer(unsigned char*a0, unsigned int a1, unsigned int*a2) const;
    nn_pia_Result ReadRelayRouteDirectionsFromBuffer(unsigned char const*a0, unsigned int a1);
    s64 GetRelayRouteDirectionsSize() const;
    void GetRelayRoute(unsigned char a0, unsigned char a1, unsigned char*a2) const;
    void SetRelayRoute(unsigned char a0, unsigned char a1, unsigned char a2);
    void GetDestStationList(unsigned char a0, unsigned char a1, unsigned int*a2) const;
    nn_pia_Result GetDirectStationList(unsigned char a0, unsigned int*a1) const;
    void SetRttMax(unsigned short a0);
    void SetRelayNumMax(unsigned short a0);
    static s64 ReleaseRelayNum(unsigned long a0, unsigned int a1);
    void SearchRefugeRelayRoute(unsigned char a0);
    nn_pia_mesh_RelayRouteManager *InitializeRouteTable();
    bool IsMutualRelayRoute(unsigned char a0, unsigned char a3);
    nn_pia_Result GetRelayRoute(unsigned char a0, unsigned char a3, unsigned char*a4);
    nn_pia_Result GetReachableStationMask(unsigned char a0, unsigned int*a3);
};
} } }
SIZE_ASSERT(nn_pia_mesh_RelayRouteManager, 88);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk8, 8);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk10, 16);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk18, 24);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk20, 32);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk28, 40);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk30, 48);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk3c, 60);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk3e, 62);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk3f, 63);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk40, 64);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk44, 68);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk48, 72);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk4c, 76);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk4d, 77);
OFFSET_ASSERT(nn_pia_mesh_RelayRouteManager, m_unk50, 80);
