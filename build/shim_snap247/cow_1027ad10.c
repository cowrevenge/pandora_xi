/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "StAvatarControlCameraUpdate_do_CrossProduct_1027ad10.c"

void cow_fn_1027ad10(Guest* g)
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
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_fswx = g->fswx;
    const uint32_t machine_edi = g->edi;
    const uint32_t arg_0xc = (uint32_t)(rd32(g->esp + 0xcu));
    const float arg_0x10 = xi_as_f32(rd32(g->esp + 0x10u));
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    StAvatarControlCameraUpdate_do_CrossProduct(pnx_entry, arg1, arg2, in_edi, in_edx, in_esi, in_fswx, machine_edi, arg_0xc, arg_0x10, pnx_st_v, &pnx_top_v, pnx_fcw_v, &out_eax_v, &out_ecx_v, &out_edi_v, &out_edx_v, &out_esi_v);
    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];
    g->top = pnx_top_v;
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edi = out_edi_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1027ad10(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1027ad10(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
