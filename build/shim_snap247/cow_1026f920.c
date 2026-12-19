/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "Mdl_SetChannelActive_1026f920.c"

void cow_fn_1026f920(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_esi = g->esi;
    const uint32_t machine_esi = g->esi;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    Mdl_SetChannelActive(pnx_entry, self, arg1, arg2, arg3, in_esi, machine_esi, &out_eax_v, &out_ecx_v, &out_edx_v, &out_esi_v);
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1026f920(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1026f920(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
