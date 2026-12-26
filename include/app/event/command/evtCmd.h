#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u8 *evtCmdTypeInfoGetFirst(void);
bool evtStructIsFlag128Bit1Off(evtRequest *pRequest);
bool evtStructIsFlag128Bit2Off(evtRequest *pRequest);
u8 *evtCmdTypeInfoGetSecond(void);
u8 *evtCmdTypeInfoGetThird(void);
u8 *evtCmdTypeInfoGetFourth(void);
u8 *evtCmdTypeInfoGetFifth(void);
s32 evtReadU32Ptr(u32 *p);
u8 *evtCmdTypeInfoGetSixth(void);
u8 *evtCmdTypeInfoGetSeventh(void);
u8 *evtCmdTypeInfoGetEighth(void);
u8 *evtCmdTypeInfoGetNinth(void);
u8 *evtCmdTypeInfoGetTenth(void);
u8 *evtCmdTypeInfoGetEleventh(void);
s64 evtCmdTypeInfoGetTwelfth(void);
s64 evtCmdTypeInfoGetThirteenth(void);
s64 evtCmdTypeInfoGetFourteenth(void);
s64 evtCmdTypeInfoGetFifteenth(void);
extern u8 evtCmdTypeInfoFirst[8] HIDDEN;
extern u8 evtCmdTypeInfoSecond[8] HIDDEN;
extern u8 evtCmdTypeInfoThird[8] HIDDEN;
extern u8 evtCmdTypeInfoFourth[8] HIDDEN;
extern u8 evtCmdTypeInfoFifth[8] HIDDEN;
extern u8 evtCmdTypeInfoSixth[8] HIDDEN;
extern u8 evtCmdTypeInfoSeventh[8] HIDDEN;
extern u8 evtCmdTypeInfoEighth[8] HIDDEN;
extern u8 evtCmdTypeInfoNinth[8] HIDDEN;
extern u8 evtCmdTypeInfoTenth[8] HIDDEN;
extern u8 evtCmdTypeInfoEleventh[8] HIDDEN;
extern u8 evtCmdTypeInfoTwelfth[8] HIDDEN;
#ifdef __cplusplus
}
#endif
