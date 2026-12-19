/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "YmCombineWeather_fn_1018a260_1018a260.c"

void cow_fn_1018a260(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    struct YmCombineWeather *self = XI_CAST(struct YmCombineWeather *, g->ecx);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t machine_esi = g->esi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    YmCombineWeather_fn_1018a260(pnx_entry, self, in_eax, in_edx, in_esi, machine_esi, &out_edx_v, &out_esi_v);
    g->edx = out_edx_v;
    g->esi = out_esi_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1018a260(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1018a260(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
