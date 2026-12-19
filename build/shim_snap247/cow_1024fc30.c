/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "StAvatar_AdvanceTimers_1024fc30.c"

void StAvatarScaleUpdate_FP8StAvatari(Guest* g)
{
    double pnx_st_v[8];
    unsigned pnx_top_v = 0u;
    for (unsigned i = 0; i < 8u; ++i) pnx_st_v[i] = g->st[i];
    pnx_top_v = g->top;
    const uint32_t pnx_fcw_v = g->fcw;
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    const uint32_t in_fswx = g->fswx;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    const uint32_t arg_0x8 = (uint32_t)(rd32(g->esp + 0x8u));
    uint32_t out_eax_v = g->eax;
    uint32_t out_ebp_v = g->ebp;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    StAvatar_AdvanceTimers(self, in_ebp, in_ebx, in_edi, in_esi, in_fswx, arg_0x4, arg_0x8, pnx_st_v, &pnx_top_v, pnx_fcw_v, &out_eax_v, &out_ebp_v, &out_ebx_v, &out_ecx_v, &out_edi_v, &out_edx_v);
    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];
    g->top = pnx_top_v;
    g->eax = out_eax_v;
    g->ebp = out_ebp_v;
    g->ebx = out_ebx_v;
    g->ecx = out_ecx_v;
    g->edi = out_edi_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1024fc30(Guest* g)
{
    const uint32_t sp0 = g->esp;
    StAvatarScaleUpdate_FP8StAvatari(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
