/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "D3DX_png_read_image_102efa3a.c"

void cow_fn_102efa3a(Guest* g)
{
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edx = g->edx;
    const uint32_t in_of = g->of;
    const uint32_t in_pf = g->pf;
    const uint32_t in_sf = g->sf;
    const uint32_t in_zf = g->zf;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    uint32_t out_eax_v = g->eax;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    D3DX_png_read_image(arg2, in_ebx, in_edx, in_of, in_pf, in_sf, in_zf, arg_0x4, &out_eax_v, &out_ebx_v, &out_ecx_v, &out_edx_v);
    g->eax = out_eax_v;
    g->ebx = out_ebx_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102efa3a(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_102efa3a(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
