#include "include_asm.h"
#include "lib/pia/common/StringView.h"

void nn::pia::common::StringView::Noop()
{
}

INCLUDE_ASM(_ZN2nn3pia6common10StringView11DeleteThunkEv);
INCLUDE_ASM(_ZN2nn3pia6common11MessageView9SerializeElPjj);
INCLUDE_ASM(_ZN2nn3pia6common11MessageView11DeserializeEPjj);
INCLUDE_ASM(_ZN2nn3pia6common10StringView17GetSerializedSizeEv);
INCLUDE_ASM(_ZN2nn3pia4mesh7MeshJobC1Ev);
INCLUDE_ASM(_ZN2nn3pia4mesh11JoinMeshJobD1Ev);
INCLUDE_ASM(_ZN2nn3pia4mesh11JoinMeshJob7DestroyEv);
INCLUDE_ASM(_ZN2nn3pia4mesh11JoinMeshJob15StartJoinToHostEPNS0_9transport15StationLocationEPNS0_6common12AsyncContextE);
