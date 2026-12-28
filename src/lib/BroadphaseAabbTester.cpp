#include "include_asm.h"
#include "lib/BroadphaseAabbTester.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"

INCLUDE_ASM(_ZN20BroadphaseAabbTesterD0Ev);
INCLUDE_ASM(_ZN20BroadphaseAabbTester7ProcessEPK10btDbvtNode);
INCLUDE_ASM(_ZN6btDbvtC1Ev);
INCLUDE_ASM(_ZN6btDbvt6removeEP10btDbvtNode);
INCLUDE_ASM(_ZN6btDbvt5clearEv);
#ifdef NON_MATCHING
// 12/12 words differ
s64 recursedeletenode(btDbvt *pdbvt, btDbvtNode *node)
{
    if (node->childs[1])
    {
        recursedeletenode(pdbvt, node->childs[0]);
        recursedeletenode(pdbvt, node->childs[1]);
    }
    if (pdbvt->m_root == node)
    {
        pdbvt->m_root = nullptr;
    }
    btAlignedFreeInternal(pdbvt->m_free);
    pdbvt->m_free = node;
}

#else
INCLUDE_ASM(recursedeletenode);
#endif

INCLUDE_ASM(_ZN6btDbvt19optimizeIncrementalEi);
INCLUDE_ASM(_ZN6btDbvt6insertEP24needleGpuBufferSlice_tagl);
INCLUDE_ASM(insertleaf);
#ifdef NON_MATCHING
// 23/90 words differ
s64 removeleaf(btDbvt *pdbvt, btDbvtNode *leaf)
{
    btDbvtNode *parent;
    btDbvtNode *prev;
    btDbvtNode *sibling;

    if (leaf == pdbvt->m_root)
    {
        pdbvt->m_root = nullptr;
        return 0;
    }
    parent = leaf->parent;
    prev = parent->parent;
    sibling = parent->childs[parent->childs[1] != leaf];
    if (prev)
    {
        prev->childs[prev->childs[1] == parent] = sibling;
        sibling->parent = prev;
        btAlignedFreeInternal(pdbvt->m_free);
        pdbvt->m_free = parent;
        do
        {
            btDbvtNode *a = prev->childs[0];
            btDbvtNode *b = prev->childs[1];
            f32 oldMx2 = prev->volume.mx.m_floats[2];
            f32 oldMi0 = prev->volume.mi.m_floats[0];
            f32 oldMi1 = prev->volume.mi.m_floats[1];
            f32 oldMi2 = prev->volume.mi.m_floats[2];
            f32 oldMx0 = prev->volume.mx.m_floats[0];
            f32 oldMx1 = prev->volume.mx.m_floats[1];
            f32 mi0 = a->volume.mi.m_floats[0] < b->volume.mi.m_floats[0] ? a->volume.mi.m_floats[0] : b->volume.mi.m_floats[0];
            prev->volume.mi.m_floats[0] = mi0;
            f32 mx0 = a->volume.mx.m_floats[0] > b->volume.mx.m_floats[0] ? a->volume.mx.m_floats[0] : b->volume.mx.m_floats[0];
            prev->volume.mx.m_floats[0] = mx0;
            f32 mi1 = a->volume.mi.m_floats[1] < b->volume.mi.m_floats[1] ? a->volume.mi.m_floats[1] : b->volume.mi.m_floats[1];
            prev->volume.mi.m_floats[1] = mi1;
            f32 mx1 = a->volume.mx.m_floats[1] > b->volume.mx.m_floats[1] ? a->volume.mx.m_floats[1] : b->volume.mx.m_floats[1];
            prev->volume.mx.m_floats[1] = mx1;
            f32 mi2 = a->volume.mi.m_floats[2] < b->volume.mi.m_floats[2] ? a->volume.mi.m_floats[2] : b->volume.mi.m_floats[2];
            prev->volume.mi.m_floats[2] = mi2;
            f32 mx2 = a->volume.mx.m_floats[2] > b->volume.mx.m_floats[2] ? a->volume.mx.m_floats[2] : b->volume.mx.m_floats[2];
            prev->volume.mx.m_floats[2] = mx2;
            if (oldMx1 == mx1 && oldMx0 == mx0 && oldMi0 == mi0 && oldMi1 == mi1 && oldMi2 == mi2 && oldMx2 == mx2)
            {
                return (s64)prev;
            }
            prev = prev->parent;
        } while (prev);
        return (s64)pdbvt->m_root;
    }
    pdbvt->m_root = sibling;
    sibling->parent = nullptr;
    btAlignedFreeInternal(pdbvt->m_free);
    pdbvt->m_free = parent;
    return (s64)pdbvt->m_root;
}

#else
INCLUDE_ASM(removeleaf);
#endif

INCLUDE_ASM(_ZN6btDbvt6updateEP15bulletProxy_tagP24needleGpuBufferSlice_tag);
INCLUDE_ASM(_ZN6btDbvt6updateElPfS0_f);
#ifdef NON_MATCHING
// 5/7 words differ
s64 btDbvt::remove(s64 leaf)
{
    btDbvtNode *node = (btDbvtNode *)leaf;

    removeleaf(this, node);
    btAlignedFreeInternal(m_free);
    m_free = node;
    m_leaves = m_leaves - 1;
}

#else
INCLUDE_ASM(_ZN6btDbvt6removeEl);
#endif
