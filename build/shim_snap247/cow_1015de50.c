/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMenuMng_CTkMenuMng_dispatch_button_key_1015de50.c"

void cow_fn_1015de50(Guest* g)
{
    struct CTkMenuMng *self = XI_CAST(struct CTkMenuMng *, g->ecx);
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    CTkMenuMng_CTkMenuMng_dispatch_button_key(self, in_ebx, in_edx, in_esi, &out_ebx_v, &out_ecx_v, &out_edx_v, &out_esi_v);
    g->ebx = out_ebx_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1015de50(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_1015de50(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
