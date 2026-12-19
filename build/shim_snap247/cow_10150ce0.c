/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "TargetMenu_SetText_10150ce0.c"

uint32_t cow_fn_10150ce0(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_edx_v = g->edx;
    uint32_t r = (TargetMenu_SetText(self, arg1, arg2, in_eax, in_edx, in_esi, &out_edx_v), 0u);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10150ce0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_10150ce0(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
