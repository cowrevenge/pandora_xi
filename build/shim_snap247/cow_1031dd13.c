/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "free_inc_1031dd13_1031dd13.c"

uint32_t cow_fn_1031dd13(Guest* g, uint32_t param)
{
    /* params arrive from the adapter: param */
    uint32_t out_edx_v = g->edx;
    uint32_t r = free_inc_1031dd13(param, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1031dd13(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t param = rd32(sp0 + 4u);

    g->esp = sp0;
    const uint32_t result = cow_fn_1031dd13(g, param);

    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
