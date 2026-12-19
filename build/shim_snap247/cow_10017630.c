/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "gcLoginGetWorldNameForKita_10017630.c"

void cow_fn_10017630(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    gcLoginGetWorldNameForKita(pnx_entry, self, arg1, arg2, &out_eax_v, &out_ecx_v);
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10017630(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10017630(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
