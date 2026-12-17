#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Mesh.h"

namespace nn { namespace pia { namespace session { 
class LeaveWithHostMigrationJob
{
public:
    // layout unknown: no IDB struct
    bool Startup(nn::pia::common::AsyncContext *a0, nn::pia::session::Mesh::DisconnectReason a3);
    s64 CheckHostMigrationProcess();
    s64 StartDisconnectStations();
};
} } }
