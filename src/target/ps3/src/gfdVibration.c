#include "include_asm.h"
#include "target/ps3/src/gfdVibration.h"

INCLUDE_ASM(gfdVibrationPrimarySetMode); // void gfdVibrationPrimarySetMode(gfdRingBuffer *this, int *)
INCLUDE_ASM(gfdVibrationPrimaryGetMode); // __int64 gfdVibrationPrimaryGetMode(gfdRingBuffer *this)
INCLUDE_ASM(gfdVibrationPrimaryGetInfo); // __int64 gfdVibrationPrimaryGetInfo(gfdRingBuffer *this, void *, unsigned __int64)
INCLUDE_ASM(_ZN13gfdFifoBufferD0Ev); // __int64 gfdFifoBuffer::~gfdFifoBuffer(__int64 a1)
INCLUDE_ASM(gfdVibrationAltSetMode); // void gfdVibrationAltSetMode(gfdFifoBuffer *this, int *)
INCLUDE_ASM(gfdVibrationAltGetMode); // __int64 gfdVibrationAltGetMode(gfdFifoBuffer *this)
INCLUDE_ASM(gfdVibrationAltGetInfo); // __int64 gfdVibrationAltGetInfo(gfdFifoBuffer *this, void *, unsigned __int64)
INCLUDE_ASM(gfdDevNop3); // void gfdDevNop3(__int64)
INCLUDE_ASM(_ZN15gfdPacketBufferD0Ev); // __int64 gfdPacketBuffer::~gfdPacketBuffer(__int64 a1)
INCLUDE_ASM(gfdVibrationExtSetMode); // void gfdVibrationExtSetMode(gfdPacketBuffer *this, int *)
INCLUDE_ASM(gfdVibrationExtGetMode); // __int64 gfdVibrationExtGetMode(gfdPacketBuffer *this)
INCLUDE_ASM(gfdVibrationDeviceListGetInfo); // __int64 gfdVibrationDeviceListGetInfo(gfdPacketBuffer *this, void *, unsigned __int64)
