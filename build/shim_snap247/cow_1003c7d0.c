/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "YmGenerater_check_attachment_kinds_1003c7d0.c"

uint32_t cow_fn_1003c7d0(Guest* g)
{
    double pnx_st_v[8];
    unsigned pnx_top_v = 0u;
    for (unsigned i = 0; i < 8u; ++i) pnx_st_v[i] = g->st[i];
    pnx_top_v = g->top;
    const uint32_t pnx_fcw_v = g->fcw;
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edx = g->edx;
    const float arg_0x8 = xi_as_f32(rd32(g->esp + 0x8u));
    uint32_t out_edx_v = g->edx;
    uint32_t r = YmGenerater_check_attachment_kinds(self, arg1, in_eax, in_ebx, in_edx, arg_0x8, pnx_st_v, &pnx_top_v, pnx_fcw_v, &out_edx_v);
    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];
    g->top = pnx_top_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1003c7d0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_1003c7d0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 8u);
}
/* COW_ADAPTER END */
