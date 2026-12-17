#include "include_asm.h"
#include "lib/pia/common/Scheduler.h"

INCLUDE_ASM(_ZN2nn3pia6common9Scheduler14CreateInstanceEv); // nn::pia::Result nn::pia::common::Scheduler::CreateInstance()
INCLUDE_ASM(_ZN2nn3pia6common9Scheduler15DestroyInstanceEv); // _QWORD nn::pia::common::Scheduler::DestroyInstance(nn::pia::common::Scheduler *this)
INCLUDE_ASM(_ZN2nn3pia6common9SchedulerC1Ei); // void nn::pia::common::Scheduler::Scheduler(nn::pia::common::Scheduler *, int)
INCLUDE_ASM(_ZN2nn3pia6common9Scheduler8DispatchEj); // _QWORD nn::pia::common::Scheduler::Dispatch(nn::pia::common::Scheduler *this, unsigned int)
INCLUDE_ASM(_ZN2nn3pia6common9Scheduler8EntryJobEPNS1_3JobEb); // __int64 nn::pia::common::Scheduler::EntryJob(nn::pia::common::Scheduler *this, nn::pia::common::Job *, bool)
INCLUDE_ASM(_ZN2nn3pia6common9Scheduler12EntryJobNextEPNS1_3JobE); // __int64 nn::pia::common::Scheduler::EntryJobNext(nn::pia::common::Scheduler *this, nn::pia::common::Job *)
INCLUDE_ASM(_ZN2nn3pia6common9Scheduler8ResetJobEPNS1_3JobE); // _QWORD nn::pia::common::Scheduler::ResetJob(nn::pia::common::Scheduler *this, nn::pia::common::Job *)
INCLUDE_ASM(_ZN2nn3pia6common9Scheduler17SetMonitoringDataEv); // void nn::pia::common::Scheduler::SetMonitoringData(nn::pia::common::Scheduler *)
INCLUDE_ASM(_ZN2nn3pia7session7Session17UpdateErrorResultEPNS0_6ResultE); // __int64 nn::pia::session::Session::UpdateErrorResult(nn::pia::session::Session *this, nn::pia::Result *result)
INCLUDE_ASM(_ZN2nn3pia6common3Job9GetResultEv); // nn::pia::Result nn::pia::common::Job::GetResult(__int64)
INCLUDE_ASM(_ZN2nn3pia6common3Job11ClearResultEv); // __int64 nn::pia::common::Job::ClearResult(__int64)
