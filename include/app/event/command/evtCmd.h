#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCmdTypeInfoGetFirst(void);
bool evtStructIsFlag128Bit1Off(evtRequest_tag *a0);
bool evtStructIsFlag128Bit2Off(evtRequest_tag *a0);
s64 evtCmdTypeInfoGetSecond(void);
s64 evtCmdTypeInfoGetThird(void);
s64 evtCmdTypeInfoGetFourth(void);
s64 evtCmdTypeInfoGetFifth(void);
s64 evtReadU32Ptr(u32 *p);
s64 evtCmdTypeInfoGetSixth(void);
s64 evtCmdTypeInfoGetSeventh(void);
s64 evtCmdTypeInfoGetEighth(void);
s64 evtCmdTypeInfoGetNinth(void);
s64 evtCmdTypeInfoGetTenth(void);
s64 evtCmdTypeInfoGetEleventh(void);
s64 evtCmdTypeInfoGetTwelfth(void);
s64 evtCmdTypeInfoGetThirteenth(void);
s64 evtCmdTypeInfoGetFourteenth(void);
s64 evtCmdTypeInfoGetFifteenth(void);
#ifdef __cplusplus
}
#endif
