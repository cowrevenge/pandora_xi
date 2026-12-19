/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "free_inc_fragment_1031dd2d_1031dd2d.c"

uint32_t cow_fn_1031dd2d(Guest* g, uint32_t param1, uint32_t param2)
{
    /* params arrive from the adapter: param1, param2 */
    const uint32_t edx = g->edx;
    const uint32_t in_eax = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = free_inc_fragment_1031dd2d(param1, param2, edx, in_eax, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1031dd2d(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t param1 = rd32(sp0 + 4u);
    const uint32_t param2 = rd32(sp0 + 8u);

    const uint32_t result = cow_fn_1031dd2d(g, param1, param2);

    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
