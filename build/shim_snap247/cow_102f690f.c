/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "D3DX_jpeg_destroy_102f690f.c"

uint32_t cow_fn_102f690f(Guest* g, uint32_t param)
{
    /* params arrive from the adapter: param */
    unsigned char *saved_ecx = XI_PTR(unsigned char *, g->ecx);
    const uint32_t saved_ebp = g->ebp;
    const uint32_t saved_ebx = g->ebx;
    const uint32_t saved_edi = g->edi;
    const uint32_t saved_edx = g->edx;
    const uint32_t saved_esi = g->esi;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ebp_v = g->ebp;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    uint32_t r = D3DX_jpeg_destroy(param, saved_ecx, saved_ebp, saved_ebx, saved_edi, saved_edx, saved_esi, &out_eax_v, &out_ebp_v, &out_ebx_v, &out_ecx_v, &out_edi_v, &out_edx_v, &out_esi_v);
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
void cow_adapter_102f690f(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t param = rd32(sp0 + 4u);
    const uint32_t result = cow_fn_102f690f(g, param);
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
