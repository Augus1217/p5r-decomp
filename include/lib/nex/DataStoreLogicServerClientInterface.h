#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DataStoreLogicServerClientInterface
{
    // layout unknown: no IDB struct
    bool GetPersistenceInfos(nn_nex_ProtocolCallContext*a0, unsigned long a3, nn_nex_qVector*a4, nn_nex_qVector*a5, nn_nex_qVector*a6);
    bool UnperpetuateObject(nn_nex_ProtocolCallContext*a0, unsigned short a3, bool a4);
    bool GetPasswordInfo(nn_nex_ProtocolCallContext*a0, unsigned long a3, nn_nex_DataStorePasswordInfo*a4);
};
} }

namespace nn { namespace nex { 
struct DataStorePersistenceInfo
{
    // layout unknown: no IDB struct
    ~DataStorePersistenceInfo();
};
} }
