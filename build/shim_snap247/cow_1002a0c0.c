/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "KzOSM_fn_1002a0c0_1002a0c0.c"

void cow_fn_1002a0c0(Guest* g)
{
    struct KzOSM *self = XI_CAST(struct KzOSM *, g->ecx);
    const uint32_t in_edx = g->edx;
    uint32_t out_edx_v = g->edx;
    KzOSM_fn_1002a0c0(self, in_edx, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1002a0c0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_1002a0c0(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
