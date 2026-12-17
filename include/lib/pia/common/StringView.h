#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct MeshJob
{
    // layout unknown: no IDB struct
    MeshJob();
    static s64 Create(nn_pia_common_HeapManager*a0);
    void *Destroy(void*a0);
};
} } }

namespace nn { namespace pia { namespace common { namespace StringView { void Noop(); } } } }
namespace nn { namespace pia { namespace common { namespace StringView { s64 DeleteThunk(); } } } }
namespace nn { namespace pia { namespace common { namespace MessageView { nn_pia_Result Serialize(long a0, unsigned int*a1, unsigned int a2); } } } }
namespace nn { namespace pia { namespace common { namespace MessageView { nn_pia_Result Deserialize(unsigned int*a0, unsigned int a1); } } } }
namespace nn { namespace pia { namespace common { namespace StringView { s64 GetSerializedSize(); } } } }
