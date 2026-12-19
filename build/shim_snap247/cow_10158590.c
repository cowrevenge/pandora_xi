/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor_10158590.c"

uint32_t cow_fn_10158590(Guest* g)
{
    struct CTkInputCtrl *self = XI_CAST(struct CTkInputCtrl *, g->ecx);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    uint32_t out_eax_v = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = (CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(self, in_eax, in_edx, &out_eax_v, &out_edx_v), 0u);
    g->eax = out_eax_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10158590(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_10158590(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
