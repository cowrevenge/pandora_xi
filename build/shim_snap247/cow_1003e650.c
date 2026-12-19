/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "SkyDome_AddToByte0_1003e650.c"

uint32_t cow_fn_1003e650(Guest* g, uint32_t self, uint32_t arg)
{
    /* params arrive from the adapter: self, arg */
    const uint32_t in_eax = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = SkyDome_AddToByte0(XI_PTR(unsigned char *, self), arg, in_eax, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1003e650(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_1003e650(g, g->ecx, rd32(sp0 + 4u));
    g->esp = sp0;
    rt_return(g, result, 4u);
}
/* COW_ADAPTER END */
