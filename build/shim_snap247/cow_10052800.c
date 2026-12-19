/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "GeneratorClone_Set3Dwords_10052800.c"

uint32_t cow_fn_10052800(Guest* g, uint32_t self, uint32_t arg1, uint32_t arg2, uint32_t sp0)
{
    /* params arrive from the adapter: self, arg1, arg2 */
    const uint32_t eax = rd32(g->esp + 0xcu);
    uint32_t out_edx_v = g->edx;
    uint32_t r = GeneratorClone_Set3Dwords(XI_PTR(unsigned char *, self), arg1, arg2, eax, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10052800(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t self = g->ecx;
    const uint32_t arg1 = rd32(sp0 + 4u);
    const uint32_t arg2 = rd32(sp0 + 8u);

    const uint32_t result = cow_fn_10052800(g, self, arg1, arg2, sp0);

    g->esp = sp0;
    rt_return(g, result, 12u);
}
/* COW_ADAPTER END */
