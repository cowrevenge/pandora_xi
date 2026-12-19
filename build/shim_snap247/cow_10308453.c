/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "D3DX_jinit_1pass_quantizer_10308453.c"

void cow_fn_10308453(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_cf = g->cf;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_of = g->of;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    D3DX_jinit_1pass_quantizer(self, arg1, in_cf, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, &out_eax_v, &out_ecx_v, &out_edx_v, &out_esi_v);
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10308453(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_10308453(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
