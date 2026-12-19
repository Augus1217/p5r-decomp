#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"

namespace gfw { namespace SmartPointer_btl { 
/// Size 0x20.
class Animation_ : public gfw::SmartPointerBase
{
public:
    btl::Animation *m_p; ///< 0x18
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::Animation_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::Animation_, m_p, 24);
