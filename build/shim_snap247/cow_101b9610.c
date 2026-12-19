/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "FsSleeper_alarm_101b9610.c"

uint32_t cow_fn_101b9610(Guest* g, uint32_t self)
{
    /* params arrive from the adapter: self */
    const uint32_t eax = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = FsSleeper_alarm(XI_PTR(unsigned char *, self), eax, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101b9610(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_101b9610(g, g->ecx);
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
