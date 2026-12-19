/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "menu_maplist_fn_101fcd60_101fcd60.c"

void cow_fn_101fcd60(Guest* g)
{
    struct menu_maplist *self = XI_CAST(struct menu_maplist *, g->ecx);
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_eax_v = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    menu_maplist_fn_101fcd60(self, in_edx, in_esi, &out_eax_v, &out_edx_v, &out_esi_v);
    g->eax = out_eax_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101fcd60(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101fcd60(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
