#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

extern "C" {
btl::Skill *btlSkillCreate(const char *path, char bSync);
void btlSkillFileLoadJob(gfdJobWork *pWork);
btl::Skill *btlSkillCreateFromStream(s64 a0, u32 a1, s64 a2);
s64 btlSkillResetActionPointer(gfw::SmartPointer<> *a0);
extern const char *btlTypeTaskTable HIDDEN;
extern const char *btlTypeSkillCutBase HIDDEN;
extern const char *btlSkillTimelineClassPtr HIDDEN;
}

void _SkillDataLoadJob(gfdJobWork *pWork);
