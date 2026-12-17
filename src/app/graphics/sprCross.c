#include "include_asm.h"
#include "app/graphics/sprCross.h"

INCLUDE_ASM(sprCrossWordTaskUpdate); // __int64 sprCrossWordTaskUpdate(gfdTask_tag *a1)
INCLUDE_ASM(sprMainTaskDestroy); // _UNKNOWN **sprMainTaskDestroy(gfdTask_tag *)
INCLUDE_ASM(subCrossWordTaskStart); // __int64 subCrossWordTaskStart(__int64 a1)
INCLUDE_ASM(sprCrossWordInitBoard); // float sprCrossWordInitBoard(sprCrossWordBoard_tag *)
INCLUDE_ASM(sprCrossWordMoveCursor); // void sprCrossWordMoveCursor(sprCrossWordCursor_tag *, int, int)
INCLUDE_ASM(sprCrossWordCheckCursorWord); // __int64 sprCrossWordCheckCursorWord(sprCrossWordWordCheck_tag *)
INCLUDE_ASM(sprCrossWordPlaceTile); // __int64 sprCrossWordPlaceTile(sprCrossWordBoardRows_tag *a1)
INCLUDE_ASM(sprCrossWordCreateTileDrawTask); // __int64 sprCrossWordCreateTileDrawTask(gfdTask_tag *, sprCrossWordTileDrawParam_tag *)
INCLUDE_ASM(sprCrossWordUpdateTileAnim); // __int64 sprCrossWordUpdateTileAnim(sprCrossWordTileAnim_tag *)
INCLUDE_ASM(sprCrossWordPickRandomTile); // __int64 sprCrossWordPickRandomTile(__int64, sprCrossWordTileSet_tag *)
INCLUDE_ASM(sprCrossWordInitTileLayout); // float sprCrossWordInitTileLayout(sprCrossWordLayout_tag *)
INCLUDE_ASM(subCrossWordCellDraw); // void subCrossWordCellDraw(fldCrossWordState_tag *, __int16, char, __int16, int, int, float, float)
INCLUDE_ASM(subCrossWordDrawCell); // void subCrossWordDrawCell(fldCrossWordState_tag *, unsigned __int16, char, __int16, int, int, float, float)
