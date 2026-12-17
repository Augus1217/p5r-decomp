#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class DataStoreLogicServerClientInterface
{
public:
    // layout unknown: no IDB struct
    bool GetPersistenceInfos(nn::nex::ProtocolCallContext *a0, unsigned long a3, nn::nex::qVector<> *a4, nn::nex::qVector<> *a5, nn::nex::qVector<> *a6);
    bool UnperpetuateObject(nn::nex::ProtocolCallContext *a0, unsigned short a3, bool a4);
    bool GetPasswordInfo(nn::nex::ProtocolCallContext *a0, unsigned long a3, nn::nex::DataStorePasswordInfo *a4);
};
} }

namespace nn { namespace nex { 
class DataStorePersistenceInfo
{
public:
    // layout unknown: no IDB struct
    ~DataStorePersistenceInfo();
};
} }
