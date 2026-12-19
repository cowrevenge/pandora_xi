/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "KzMotionQueList_KzMotionQueList_DeleteAll_f_1001b170.c"

uint32_t cow_fn_1001b170(Guest* g)
{
    struct KzMotionQueList *self = XI_CAST(struct KzMotionQueList *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    uint32_t out_eax_v = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = (KzMotionQueList_KzMotionQueList_DeleteAll_f(self, arg1, in_eax, in_edx, &out_eax_v, &out_edx_v), 0u);
    g->eax = out_eax_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1001b170(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_1001b170(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
