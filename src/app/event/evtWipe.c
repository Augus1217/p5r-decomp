#include "include_asm.h"
#include "app/event/evtWipe.h"

INCLUDE_ASM(WipeDrawCB); // void WipeDrawCB(void *pData, evtWipeDrawArg_tag *)
INCLUDE_ASM(evtWipeTaskRequest); // void evtWipeTaskRequest(int WipeType, int TexType, int Mode, int FrameLength, shdOt_tag *pOT)
INCLUDE_ASM(evtWipeTaskUpdate); // void *evtWipeTaskUpdate(gfdTask_tag *ID, float DeltaTime)
INCLUDE_ASM(evtWipeTaskShutdown); // void evtWipeTaskShutdown(gfdTask_tag *ID)
INCLUDE_ASM(evtWipeTaskRequestEnd); // void evtWipeTaskRequestEnd()
INCLUDE_ASM(evtWipeSetTime); // void evtWipeSetTime(evtWipe_s *pWipe, float Time)
INCLUDE_ASM(evtWipeSetOffset); // void evtWipeSetOffset(__int64, int)
INCLUDE_ASM(evtWipeSetAlpha); // void evtWipeSetAlpha(float alpha)
INCLUDE_ASM(evtWipeSetPrimaryId); // void evtWipeSetPrimaryId(__int64)
INCLUDE_ASM(evtWipeSetSecondaryId); // void evtWipeSetSecondaryId(__int64)
INCLUDE_ASM(WipeDraw); // void WipeDraw(float X, float Y, int W, int H, gfdTexture_tag *pTex, gfdRect_tag *pUV, int Filter, char FlipX, char FlipY, unsigned int Color)
