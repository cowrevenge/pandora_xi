/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CD3DXLockSurface_dtor_102e1021.c"

uint32_t cow_fn_102e1021(Guest* g, uint32_t self)
{
    /* params arrive from the adapter: self */
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    uint32_t out_edx_v = g->edx;
    uint32_t r = CD3DXLockSurface_dtor(XI_PTR(unsigned char *, self), in_eax, in_ebx, in_edi, in_esi, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102e1021(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t self = g->ecx;
    const uint32_t result = cow_fn_102e1021(g, self);
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
