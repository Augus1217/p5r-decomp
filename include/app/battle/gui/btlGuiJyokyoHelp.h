#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
char *btlGuiJyokyoHelpSkillNameGet(btl::GUI::JyokyoHelp *pHelp, u32 typeId);
extern char btlGuiJyokyoHelpNameGunDe[8] HIDDEN;
extern char btlGuiJyokyoHelpNameSpecialFr[8] HIDDEN;
extern char btlGuiJyokyoHelpNameConfuseEs[8] HIDDEN;
extern char btlGuiJyokyoHelpNameConfuseIt[8] HIDDEN;
extern char btlGuiJyokyoHelpNameSoutienFr[8] HIDDEN;
extern char btlGuiJyokyoHelpNameSleepDe[8] HIDDEN;
extern char btlGuiJyokyoHelpNameConfuseFr[8] HIDDEN;
extern char btlGuiJyokyoHelpNameAbsolueFr[8] HIDDEN;
extern const char *btlGuiJyokyoHelpVtblRef HIDDEN;
extern const char *btlGuiJyokyoHelpListVtblRef HIDDEN;
}
