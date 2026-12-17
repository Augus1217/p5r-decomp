#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedSocketManager.h"
#include "lib/nex/InetAddress.h"
#include "lib/nex/RefCountedObject.h"
#include "lib/nex/SendingInfo_types.h"

namespace nn { namespace nex { u64 GetNifmCurrentPrimalyIpAddress(nn::nex::InetAddress *a0); } }
namespace nn { namespace nex { s64 RegisterStandardAllocator(); } }
