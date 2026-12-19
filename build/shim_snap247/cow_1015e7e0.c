/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMenuMng_SearchCurMCD_1015e7e0.c"

uint32_t cow_fn_1015e7e0(Guest* g, uint32_t self, uint32_t sp0)
{
    /* params arrive from the adapter: self */
    uint32_t r = CTkMenuMng_SearchCurMCD(XI_PTR(unsigned char *, self));
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1015e7e0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t self = g->ecx;
    const uint32_t result = cow_fn_1015e7e0(g, self, sp0);
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
