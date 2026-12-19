#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
class CommonMatchmakeSession
{
public:
    // layout unknown: no IDB struct
    s32 GetMinPlayers();
    s32 GetMaxPlayers();
    s32 GetPlayerCount();
    CommonMatchmakeSession();
    s64 Cleanup();
    s64 GetMatchmakeOwnerUniqueId() const;
    void SetMatchmakeOwnerUniqueId(u64 a0);
    s64 IsMatchmakeOwner() const;
    void SetMatchmakeOwner(bool a0);
    s64 ConvertGatheringIdToPersistentGatheringCode(u32 a0);
    s64 ConvertPersistentGatheringCodeToGatheringId(u64 a0);
    s64 GetBrowsedCommunityResult();
    nn::pia::Result UpdateSelectionPriority(u32 a0, u8 a1);
    s64 IsUpdatableSelectionPriority(u8 a0);
    s64 UpdateStationInfoList();
    ~CommonMatchmakeSession();
};
} } }
