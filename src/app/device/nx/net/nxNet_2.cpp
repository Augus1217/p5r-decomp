#include "include_asm.h"
#include "app/device/nx/net/nxNet_2.h"
#include "app/device/nx/net/appNetPeerList.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(nxNetQueueStateInit);
INCLUDE_ASM(nxNetTextBufferClear);
void nxNetEmptyFuncB()
{
}

void nxNetDeleteThunkA(void *p)
{
    j__ZdlPv_got(p);
}

INCLUDE_ASM(nxNetPiaStringSetChars);
INCLUDE_ASM(_ZN11ErrMsgShort6EncodeEPiP14errMsgWire_tagjPN2nn3pia6ResultE);
INCLUDE_ASM(_ZN11ErrMsgShort6DecodeEP17errMsgShortIn_tagjPN2nn3pia6ResultE);
INCLUDE_ASM(_ZN13piaStringLenA14GetEncodedSizeEv);
void nxNetEmptyFuncC()
{
}

s64 nxNetDeleteAdjustedThisA(s64 a1)
{
    return j__ZdlPv_got(reinterpret_cast<void *>(a1 - 32));
}

INCLUDE_ASM(nxNetCallVf6AdjustedThisA);
INCLUDE_ASM(nxNetCallVf7AdjustedThis);
INCLUDE_ASM(nxNetPiaStringGetSize);
void nxNetEmptyFuncD()
{
}

void nxNetDeleteThunkB(void *p)
{
    j__ZdlPv_got(p);
}

INCLUDE_ASM(nxNetPiaStringSetCharsWide);
INCLUDE_ASM(_ZN10ErrMsgLong6EncodeEPiP14errMsgWire_tagjPN2nn3pia6ResultE);
INCLUDE_ASM(_ZN10ErrMsgLong6DecodeEP16errMsgLongIn_tagjPN2nn3pia6ResultE);
INCLUDE_ASM(_ZN13piaStringLenB14GetEncodedSizeEv);
void nxNetEmptyFuncE()
{
}

INCLUDE_ASM(nxNetDeleteAdjustedThisB);
INCLUDE_ASM(nxNetCallVf6AdjustedThisB);
INCLUDE_ASM(nxNetBaseVf7Thunk);
INCLUDE_ASM(nxNetPiaStringGetLengthThunk);
INCLUDE_ASM(nxNetRecordClear);
void nxNetDeleteThunk(void *p)
{
    j__ZdlPv_got(p);
}

INCLUDE_ASM(nxNetStringBufSet);
INCLUDE_ASM(_ZN12ErrMsgMedium6EncodeEPiP14errMsgWire_tagjPN2nn3pia6ResultE);
INCLUDE_ASM(_ZN12ErrMsgMedium6DecodeEP18errMsgMediumIn_tagjPN2nn3pia6ResultE);
INCLUDE_ASM(_ZN13piaStringLenC14GetEncodedSizeEv);
void nxNetNop()
{
}

INCLUDE_ASM(nxNetDeleteAdjustedThunk);
INCLUDE_ASM(nxNetStringVf6Thunk);
INCLUDE_ASM(nxNetStringVf7Thunk);
INCLUDE_ASM(nxNetPiaStringGetBytesSizeThunk);
INCLUDE_ASM(nxNetAllocatorInit);
INCLUDE_ASM(nxNetSessionManagerInit);
INCLUDE_ASM(nxNetSessionManagerCreate);
INCLUDE_ASM(nxNetSessionInit);
INCLUDE_ASM(_ZN14appNetPeerListD1Ev);
INCLUDE_ASM(_ZN14appNetPeerListD0Ev);
bool appNetPeerList::IsOpen()
{
    return false;
}

INCLUDE_ASM(_ZN14appNetPeerList4OpenEv);
INCLUDE_ASM(netSessionUpdate);
INCLUDE_ASM(nxNetSessionRegisterEvents);
INCLUDE_ASM(nxNetSessionInfoInit);
INCLUDE_ASM(nxNetSessionInfoDestroy);
INCLUDE_ASM(nxNetPiaObjectDestroyThunk);
INCLUDE_ASM(netIsProtocolRegistered);
