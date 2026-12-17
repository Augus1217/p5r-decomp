#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
struct UnitVoiceRandom
{
    // layout unknown: no IDB struct
    void PlayStartVoice(btl_Package*a0);
    void PlayRandomVoice(btl_Package*a0, long a3);
    s64 PlayRandomVoiceFlagged(btl_Package*a0, long a1, char a2);
    void PlayEndVoice(btl_Package*a0);
    void UpdateVoice();
    void ResetVoice();
    void FinishVoice();
    void StopVoice();
    void PlayAlternatingVoice(btl_Package*a0);
    void ClearVoice();
};
}
