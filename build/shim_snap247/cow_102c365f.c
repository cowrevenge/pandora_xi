/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "png_calculate_crc_102c365f.c"

void cow_fn_102c365f(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_edx_v = g->edx;
    png_calculate_crc(self, arg1, arg2, arg3, in_edx, in_esi, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102c365f(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_102c365f(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
