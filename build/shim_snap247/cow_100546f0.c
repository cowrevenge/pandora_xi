/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "ElemCurve_EvaluateEaseIn_100546f0.c"

uint32_t cow_fn_100546f0(Guest* g)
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
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t in_eax = g->eax;
    const uint32_t in_ecx = g->ecx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_fswx = g->fswx;
    const float arg_0x4 = xi_as_f32(rd32(g->esp + 0x4u));
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    uint32_t r = ElemCurve_EvaluateEaseIn(pnx_entry, self, arg2, in_eax, in_ecx, in_esi, in_fswx, arg_0x4, pnx_st_v, &pnx_top_v, pnx_fcw_v, &out_edx_v, &out_esi_v);
    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];
    g->top = pnx_top_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100546f0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_100546f0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 8u);
}
/* COW_ADAPTER END */
