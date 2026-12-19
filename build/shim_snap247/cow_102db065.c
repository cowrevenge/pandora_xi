/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CD3DXImage_scalar_deleting_dtor_102db065.c"

uint32_t cow_fn_102db065(Guest* g, uint32_t sp0, uint32_t self)
{
    /* params arrive from the adapter: self */
    const uint32_t eax = g->eax;
    const uint32_t ecx = g->ecx;
    const uint32_t edx = g->edx;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = CD3DXImage_scalar_deleting_dtor(XI_PTR(unsigned char *, self), eax, ecx, edx, arg_0x4, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102db065(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t self = g->ecx;

    const uint32_t result = cow_fn_102db065(g, sp0, self);

    g->esp = sp0;
    rt_return(g, result, 4u);   /* ret 4 */
}
/* COW_ADAPTER END */
