/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "D3DX_jinit_merged_upsampler_10306970.c"

void cow_fn_10306970(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t arg_0x18 = (uint32_t)(rd32(g->esp + 0x18u));
    const uint32_t arg_0x1c = (uint32_t)(rd32(g->esp + 0x1cu));
    const uint32_t arg_0x20 = (uint32_t)(rd32(g->esp + 0x20u));
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    D3DX_jinit_merged_upsampler(self, arg1, in_edi, in_edx, arg_0x18, arg_0x1c, arg_0x20, &out_eax_v, &out_ecx_v, &out_edx_v);
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10306970(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_10306970(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
