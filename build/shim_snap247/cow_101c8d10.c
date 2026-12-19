/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "sqLocalTime_101c8d10.c"

void cow_fn_101c8d10(Guest* g)
{
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    uint32_t out_edx_v = g->edx;
    sqLocalTime(in_edx, in_esi, arg_0x4, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101c8d10(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101c8d10(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
