#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Mesh.h"

namespace nn { namespace pia { namespace mesh { 
struct DestroyMeshJob
{
    u8 m_unk0[48];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s64 m_unk60;
    u8 m_unk68[4];
    u8 m_unk6c;
    u8 m_unk6d;
    u8 m_unk6e;
    u8 m_unk6f;
    u8 m_unk70;
    u8 m_unk71;
    u8 m_unk72;
    u8 m_unk73;
    u8 m_unk74;
    u8 m_unk75;
    u8 m_unk76;
    u8 m_unk77;
    u8 m_unk78;
    u8 m_unk79;
    u8 m_unk7a;
    u8 m_unk7b;
    u8 m_unk7c;
    u8 m_unk7d;
    u8 m_unk7e;
    u8 m_unk7f;
    u8 m_unk80;
    u8 m_unk81;
    u8 m_unk82;
    u8 m_unk83;
    u8 m_unk84;
    u8 m_unk85;
    u8 m_unk86;
    u8 m_unk87;
    u8 m_unk88;
    u8 m_unk89;
    u8 m_unk8a;
    u8 m_unk8b;
    u16 m_unk8c;
    u8 m_unk8e;
    u8 m_unk8f[1];
    ~DestroyMeshJob();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    static s64 Destroy();
    static s64 GetSize();
    static s64 GetType();
    bool Startup(nn_pia_common_AsyncContext*a0, nn_pia_session_Mesh_DisconnectReason a3);
    s64 WaitDestroyResponse();
    s64 Cleanup();
    bool SendDestroyMesh(nn_pia_common_AsyncContext*a0);
    DestroyMeshJob();
    static s64 Create(nn_pia_common_HeapManager*a0);
};
} } }
SIZE_ASSERT(nn_pia_mesh_DestroyMeshJob, 144);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk68, 104);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk6c, 108);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk6d, 109);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk6e, 110);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk6f, 111);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk70, 112);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk71, 113);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk72, 114);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk73, 115);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk74, 116);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk75, 117);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk76, 118);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk77, 119);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk78, 120);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk79, 121);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk7a, 122);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk7b, 123);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk7c, 124);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk7d, 125);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk7e, 126);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk7f, 127);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk80, 128);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk81, 129);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk82, 130);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk83, 131);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk84, 132);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk85, 133);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk86, 134);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk87, 135);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk88, 136);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk89, 137);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk8a, 138);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk8b, 139);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk8c, 140);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk8e, 142);
OFFSET_ASSERT(nn_pia_mesh_DestroyMeshJob, m_unk8f, 143);
