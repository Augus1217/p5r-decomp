#include "include_asm.h"
#include "app/graphics/sprCross.h"
#include "app/utility/utlTableInfo.h"
#include "app/community/fclBilliards.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(sprCrossWordTaskUpdate);
INCLUDE_ASM(sprMainTaskDestroy);
INCLUDE_ASM(subCrossWordTaskStart);
INCLUDE_ASM(sprCrossWordInitBoard);
INCLUDE_ASM(sprCrossWordMoveCursor);
INCLUDE_ASM(sprCrossWordCheckCursorWord);
INCLUDE_ASM(sprCrossWordPlaceTile);
INCLUDE_ASM(sprCrossWordCreateTileDrawTask);
INCLUDE_ASM(sprCrossWordUpdateTileAnim);
INCLUDE_ASM(sprCrossWordPickRandomTile);
INCLUDE_ASM(sprCrossWordInitTileLayout);
INCLUDE_ASM(subCrossWordCellDraw);
INCLUDE_ASM(subCrossWordDrawCell);
