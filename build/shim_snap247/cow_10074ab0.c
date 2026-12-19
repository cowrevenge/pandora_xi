/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CMoTask_Release_10074ab0.c"

uint32_t cow_fn_10074ab0(Guest* g, uint32_t self)
{
    /* params arrive from the adapter: self */
    uint32_t out_eax_v = g->eax;
    uint32_t r = CMoTask_Release(XI_PTR(unsigned char *, self), &out_eax_v);
    g->eax = out_eax_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10074ab0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_10074ab0(g, g->ecx);
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
