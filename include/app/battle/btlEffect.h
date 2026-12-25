#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 btlEffectTableDestroyA(void) HIDDEN;
s64 btlEffectTableDestroyB(void) HIDDEN;
s64 btlEffectTableDestroyC(void) HIDDEN;
s64 btlEffectTableDestroyD(void) HIDDEN;
s64 btlEffectTableDestroyE(void) HIDDEN;
s64 btlEffectTableDestroyF(void) HIDDEN;
s64 btlEffectTableDestroyG(void) HIDDEN;
s64 btlEffectTableInit(void);
#ifdef __cplusplus
extern void(*btlEffectHandleDestroyFunc)(gfw::SmartPointer<> *) HIDDEN;
#else
extern void(*btlEffectHandleDestroyFunc)(void *) HIDDEN;
#endif
extern u64 *(*btlEffectHolderDestroyFunc)(u64 *) HIDDEN;
extern void *btlEffectSlot01;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle01 HIDDEN;
#else
extern void *btlEffectHandle01 HIDDEN;
#endif
extern void *btlEffectSlot02 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle02 HIDDEN;
#else
extern void *btlEffectHandle02 HIDDEN;
#endif
extern void *btlEffectSlot03 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle03 HIDDEN;
#else
extern void *btlEffectHandle03 HIDDEN;
#endif
extern void *btlEffectSlot04 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle04 HIDDEN;
#else
extern void *btlEffectHandle04 HIDDEN;
#endif
extern void *btlEffectSlot05 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle05 HIDDEN;
#else
extern void *btlEffectHandle05 HIDDEN;
#endif
extern void *btlEffectSlot06 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle06 HIDDEN;
#else
extern void *btlEffectHandle06 HIDDEN;
#endif
extern void *btlEffectSlot07 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle07 HIDDEN;
#else
extern void *btlEffectHandle07 HIDDEN;
#endif
extern void *btlEffectSlot08 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle08 HIDDEN;
#else
extern void *btlEffectHandle08 HIDDEN;
#endif
extern void *btlEffectSlot09 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle09 HIDDEN;
#else
extern void *btlEffectHandle09 HIDDEN;
#endif
extern void *btlEffectSlot10 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle10 HIDDEN;
#else
extern void *btlEffectHandle10 HIDDEN;
#endif
extern void *btlEffectSlot11 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle11 HIDDEN;
#else
extern void *btlEffectHandle11 HIDDEN;
#endif
extern void *btlEffectSlot12 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle12 HIDDEN;
#else
extern void *btlEffectHandle12 HIDDEN;
#endif
extern void *btlEffectSlot13 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle13 HIDDEN;
#else
extern void *btlEffectHandle13 HIDDEN;
#endif
extern void *btlEffectSlot14 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle14 HIDDEN;
#else
extern void *btlEffectHandle14 HIDDEN;
#endif
extern void *btlEffectSlot15 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle15 HIDDEN;
#else
extern void *btlEffectHandle15 HIDDEN;
#endif
extern void *btlEffectSlot16 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle16 HIDDEN;
#else
extern void *btlEffectHandle16 HIDDEN;
#endif
extern void *btlEffectSlot17 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle17 HIDDEN;
#else
extern void *btlEffectHandle17 HIDDEN;
#endif
extern void *btlEffectSlot18 HIDDEN;
extern void *btlEffectSlot19 HIDDEN;
extern void *btlEffectSlot20 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle18 HIDDEN;
#else
extern void *btlEffectHandle18 HIDDEN;
#endif
extern void *btlEffectSlot23 HIDDEN;
extern void *btlEffectSlot24 HIDDEN;
extern void *btlEffectSlot25 HIDDEN;
extern void *btlEffectSlot26 HIDDEN;
extern void *btlEffectSlot27 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle21 HIDDEN;
#else
extern void *btlEffectHandle21 HIDDEN;
#endif
extern void *btlEffectSlot28 HIDDEN;
extern void *btlEffectSlot29 HIDDEN;
extern void *btlEffectSlot31 HIDDEN;
extern void *btlEffectSlot32 HIDDEN;
extern void *btlEffectSlot34 HIDDEN;
extern void *btlEffectSlot35 HIDDEN;
extern void *btlEffectSlot36 HIDDEN;
extern void *btlEffectSlot37 HIDDEN;
extern void *btlEffectSlot38 HIDDEN;
extern void *btlEffectSlot39 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle24 HIDDEN;
#else
extern void *btlEffectHandle24 HIDDEN;
#endif
extern void *btlEffectSlot40 HIDDEN;
extern void *btlEffectSlot41 HIDDEN;
extern void *btlEffectSlot43 HIDDEN;
extern void *btlEffectSlot44 HIDDEN;
extern void *btlEffectSlot46 HIDDEN;
extern void *btlEffectSlot47 HIDDEN;
extern void *btlEffectSlot48 HIDDEN;
extern void *btlEffectSlot49 HIDDEN;
extern void *btlEffectSlot50 HIDDEN;
extern void *btlEffectSlot51 HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectHandle27 HIDDEN;
#else
extern void *btlEffectHandle27 HIDDEN;
#endif
extern void *btlEffectSlot52 HIDDEN;
extern void *btlEffectSlot53 HIDDEN;
extern void *btlEffectSlot55 HIDDEN;
extern void *btlEffectSlot56 HIDDEN;
extern void *btlEffectSlot64;
extern void *btlEffectSlot65 HIDDEN;
extern void *btlEffectSlot66 HIDDEN;
#ifdef __cplusplus
extern btl::btlCurve *btlCurveInstance HIDDEN;
#else
extern void *btlCurveInstance HIDDEN;
#endif
extern void *btlEffectSlot67 HIDDEN;
extern void *btlEffectSlot68 HIDDEN;
extern void *btlEffectEHandle HIDDEN;
#ifdef __cplusplus
extern btl::btlCurve *btlEffectECurve HIDDEN;
#else
extern void *btlEffectECurve HIDDEN;
#endif
extern void *btlEffectFResA;
extern void *btlEffectFResB HIDDEN;
extern void *btlEffectFResC HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectFEffect HIDDEN;
#else
extern void *btlEffectFEffect HIDDEN;
#endif
extern void *btlEffectFResD HIDDEN;
extern void *btlEffectFResE HIDDEN;
extern void *btlEffectFResF HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectFEffectB HIDDEN;
#else
extern void *btlEffectFEffectB HIDDEN;
#endif
extern void *btlEffectFResG HIDDEN;
extern void *btlEffectFResH HIDDEN;
extern void *btlEffectFResI HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectFEffectC HIDDEN;
#else
extern void *btlEffectFEffectC HIDDEN;
#endif
extern void *btlEffectGRes;
extern void *btlEffectGResB HIDDEN;
extern void *btlEffectGResC HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectGEffect HIDDEN;
#else
extern void *btlEffectGEffect HIDDEN;
#endif
extern void *btlEffectGResD HIDDEN;
extern void *btlEffectGResE HIDDEN;
extern void *btlEffectGResF HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectGEffectB HIDDEN;
#else
extern void *btlEffectGEffectB HIDDEN;
#endif
extern void *btlEffectGResG HIDDEN;
extern void *btlEffectGResH HIDDEN;
extern void *btlEffectGResI HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *btlEffectGEffectC HIDDEN;
#else
extern void *btlEffectGEffectC HIDDEN;
#endif
extern void *btlEnemyEffectRef HIDDEN;
#ifdef __cplusplus
extern gfw::Effect *fldEffectRef HIDDEN;
#else
extern void *fldEffectRef HIDDEN;
#endif
#ifdef __cplusplus
}
#endif
