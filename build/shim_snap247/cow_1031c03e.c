/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "free_sbh_resize_block_1031c03e_1031c03e.c"

uint32_t cow_fn_1031c03e(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_cf = g->cf;
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_ecx = g->ecx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    const uint32_t in_of = g->of;
    const uint32_t in_pf = g->pf;
    const uint32_t in_sf = g->sf;
    const uint32_t in_zf = g->zf;
    const uint32_t arg_0x8 = (uint32_t)(rd32(g->esp + 0x8u));
    const uint32_t arg_0xb = (uint32_t)(rd32(g->esp + 0xbu));
    const uint32_t arg_0xc = (uint32_t)(rd32(g->esp + 0xcu));
    const uint32_t arg_0xf = (uint32_t)(rd32(g->esp + 0xfu));
    uint32_t out_ebp_v = g->ebp;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    uint32_t r = free_sbh_resize_block_1031c03e(pnx_entry, arg1, in_cf, in_eax, in_ebx, in_ecx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, arg_0x8, arg_0xb, arg_0xc, arg_0xf, &out_ebp_v, &out_ebx_v, &out_edi_v, &out_edx_v, &out_esi_v);
    g->ebp = out_ebp_v;
    g->ebx = out_ebx_v;
    g->edi = out_edi_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1031c03e(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031c03e(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
