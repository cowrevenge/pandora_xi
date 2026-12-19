/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "Allocator_Generic_10311bfb.c"

uint32_t cow_fn_10311bfb(Guest* g, uint32_t size)
{
    /* params arrive from the adapter: size */
    const uint32_t in_eax = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = Allocator_Generic(size, in_eax, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10311bfb(Guest* g)
{
    const uint32_t sp0 = g->esp;

    /*
     * Although the contract reports stack_args=0 (bare ret), the original
     * instruction stream reads the first stack argument at [esp + 4]:
     *   push 1
     *   push dword ptr [esp + 8]   ; after push 1, this is [sp0 + 4]
     */
    const uint32_t size = rd32(sp0 + 4u);

    const uint32_t result = cow_fn_10311bfb(g, size);

    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
