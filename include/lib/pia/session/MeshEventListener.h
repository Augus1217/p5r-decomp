#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { namespace MeshEventListener { 
struct MeshEvent
{
    s32 m_unk0;
    u8 m_unk4;
    u8 m_unk5[3];
    s64 m_unk8;
};
} } } }
SIZE_ASSERT(nn_pia_mesh_MeshEventListener_MeshEvent, 16);
OFFSET_ASSERT(nn_pia_mesh_MeshEventListener_MeshEvent, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_MeshEventListener_MeshEvent, m_unk4, 4);
OFFSET_ASSERT(nn_pia_mesh_MeshEventListener_MeshEvent, m_unk5, 5);
OFFSET_ASSERT(nn_pia_mesh_MeshEventListener_MeshEvent, m_unk8, 8);

namespace nn { namespace pia { namespace session { 
struct MeshEventListener
{
    // layout unknown: no IDB struct
    s64 DeleteStation(unsigned int a0);
    MeshEventListener();
    ~MeshEventListener();
    s64 NoticeEvent(nn_pia_mesh_MeshEventListener_MeshEvent const&a0);
    nn_pia_Result RemoveStationId(unsigned long a0);
};
} } }

extern "C" {
s64 j_j__ZdlPv_got_15(void *a0);
}
