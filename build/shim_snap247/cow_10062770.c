/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "YmSchedulerTask_IsCasterKindOf_10062770.c"

uint32_t cow_fn_10062770(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_edx = g->edx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = YmSchedulerTask_IsCasterKindOf(self, in_edx, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10062770(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_10062770(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
