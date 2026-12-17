#include "include_asm.h"
#include "app/utility/utlListBox.h"

INCLUDE_ASM(utlListBoxStartTask); // gfdTask *utlListBoxStartTask(gfdTask *a_ParentTaskID, int a_PosX, int a_PosY, unsigned int a_ColorType, char *a_szTitleName)
INCLUDE_ASM(utlListBoxUpdateTask); // __int64 utlListBoxUpdateTask(gfdTask *, long double)
INCLUDE_ASM(utlListBoxShutdownTask); // void utlListBoxShutdownTask(gfdTask *a_TaskID)
INCLUDE_ASM(utlListBoxSetVisible); // void utlListBoxSetVisible(utlListBoxHandle *, char)
INCLUDE_ASM(utlListBoxAddItem); // utlListNodeWork_s *utlListBoxAddItem(utlListBoxHandle *, unsigned int, _BYTE *)
INCLUDE_ASM(utlListBoxUpdateItemDataWidthMax); // void utlListBoxUpdateItemDataWidthMax(utlListBoxWork_s *work, utlListBoxItemWork_s *item)
INCLUDE_ASM(utlListBoxAddItemTable); // __int64 utlListBoxAddItemTable(utlListBoxHandle *, __int64 a2, unsigned int a3)
INCLUDE_ASM(utlListBoxSetItemDataString); // utlListBoxItemWork_s *utlListBoxSetItemDataString(utlListBoxHandle *, __int64, _BYTE *)
INCLUDE_ASM(utlListBoxSetItemDataBool); // __int64 utlListBoxSetItemDataBool(utlListBoxHandle *, __int64, char)
INCLUDE_ASM(utlListBoxSetItemDataInt); // utlListBoxItemWork_s *utlListBoxSetItemDataInt(utlListBoxHandle *, __int64, int, int, int, int)
INCLUDE_ASM(utlListBoxSetItemDataFloat); // utlListBoxItemWork_s *utlListBoxSetItemDataFloat(utlListBoxHandle *, __int64, float, float, float)
INCLUDE_ASM(utlListBoxGetItemDataValueInt); // __int64 utlListBoxGetItemDataValueInt(utlListBoxHandle *, __int64)
INCLUDE_ASM(utlListBoxSetItemUserData); // __int64 utlListBoxSetItemUserData(utlListBoxHandle *, __int64, __int64)
INCLUDE_ASM(gfdWidgetComboBoxRender); // void gfdWidgetComboBoxRender(gfdRect *prio, void *pComboBox, gfdRect *pOwnerRect, gfdRect *pOwnRect)
INCLUDE_ASM(utlListBoxGetItemDataString); // void utlListBoxGetItemDataString(void *, utlListBoxTextArg *)
