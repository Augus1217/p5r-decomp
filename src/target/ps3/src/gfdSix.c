#include "include_asm.h"
#include "target/ps3/src/gfdSix.h"

INCLUDE_ASM(gfdSixAxisPrimarySetMode); // void gfdSixAxisPrimarySetMode(gfdBufferStream *this, int *)
INCLUDE_ASM(gfdSixAxisPrimaryGetMode); // __int64 gfdSixAxisPrimaryGetMode(gfdBufferStream *this)
INCLUDE_ASM(gfdSixAxisPrimaryGetStates); // __int64 gfdSixAxisPrimaryGetStates(gfdBufferStream *this, void *, unsigned __int64)
INCLUDE_ASM(gfdSixAxisPrimaryResetFusion); // void gfdSixAxisPrimaryResetFusion(gfdBufferStream *this)
INCLUDE_ASM(gfdDevNop2); // void gfdDevNop2(__int64)
INCLUDE_ASM(_ZN13gfdBufferSinkD0Ev); // __int64 gfdBufferSink::~gfdBufferSink(__int64 a1)
INCLUDE_ASM(gfdSixAxisAltSetMode); // void gfdSixAxisAltSetMode(gfdBufferSink *this, int *)
INCLUDE_ASM(gfdSixAxisAltGetMode); // __int64 gfdSixAxisAltGetMode(gfdBufferSink *this)
INCLUDE_ASM(gfdSixAxisAltGetStates); // __int64 gfdSixAxisAltGetStates(gfdBufferSink *this, void *, unsigned __int64)
INCLUDE_ASM(gfdSixAxisAltResetFusion); // void gfdSixAxisAltResetFusion(gfdBufferSink *this)
INCLUDE_ASM(_ZN14gfdBufferQueueD0Ev); // __int64 gfdBufferQueue::~gfdBufferQueue(__int64 a1)
INCLUDE_ASM(gfdSixAxisExtSetMode); // void gfdSixAxisExtSetMode(gfdBufferQueue *this, int *)
INCLUDE_ASM(gfdSixAxisExtGetMode); // __int64 gfdSixAxisExtGetMode(gfdBufferQueue *this)
INCLUDE_ASM(gfdSixAxisExtGetStates); // __int64 gfdSixAxisExtGetStates(gfdBufferQueue *this, void *, unsigned __int64)
INCLUDE_ASM(gfdSixAxisExtResetFusion); // void gfdSixAxisExtResetFusion(gfdBufferQueue *this)
INCLUDE_ASM(_ZN13gfdRingBufferD0Ev); // __int64 gfdRingBuffer::~gfdRingBuffer(__int64 a1)
