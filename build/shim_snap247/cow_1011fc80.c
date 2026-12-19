/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "YmMenuShape_ExtraDraw_1011fc80.c"

uint32_t cow_fn_1011fc80(Guest* g)
{
    double pnx_st_v[8];
    unsigned pnx_top_v = 0u;
    for (unsigned i = 0; i < 8u; ++i) pnx_st_v[i] = g->st[i];
    pnx_top_v = g->top;
    const uint32_t pnx_fcw_v = g->fcw;
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg4 = rd32(g->esp + 0x10u);
    const uint32_t arg5 = rd32(g->esp + 0x14u);
    const uint32_t arg7 = rd32(g->esp + 0x1cu);
    const uint32_t arg8 = rd32(g->esp + 0x20u);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_fswx = g->fswx;
    const uint32_t machine_ebp = g->ebp;
    const uint32_t machine_ebx = g->ebx;
    const uint32_t machine_edi = g->edi;
    const uint32_t machine_esi = g->esi;
    const float arg_0xc = xi_as_f32(rd32(g->esp + 0xcu));
    const float arg_0x10 = xi_as_f32(rd32(g->esp + 0x10u));
    const uint32_t arg_0x18 = (uint32_t)(rd32(g->esp + 0x18u));
    uint32_t out_eax_v = g->eax;
    uint32_t out_ebp_v = g->ebp;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    uint32_t r = (YmMenuShape_ExtraDraw(pnx_entry, self, arg4, arg5, arg7, arg8, arg1, arg2, arg3, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, machine_ebp, machine_ebx, machine_edi, machine_esi, arg_0xc, arg_0x10, arg_0x18, pnx_st_v, &pnx_top_v, pnx_fcw_v, &out_eax_v, &out_ebp_v, &out_ebx_v, &out_ecx_v, &out_edi_v, &out_edx_v, &out_esi_v), 0u);
    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];
    g->top = pnx_top_v;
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
void cow_adapter_1011fc80(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1011fc80(g);
    g->esp = sp0;
    rt_return(g, r, 32u);
}
/* COW_ADAPTER END */
