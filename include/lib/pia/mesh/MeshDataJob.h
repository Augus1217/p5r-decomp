#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0xF8.
class MeshDataJob
{
public:
    u8 m_unk8[240]; ///< 0x8

    virtual ~MeshDataJob();
    static s64 Create(nn::pia::common::HeapManager *a0);
    void *Destroy(void *a0);
    MeshDataJob();
};
} } }
SIZE_ASSERT(nn::pia::mesh::MeshDataJob, 248);
OFFSET_ASSERT(nn::pia::mesh::MeshDataJob, m_unk8, 8);
