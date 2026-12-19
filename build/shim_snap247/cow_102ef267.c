/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "D3DX_png_chunk_error_102ef267.c"

void cow_fn_102ef267(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_edx = g->edx;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    const uint32_t arg_0x8 = (uint32_t)(rd32(g->esp + 0x8u));
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    D3DX_png_chunk_error(pnx_entry, in_eax, in_ebp, in_edx, arg_0x4, arg_0x8, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102ef267(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_102ef267(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
