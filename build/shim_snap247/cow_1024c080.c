/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "SqsIopCommandEntry_1024c080.c"

uint32_t cow_fn_1024c080(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    const uint32_t arg4 = rd32(g->esp + 0x10u);
    const uint32_t arg5 = rd32(g->esp + 0x14u);
    const uint32_t arg6 = rd32(g->esp + 0x18u);
    const uint32_t arg7 = rd32(g->esp + 0x1cu);
    const uint32_t arg8 = rd32(g->esp + 0x20u);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_df = g->df;
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_ecx = g->ecx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    uint32_t r = SqsIopCommandEntry(pnx_entry, arg4, arg5, arg6, arg7, arg8, arg1, arg2, arg3, in_df, in_eax, in_ebx, in_ecx, in_edi, in_esi, &out_ebx_v, &out_edi_v, &out_edx_v, &out_esi_v);
    g->ebx = out_ebx_v;
    g->edi = out_edi_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1024c080(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1024c080(g);
    g->esp = sp0;
    rt_return(g, r, 32u);
}
/* COW_ADAPTER END */
