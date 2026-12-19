#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

extern "C" {
s32 btlActionCheckSkillResult(btlSkillInputWork *a0, btlSkillOutputWork *a1);
void btlAiMakeCorrespondListStart(btlAiCorrespondOwner *a0, btlAISelectAnchor *a1, u16 a2);
void btlAiSelectSkillTarget(btlAiTargetWork *a0);
extern const char *btlAIVtable HIDDEN;
}

namespace btl { namespace ai { namespace Base { s32 IsSkipped(); } } }
