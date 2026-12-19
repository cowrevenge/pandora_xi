/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "ZoneMap_FreeSlot_1017b110.c"

uint32_t cow_fn_1017b110(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_af = g->af;
    const uint32_t in_cf = g->cf;
    const uint32_t in_df = g->df;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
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
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t out_of_v = g->of;
    uint32_t out_pf_v = g->pf;
    uint32_t out_sf_v = g->sf;
    uint32_t out_zf_v = g->zf;
    uint32_t r = ZoneMap_FreeSlot(self, arg1, in_af, in_cf, in_df, in_ebp, in_ebx, in_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, &out_af_v, &out_cf_v, &out_eax_v, &out_ecx_v, &out_edx_v, &out_of_v, &out_pf_v, &out_sf_v, &out_zf_v);
    g->af = (uint8_t)out_af_v;
    g->cf = (uint8_t)out_cf_v;
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    g->of = (uint8_t)out_of_v;
    g->pf = (uint8_t)out_pf_v;
    g->sf = (uint8_t)out_sf_v;
    g->zf = (uint8_t)out_zf_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1017b110(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_1017b110(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
