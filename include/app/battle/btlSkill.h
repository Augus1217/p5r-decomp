#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/graphics/gfdPrimitive.h"

extern "C" {
btl::Skill *btlSkillCreate(const char *path, char bSync);
s64 btlSkillFileLoadJob(gfdJobWork *a0);
btl::Skill *btlSkillCreateFromStream(s64 a0, u32 a1, s64 a2);
s64 btlSkillResetActionPointer(gfw::SmartPointer<> *a0);
}

void _SkillDataLoadJob(gfdJobWork *pWork);
