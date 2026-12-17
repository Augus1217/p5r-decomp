#include "include_asm.h"
#include "app/device/nx/net/netSession.h"

INCLUDE_ASM(netSessionFree); // __int64 netSessionFree(_QWORD *a1)
INCLUDE_ASM(netSessionRelease); // __int64 netSessionRelease(_QWORD *a1)
INCLUDE_ASM(netPiaMemberDestroy); // __int64 netPiaMemberDestroy(__int64 a1)
INCLUDE_ASM(netPiaMemberDelete); // __int64 netPiaMemberDelete(void *a1)
INCLUDE_ASM(netSessionStart); // __int64 netSessionStart(int a1, appNetStartParam_tag *a2)
INCLUDE_ASM(netSessionForwardUpdate); // __int64 netSessionForwardUpdate()
INCLUDE_ASM(netSessionStartConnect); // int netSessionStartConnect(int, __int64, __int64, __int64, __int64, __int64, int, int)
INCLUDE_ASM(netSessionGetStatus); // __int64 netSessionGetStatus()
INCLUDE_ASM(netSessionFinish); // void netSessionFinish()
INCLUDE_ASM(nxNetNotifyDisconnect); // __int64 nxNetNotifyDisconnect()
INCLUDE_ASM(netSessionCancel); // void netSessionCancel()
INCLUDE_ASM(netSessionInit); // __int64 netSessionInit()
