/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "camera_manager_set_view_matrix_100151f0.c"

void cow_fn_100151f0(Guest* g)
{
    const uint32_t in_df = g->df;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_edx_v = g->edx;
    camera_manager_set_view_matrix(in_df, in_edi, in_edx, in_esi, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100151f0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_100151f0(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
