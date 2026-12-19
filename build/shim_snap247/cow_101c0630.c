/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "TextInputFiles_SubmitPath3F4Kind3_101c0630.c"

uint32_t cow_fn_101c0630(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg4 = rd32(g->esp + 0x10u);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_af = g->af;
    const uint32_t in_cf = g->cf;
    const uint32_t in_df = g->df;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    const uint32_t in_of = g->of;
    const uint32_t in_pf = g->pf;
    const uint32_t in_sf = g->sf;
    const uint32_t in_zf = g->zf;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    uint32_t r = TextInputFiles_SubmitPath3F4Kind3(self, arg4, arg1, arg2, arg3, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, &out_edi_v, &out_edx_v, &out_esi_v);
    g->edi = out_edi_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101c0630(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_101c0630(g);
    g->esp = sp0;
    rt_return(g, r, 16u);
}
/* COW_ADAPTER END */
