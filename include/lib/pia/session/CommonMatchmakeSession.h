#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
class CommonMatchmakeSession
{
public:
    // layout unknown: no IDB struct
    s64 GetMinPlayers();
    s64 GetMaxPlayers();
    s64 GetPlayerCount();
    CommonMatchmakeSession();
    s64 Cleanup();
    s64 GetMatchmakeOwnerUniqueId() const;
    void SetMatchmakeOwnerUniqueId(unsigned long a0);
    s64 IsMatchmakeOwner() const;
    void SetMatchmakeOwner(bool a0);
    s64 ConvertGatheringIdToPersistentGatheringCode(unsigned int a0);
    s64 ConvertPersistentGatheringCodeToGatheringId(unsigned long a0);
    s64 GetBrowsedCommunityResult();
    nn::pia::Result UpdateSelectionPriority(unsigned int a0, unsigned char a1);
    s64 IsUpdatableSelectionPriority(unsigned char a0);
    s64 UpdateStationInfoList();
    ~CommonMatchmakeSession();
};
} } }
