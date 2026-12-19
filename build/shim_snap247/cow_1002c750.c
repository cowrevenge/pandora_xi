/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "KzObject_fn_1002c750_1002c750.c"

uint32_t cow_fn_1002c750(Guest* g, uint32_t sp0)
{
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    uint32_t out_ecx_v = g->ecx;
    uint32_t r = KzObject_fn_1002c750(arg_0x4, &out_ecx_v);
    g->ecx = out_ecx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1002c750(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_1002c750(g, sp0);
    g->esp = sp0;
    rt_return(g, result, 4u);
}
/* COW_ADAPTER END */
