#include "include_asm.h"
#include "lib/pia/pead/Mutex.h"

INCLUDE_ASM(_ZN4pead5MutexC1Ev); // __int64 pead::Mutex::Mutex(pead::IDisposer *)
INCLUDE_ASM(_ZN4pead5MutexD1Ev); // void pead::Mutex::~Mutex(pead::Mutex *)
INCLUDE_ASM(_ZN4pead5MutexD0Ev); // void pead::Mutex::~Mutex(pead::Mutex *)
INCLUDE_ASM(_ZN4pead5Mutex4lockEv); // __int64 pead::Mutex::lock(pead::Mutex *this)
INCLUDE_ASM(_ZN4pead5Mutex6unlockEv); // __int64 pead::Mutex::unlock(pead::Mutex *this)
