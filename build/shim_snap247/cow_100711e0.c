/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "MeshResourceMng_ResolveTree_shared_step_100711e0.c"

uint32_t cow_fn_100711e0(Guest* g, uint32_t self, uint32_t arg)
{
    /* params arrive from the adapter: self, arg */
    const uint32_t edx = g->edx;
    const uint32_t in_edx = g->edx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = MeshResourceMng_ResolveTree_shared_step(XI_PTR(unsigned char *, self), arg, edx, in_edx, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100711e0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_100711e0(g, g->ecx, rd32(sp0 + 4u));
    g->esp = sp0;
    rt_return(g, result, 4u);
}
/* COW_ADAPTER END */
