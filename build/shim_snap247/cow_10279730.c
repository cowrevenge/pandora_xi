/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "sqmdModelGetObjectByIndex_10279730.c"

uint32_t cow_fn_10279730(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = sqmdModelGetObjectByIndex(self, arg1, arg2, arg3, in_eax, in_edx, &out_eax_v, &out_ecx_v, &out_edx_v);
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10279730(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_10279730(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
