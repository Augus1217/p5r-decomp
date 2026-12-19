#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
class UnitVoiceRandom
{
public:
    // layout unknown: no IDB struct
    void PlayStartVoice(btl::Package *a0);
    void PlayRandomVoice(btl::Package *pPackage, s64 chance);
    s64 PlayRandomVoiceFlagged(btl::Package *a0, s64 a1, char a2);
    void PlayEndVoice(btl::Package *a0);
    void UpdateVoice();
    void ResetVoice();
    void FinishVoice();
    void StopVoice();
    void PlayAlternatingVoice(btl::Package *a0);
    void ClearVoice();
};
}

extern "C" {
extern u32 btlCommandRandomIds[4] HIDDEN;
}
