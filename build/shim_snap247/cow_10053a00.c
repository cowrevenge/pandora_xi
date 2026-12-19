/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "Generator_StopGenerators_10053a00.c"

uint32_t DeleteClone_11YmGeneraterFP7XiActorP7XiActorcP11YmGenerater(Guest* g)
{
    double pnx_st_v[8];
    unsigned pnx_top_v = 0u;
    for (unsigned i = 0; i < 8u; ++i) pnx_st_v[i] = g->st[i];
    pnx_top_v = g->top;
    const uint32_t pnx_fcw_v = g->fcw;
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg4 = rd32(g->esp + 0x10u);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_af = g->af;
    const uint32_t in_cf = g->cf;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_fswx = g->fswx;
    const uint32_t in_of = g->of;
    const uint32_t in_pf = g->pf;
    const uint32_t in_sf = g->sf;
    const uint32_t in_zf = g->zf;
    uint32_t out_af_v = g->af;
    uint32_t out_cf_v = g->cf;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ebp_v = g->ebp;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    uint32_t out_of_v = g->of;
    uint32_t out_pf_v = g->pf;
    uint32_t out_sf_v = g->sf;
    uint32_t out_zf_v = g->zf;
    uint32_t r = Generator_StopGenerators(self, arg4, arg1, arg2, arg3, in_af, in_cf, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, pnx_st_v, &pnx_top_v, pnx_fcw_v, &out_af_v, &out_cf_v, &out_eax_v, &out_ebp_v, &out_ebx_v, &out_edi_v, &out_edx_v, &out_esi_v, &out_of_v, &out_pf_v, &out_sf_v, &out_zf_v);
    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];
    g->top = pnx_top_v;
    g->af = (uint8_t)out_af_v;
    g->cf = (uint8_t)out_cf_v;
    g->eax = out_eax_v;
    g->ebp = out_ebp_v;
    g->ebx = out_ebx_v;
    g->edi = out_edi_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
    g->of = (uint8_t)out_of_v;
    g->pf = (uint8_t)out_pf_v;
    g->sf = (uint8_t)out_sf_v;
    g->zf = (uint8_t)out_zf_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10053a00(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = DeleteClone_11YmGeneraterFP7XiActorP7XiActorcP11YmGenerater(g);
    g->esp = sp0;
    rt_return(g, r, 16u);
}
/* COW_ADAPTER END */
