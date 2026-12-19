/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMsgWinData_AddLogString_10128ce0.c"

uint32_t cow_fn_10128ce0(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_af = g->af;
    const uint32_t in_cf = g->cf;
    const uint32_t in_df = g->df;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_of = g->of;
    const uint32_t in_pf = g->pf;
    const uint32_t in_sf = g->sf;
    const uint32_t in_zf = g->zf;
    const uint32_t machine_ebp = g->ebp;
    const uint32_t machine_ebx = g->ebx;
    const uint32_t machine_edi = g->edi;
    const uint32_t machine_esi = g->esi;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    const uint32_t arg_0x8 = (uint32_t)(rd32(g->esp + 0x8u));
    const uint32_t arg_0xc = (uint32_t)(rd32(g->esp + 0xcu));
    const uint32_t arg_0x10 = (uint32_t)(rd32(g->esp + 0x10u));
    const uint32_t arg_0x14 = (uint32_t)(rd32(g->esp + 0x14u));
    uint32_t out_eax_v = g->eax;
    uint32_t out_ebp_v = g->ebp;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    uint32_t r = CTkMsgWinData_AddLogString(pnx_entry, self, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, machine_ebp, machine_ebx, machine_edi, machine_esi, arg_0x4, arg_0x8, arg_0xc, arg_0x10, arg_0x14, &out_eax_v, &out_ebp_v, &out_ebx_v, &out_ecx_v, &out_edi_v, &out_edx_v, &out_esi_v);
    g->eax = out_eax_v;
    g->ebp = out_ebp_v;
    g->ebx = out_ebx_v;
    g->ecx = out_ecx_v;
    g->edi = out_edi_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10128ce0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10128ce0(g);
    g->esp = sp0;
    rt_return(g, r, 20u);
}
/* COW_ADAPTER END */
