#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
namespace nn { namespace nex { 
class DDLDeclarations
{
public:
    // layout unknown: no IDB struct
    DDLDeclarations(bool a0);
    ~DDLDeclarations();
    s64 Delete();
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace nex { 
class OnlineCoreDDLDeclarations
{
public:
    // layout unknown: no IDB struct
    s64 Init();
    ~OnlineCoreDDLDeclarations();
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace nex { 
class STLExtDDLDeclarations
{
public:
    // layout unknown: no IDB struct
    s64 Init();
    ~STLExtDDLDeclarations();
};
} }
#endif

#ifdef __cplusplus
extern "C" {
#endif
u64 *wslay_queue_new(void);
void wslay_queue_free(u64 *a1);
s64 wslay_queue_push(u64 *a1, s64 a1_);
s64 wslay_queue_push_front(u64 *a1, s64 a1_);
void nnwebsocket_wslay_queue_pop(s64 a1);
void *wslay_queue_top(wslay_queue *a0);
void *wslay_queue_tail(wslay_queue *a0);
bool wslay_queue_empty(u64 *a1);
#ifdef __cplusplus
}
#endif
