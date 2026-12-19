/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CAtelIdleTask_class_name_10014cb0.c"

void cow_fn_10014cb0(Guest* g)
{
    const uint32_t in_edx = g->edx;
    uint32_t out_eax_v = g->eax;
    uint32_t out_edx_v = g->edx;
    CAtelIdleTask_class_name(in_edx, &out_eax_v, &out_edx_v);
    g->eax = out_eax_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10014cb0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_10014cb0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
