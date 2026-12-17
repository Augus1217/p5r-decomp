#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0xF8.
class MeshJob
{
public:
    u8 m_unk8[240]; ///< 0x8

    virtual ~MeshJob();
    MeshJob();
    static s64 Create(nn::pia::common::HeapManager *a0);
    void *Destroy(void *a0);
};
} } }
SIZE_ASSERT(nn::pia::mesh::MeshJob, 248);
OFFSET_ASSERT(nn::pia::mesh::MeshJob, m_unk8, 8);

namespace nn { namespace pia { namespace common { namespace StringView { void Noop(); } } } }
namespace nn { namespace pia { namespace common { namespace StringView { s64 DeleteThunk(); } } } }
namespace nn { namespace pia { namespace common { namespace MessageView { nn::pia::Result Serialize(long a0, unsigned int *a1, unsigned int a2); } } } }
namespace nn { namespace pia { namespace common { namespace MessageView { nn::pia::Result Deserialize(unsigned int *a0, unsigned int a1); } } } }
namespace nn { namespace pia { namespace common { namespace StringView { s64 GetSerializedSize(); } } } }
