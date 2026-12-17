#include "include_asm.h"
#include "lib/pia/pead/MessageQueue.h"

INCLUDE_ASM(_ZN4pead12MessageQueueC1Ev); // void pead::MessageQueue::MessageQueue(pead::MessageQueue *)
INCLUDE_ASM(_ZN4pead12MessageQueueD1Ev); // void pead::MessageQueue::~MessageQueue(pead::MessageQueue *)
INCLUDE_ASM(_ZN4pead12MessageQueue8allocateEiPNS_4HeapE); // void pead::MessageQueue::allocate(pead::MessageQueue *, int, pead::Heap *)
INCLUDE_ASM(_ZN4pead12MessageQueue4freeEv); // _QWORD pead::MessageQueue::free(pead::MessageQueue *this)
INCLUDE_ASM(_ZN4pead12MessageQueue4SendEPN2nn2os16MessageQueueTypeEmi); // void pead::MessageQueue::Send(nn::os::MessageQueueType *, unsigned __int64, int)
INCLUDE_ASM(_ZN4pead12MessageQueue3popENS0_9BlockTypeE); // __int64 pead::MessageQueue::pop(pead::MessageQueue *this, pead::MessageQueue::BlockType)
INCLUDE_ASM(_ZN4pead12MessageQueue3JamEPN2nn2os16MessageQueueTypeEmi); // void pead::MessageQueue::Jam(nn::os::MessageQueueType *, unsigned __int64, int)
INCLUDE_ASM(_ZN4pead6Thread16DispatchMessagesEv); // __int64 pead::Thread::DispatchMessages(pead::Thread *this)
INCLUDE_ASM(_ZNK4pead6Thread21calcStackUsedSizePeakEv); // __int64 pead::Thread::calcStackUsedSizePeak(pead::Thread *)
INCLUDE_ASM(_ZN4pead6Thread11sendMessageElNS_12MessageQueue9BlockTypeE); // __int64 pead::Thread::sendMessage(pead::Thread *this, __int64, pead::MessageQueue::BlockType)
INCLUDE_ASM(_ZN4pead6Thread11recvMessageENS_12MessageQueue9BlockTypeE); // __int64 pead::Thread::recvMessage(pead::Thread *this, pead::MessageQueue::BlockType)
INCLUDE_ASM(_ZN4pead6Thread4quitEb); // void pead::Thread::quit(pead::Thread *, bool)
INCLUDE_ASM(_ZN4pead6Thread4QuitEb); // void pead::Thread::Quit(pead::Thread *this, bool wait)
