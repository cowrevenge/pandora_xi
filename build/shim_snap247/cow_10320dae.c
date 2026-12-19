/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "free_unlock_fhandle_10320dae_10320dae.c"

void cow_fn_10320dae(Guest* g)
{
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_edx = g->edx;
    uint32_t out_edx_v = g->edx;
    free_unlock_fhandle_10320dae(arg1, in_edx, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10320dae(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_10320dae(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
