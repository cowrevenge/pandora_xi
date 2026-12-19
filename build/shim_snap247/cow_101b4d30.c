/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "FsTextBuffer_backspace_101b4d30.c"

uint32_t cow_fn_101b4d30(Guest* g, uint32_t self)
{
    /* params arrive from the adapter: self */
    const uint32_t in_df = g->df;
    const uint32_t in_eax = g->eax;
    const uint32_t in_ecx = g->ecx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    uint32_t r = FsTextBuffer_backspace(XI_PTR(unsigned char *, self), in_df, in_eax, in_ecx, in_edi, in_esi);
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101b4d30(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_101b4d30(g, g->ecx);
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
