/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "XiControlActor_SetAutoRunning_100a6070.c"

uint32_t IsAutoRunning_14XiControlActorFc(Guest* g)
{
    const uint32_t in_eax = g->eax;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    uint32_t out_edx_v = g->edx;
    uint32_t r = (XiControlActor_SetAutoRunning(in_eax, arg_0x4, &out_edx_v), 0u);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100a6070(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = IsAutoRunning_14XiControlActorFc(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
