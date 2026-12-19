/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "FsTextInput_fn_101b7260_101b7260.c"

uint32_t cow_fn_101b7260(Guest* g, uint32_t self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    /* params arrive from the adapter: self, a1, a2, a3, a4, a5, a6 */
    const uint32_t eax = g->eax;
    const uint32_t edx = g->edx;
    uint32_t out_eax_v = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = FsTextInput_fn_101b7260(XI_CAST(struct FsTextInput *, self), a1, a2, a3, a4, a5, a6, eax, edx, &out_eax_v, &out_edx_v);
    g->eax = out_eax_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101b7260(Guest* g)
{
    const uint32_t sp0 = g->esp;

    const uint32_t self = g->ecx;
    const uint32_t a1 = rd32(sp0 + 0x04u);
    const uint32_t a2 = rd32(sp0 + 0x08u);
    const uint32_t a3 = rd32(sp0 + 0x0cu);
    const uint32_t a4 = rd32(sp0 + 0x10u);
    const uint32_t a5 = rd32(sp0 + 0x14u);
    const uint32_t a6 = rd32(sp0 + 0x18u);

    const uint32_t result = cow_fn_101b7260(g, self, a1, a2, a3, a4, a5, a6);

    g->esp = sp0;
    rt_return(g, result, 24u);   /* target pops 6 words */
}
/* COW_ADAPTER END */
