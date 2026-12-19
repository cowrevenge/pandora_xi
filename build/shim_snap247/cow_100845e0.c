/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "XiActor_GetFaceTarget_100845e0.c"

uint32_t cow_fn_100845e0(Guest* g, uint32_t self)
{
    /* params arrive from the adapter: self */
    const uint32_t eax = g->eax;
    const uint32_t ecx = g->ecx;
    const uint32_t edx = g->edx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = XiActor_GetFaceTarget(XI_PTR(unsigned char *, self), eax, ecx, edx, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100845e0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_100845e0(g, g->ecx);
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
