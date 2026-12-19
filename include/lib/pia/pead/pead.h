#pragma once

#include "types.h"
#include "forward.h"

namespace pead { u64 allocateFromSeadHeap(u64 a0, pead::Heap *a1); }
namespace pead { u64 allocateFromSeadHeap(u64 a0, pead::Heap *a1, s32 a2); }
namespace pead { u64 freeToSeadHeap(void *a0); }
namespace pead { u64 getArraySize(void *a0); }
