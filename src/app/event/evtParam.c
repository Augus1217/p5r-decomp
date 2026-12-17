#include "include_asm.h"
#include "app/event/evtParam.h"

INCLUDE_ASM(evtCommandInputAnimParam); // __int64 evtCommandInputAnimParam(evtCommandArgInputAnim *, void *, __int64)
INCLUDE_ASM(evtCommandOutputAnimParam); // void evtCommandOutputAnimParam(void *, evtCommandArgOutputAnim *, unsigned __int8)
INCLUDE_ASM(evtCommandRequestModelAnim); // appResrcUnit *evtCommandRequestModelAnim(evtCommandRunContext *)
INCLUDE_ASM(evtCommandUpdateModelAnim); // __int64 evtCommandUpdateModelAnim(evtCommandArgEnv *)
void evtNoOp(s64 s64)
{
}
INCLUDE_ASM(evtCmdParamInitDefault); // void evtCmdParamInitDefault(__int64, evtCmdWork *)
INCLUDE_ASM(evtParamLoadFull); // __int64 evtParamLoadFull(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtParamSaveFull); // void evtParamSaveFull(void *, evtSaveFullCtx *, unsigned __int8)
INCLUDE_ASM(evtCommandRequestEmoteAnim); // appResrcUnit *evtCommandRequestEmoteAnim(evtCommandRunContext *)
INCLUDE_ASM(evtAnimIsCommandChanged); // bool evtAnimIsCommandChanged(evtCommandRunContext *)
INCLUDE_ASM(evtStateInit); // void evtStateInit(__int64, evtInitCtx *)
INCLUDE_ASM(evtParamLoad); // __int64 evtParamLoad(evtLoadParamCtx *, void *, __int64)
INCLUDE_ASM(evtParamSave); // void evtParamSave(void *, evtSaveCtx *, unsigned __int8)
INCLUDE_ASM(evtAnimEmotePlay); // __int64 evtAnimEmotePlay(evtCommandRunContext *)
INCLUDE_ASM(evtAnimCommandDiffers); // bool evtAnimCommandDiffers(evtCommandRunContext *)
INCLUDE_ASM(evtStateInitSmall); // void evtStateInitSmall(__int64, evtCmdWork *)
INCLUDE_ASM(evtParamLoadBasic); // void evtParamLoadBasic(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtParamSaveBasic); // void evtParamSaveBasic(void *, evtSaveBasicCtx *, unsigned __int8)
INCLUDE_ASM(evtCommandRequestAnimSequence); // __int64 evtCommandRequestAnimSequence(evtCommandRunContext *)
INCLUDE_ASM(evtCommandUpdateAnimSequence); // __int64 evtCommandUpdateAnimSequence(evtCommandRunContext *)
void evtNoOpSlot(s64 s64)
{
}
INCLUDE_ASM(evtStateInitFull); // void evtStateInitFull(__int64, evtInitFullCtx *)
INCLUDE_ASM(evtParamLoadTable); // void evtParamLoadTable(evtLoadTableCtx *, void *, __int64)
INCLUDE_ASM(evtParamSaveTable); // void evtParamSaveTable(void *, evtSaveTableCtx *, unsigned __int8)
