/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMenuMng_fn_101263b0_101263b0.c"

uint32_t cow_fn_101263b0(Guest* g)
{
    struct CTkMenuMng *self = XI_CAST(struct CTkMenuMng *, g->ecx);
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_eax_v = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = CTkMenuMng_fn_101263b0(self, in_ebx, in_edx, in_esi, &out_eax_v, &out_edx_v);
    g->eax = out_eax_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101263b0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_101263b0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
