#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Mesh.h"

namespace nn { namespace pia { namespace session { 
struct LeaveWithHostMigrationJob
{
    // layout unknown: no IDB struct
    bool Startup(nn_pia_common_AsyncContext*a0, nn_pia_session_Mesh_DisconnectReason a3);
    s64 CheckHostMigrationProcess();
    s64 StartDisconnectStations();
};
} } }
