#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class gameProcOptionHeap_tag
{
public:
    virtual ~gameProcOptionHeap_tag();
};
SIZE_ASSERT(gameProcOptionHeap, 8);
#endif

/// Size 0x50.
typedef struct msnStartStage_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pTexState; ///< 0x48
} msnStartStage;
SIZE_ASSERT(msnStartStage, 80);
OFFSET_ASSERT(msnStartStage, unk0, 0);
OFFSET_ASSERT(msnStartStage, pTexState, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *msnStartStart(void);
s64 msnStartProc(msnStartStage *a0, s64 a1, s64 a3, s64 a4) HIDDEN;
void msnStartDell(gfdTask *id) HIDDEN;
char checkMsnStart(void);
void msnStartRenderCallback(void *pData, msnExecuteDrawWork *pWork) HIDDEN;
extern char *msnStartTaskName HIDDEN;
#ifdef __cplusplus
}
#endif
