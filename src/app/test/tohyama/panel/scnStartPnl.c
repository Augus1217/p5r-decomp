#include "include_asm.h"
#include "app/test/tohyama/panel/scnStartPnl.h"

INCLUDE_ASM(sceneStartPanelProc); // void *sceneStartPanelProc(gfdTask *id, float dltTime)
INCLUDE_ASM(sceneStartPanelDell); // void sceneStartPanelDell(gfdTask *id)
INCLUDE_ASM(startSceneStartPanel2); // gfdTask *startSceneStartPanel2()
INCLUDE_ASM(syncSceneStartPanel); // __int64 syncSceneStartPanel()
INCLUDE_ASM(todoSelectHoukago); // void todoSelectHoukago(_scene_start_panel_type *work)
INCLUDE_ASM(sceneStartPanelDispCB); // void sceneStartPanelDispCB(void *data, scnStartPanelDispData *)
INCLUDE_ASM(cmmSuddenDeathUpdateEveryDay); // void cmmSuddenDeathUpdateEveryDay()
void setFlagSuddenDeath(s32 s64)
{
}
INCLUDE_ASM(cmmSuddenDeathResetFlag); // void cmmSuddenDeathResetFlag()
INCLUDE_ASM(cmmSuddenDeathIncCount); // void cmmSuddenDeathIncCount()
INCLUDE_ASM(cmmDecSuddenDeathCount); // void cmmDecSuddenDeathCount()
INCLUDE_ASM(cmmDec2SuddenDeathCount); // void cmmDec2SuddenDeathCount()
INCLUDE_ASM(chkSnsMenu); // __int64 chkSnsMenu()
INCLUDE_ASM(cmmSetSuddenDeathCount); // void cmmSetSuddenDeathCount()
INCLUDE_ASM(cmmChkSuddenDeathDoubt); // __int64 cmmChkSuddenDeathDoubt()
INCLUDE_ASM(cmmChkSuddenDeath); // __int64 cmmChkSuddenDeath()
INCLUDE_ASM(scrLifesimSetImageNop); // void scrLifesimSetImageNop()
INCLUDE_ASM(scrLifesimShowBustupNop); // void scrLifesimShowBustupNop()
INCLUDE_ASM(scrLifesimHideBustupNop); // void scrLifesimHideBustupNop()
INCLUDE_ASM(scrLifesimMouseAnimEnableNop); // void scrLifesimMouseAnimEnableNop()
INCLUDE_ASM(itfStartTutorialLoad); // __int64 itfStartTutorialLoad(gfdTask *)
INCLUDE_ASM(itfMesManagerLoadTable); // __int64 itfMesManagerLoadTable(gfdTask *)
INCLUDE_ASM(fldTaskWorkFree); // __int64 fldTaskWorkFree(gfdTask *)
