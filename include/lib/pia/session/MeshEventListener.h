#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { namespace MeshEventListener { 
/// Size 0x10.
struct MeshEvent
{
    s32 m_type; ///< 0x0
    u8 m_isSelf; ///< 0x4
    u8 m_unk5[3]; ///< 0x5
    s64 m_stationId; ///< 0x8
};
} } } }
SIZE_ASSERT(nn::pia::mesh::MeshEventListener::MeshEvent, 16);
OFFSET_ASSERT(nn::pia::mesh::MeshEventListener::MeshEvent, m_type, 0);
OFFSET_ASSERT(nn::pia::mesh::MeshEventListener::MeshEvent, m_isSelf, 4);
OFFSET_ASSERT(nn::pia::mesh::MeshEventListener::MeshEvent, m_unk5, 5);
OFFSET_ASSERT(nn::pia::mesh::MeshEventListener::MeshEvent, m_stationId, 8);

namespace nn { namespace pia { namespace session { 
/// Size 0x8.
class MeshEventListener
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual s64 NoticeEvent(nn::pia::mesh::MeshEventListener::MeshEvent const&a0);
    s64 DeleteStation(unsigned int a0);
    MeshEventListener();
    ~MeshEventListener();
    nn::pia::Result RemoveStationId(unsigned long a0);
};
} } }
SIZE_ASSERT(nn::pia::session::MeshEventListener, 8);

extern "C" {
s64 j_j__ZdlPv_got_15(void *a0);
}
