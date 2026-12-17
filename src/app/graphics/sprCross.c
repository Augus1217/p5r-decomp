#include "include_asm.h"
#include "app/graphics/sprCross.h"

INCLUDE_ASM(sprCrossWordTaskUpdate); // __int64 sprCrossWordTaskUpdate(gfdTask *a1)
INCLUDE_ASM(sprMainTaskDestroy); // _UNKNOWN **sprMainTaskDestroy(gfdTask *)
INCLUDE_ASM(subCrossWordTaskStart); // __int64 subCrossWordTaskStart(__int64 a1)
INCLUDE_ASM(sprCrossWordInitBoard); // float sprCrossWordInitBoard(sprCrossWordBoard *)
INCLUDE_ASM(sprCrossWordMoveCursor); // void sprCrossWordMoveCursor(sprCrossWordCursor *, int, int)
INCLUDE_ASM(sprCrossWordCheckCursorWord); // __int64 sprCrossWordCheckCursorWord(sprCrossWordWordCheck *)
INCLUDE_ASM(sprCrossWordPlaceTile); // __int64 sprCrossWordPlaceTile(sprCrossWordBoardRows *a1)
INCLUDE_ASM(sprCrossWordCreateTileDrawTask); // __int64 sprCrossWordCreateTileDrawTask(gfdTask *, sprCrossWordTileDrawParam *)
INCLUDE_ASM(sprCrossWordUpdateTileAnim); // __int64 sprCrossWordUpdateTileAnim(sprCrossWordTileAnim *)
INCLUDE_ASM(sprCrossWordPickRandomTile); // __int64 sprCrossWordPickRandomTile(__int64, sprCrossWordTileSet *)
INCLUDE_ASM(sprCrossWordInitTileLayout); // float sprCrossWordInitTileLayout(sprCrossWordLayout *)
INCLUDE_ASM(subCrossWordCellDraw); // void subCrossWordCellDraw(fldCrossWordState *, __int16, char, __int16, int, int, float, float)
INCLUDE_ASM(subCrossWordDrawCell); // void subCrossWordDrawCell(fldCrossWordState *, unsigned __int16, char, __int16, int, int, float, float)
