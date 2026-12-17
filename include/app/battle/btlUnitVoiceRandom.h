#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
class UnitVoiceRandom
{
public:
    // layout unknown: no IDB struct
    void PlayStartVoice(btl::Package *a0);
    void PlayRandomVoice(btl::Package *a0, long a3);
    s64 PlayRandomVoiceFlagged(btl::Package *a0, long a1, char a2);
    void PlayEndVoice(btl::Package *a0);
    void UpdateVoice();
    void ResetVoice();
    void FinishVoice();
    void StopVoice();
    void PlayAlternatingVoice(btl::Package *a0);
    void ClearVoice();
};
}
