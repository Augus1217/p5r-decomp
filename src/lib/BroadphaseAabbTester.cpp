#include "include_asm.h"
#include "lib/BroadphaseAabbTester.h"

INCLUDE_ASM(_ZN20BroadphaseAabbTesterD0Ev); // void BroadphaseAabbTester::~BroadphaseAabbTester(bulletBodyFilter *this)
INCLUDE_ASM(_ZN20BroadphaseAabbTester7ProcessEPK10btDbvtNode); // __int64 BroadphaseAabbTester::Process(bulletBodyFilter *this, gameNodeSlot_tag *)
INCLUDE_ASM(_ZN6btDbvtC1Ev); // __int64 btDbvt::btDbvt(btDbvt *this)
INCLUDE_ASM(_ZN6btDbvt6removeEP10btDbvtNode); // __int64 btDbvt::remove(gameDynamicTree_tag *)
INCLUDE_ASM(_ZN6btDbvt5clearEv); // __int64 btDbvt::clear(btDbvt *this)
INCLUDE_ASM(recursedeletenode); // __int64 recursedeletenode(btDbvt *pdbvt, btDbvtNode *node)
INCLUDE_ASM(_ZN6btDbvt19optimizeIncrementalEi); // __int64 btDbvt::optimizeIncremental(btDbvt *this, int passes)
INCLUDE_ASM(_ZN6btDbvt6insertEP24needleGpuBufferSlice_tagl); // _QWORD *btDbvt::insert(gameBatchCursor_tag *, needleGpuBufferSlice_tag *, __int64)
INCLUDE_ASM(insertleaf); // __int64 insertleaf(btDbvt *pdbvt, btDbvtNode *root, btDbvtNode *leaf)
INCLUDE_ASM(removeleaf); // __int64 removeleaf(btDbvt *pdbvt, btDbvtNode *leaf)
INCLUDE_ASM(_ZN6btDbvt6updateEP15bulletProxy_tagP24needleGpuBufferSlice_tag); // __int64 btDbvt::update(needleLoadRequest_tag *, needleGpuBufferSlice_tag *, needleGpuBufferSlice_tag *)
INCLUDE_ASM(_ZN6btDbvt6updateElPfS0_f); // __int64 btDbvt::update(btDbvt *this, btDbvtNode *leaf, btDbvtAabbMm *volume, float *velocity, float margin)
INCLUDE_ASM(_ZN6btDbvt6removeEl); // __int64 btDbvt::remove(btDbvt *this, btDbvtNode *leaf)
