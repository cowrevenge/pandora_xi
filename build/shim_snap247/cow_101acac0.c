/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertFirstWord_101acac0.c"

uint32_t cow_fn_101acac0(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    struct FsPhraseConstructor *self = XI_CAST(struct FsPhraseConstructor *, g->ecx);
    const uint32_t arg4 = rd32(g->esp + 0x10u);
    const uint32_t arg5 = rd32(g->esp + 0x14u);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_df = g->df;
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    const uint32_t machine_ebp = g->ebp;
    const uint32_t machine_ebx = g->ebx;
    const uint32_t machine_edi = g->edi;
    const uint32_t machine_esi = g->esi;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ebp_v = g->ebp;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_esi_v = g->esi;
    uint32_t r = FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(pnx_entry, self, arg4, arg5, arg1, arg2, arg3, in_df, in_eax, in_ebp, in_ebx, in_edi, in_esi, machine_ebp, machine_ebx, machine_edi, machine_esi, &out_eax_v, &out_ebp_v, &out_ebx_v, &out_ecx_v, &out_edi_v, &out_esi_v);
    g->eax = out_eax_v;
    g->ebp = out_ebp_v;
    g->ebx = out_ebx_v;
    g->ecx = out_ecx_v;
    g->edi = out_edi_v;
    g->esi = out_esi_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101acac0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_101acac0(g);
    g->esp = sp0;
    rt_return(g, r, 20u);
}
/* COW_ADAPTER END */
