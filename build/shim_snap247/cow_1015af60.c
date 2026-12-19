/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkItemData_LoadItemDataNow_NOICON_shared_step_1015af60.c"

uint32_t cow_fn_1015af60(Guest* g, uint32_t self)
{
    /* params arrive from the adapter: self */
    const uint32_t eax = g->eax;
    const uint32_t ecx = g->ecx;
    const uint32_t esi = g->esi;
    const uint32_t in_eax = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = CTkItemData_LoadItemDataNow_NOICON_shared_step(XI_PTR(unsigned char *, self), eax, ecx, esi, in_eax, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1015af60(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_1015af60(g, g->ecx);
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
