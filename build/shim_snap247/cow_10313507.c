/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "free_snprintf_10313507_10313507.c"

uint32_t cow_fn_10313507(Guest* g, uint32_t sp0, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    /* params arrive from the adapter: arg0, arg1, arg2, arg3 */
    const uint32_t ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_sf = g->sf;
    const uint32_t in_zf = g->zf;
    uint32_t r = free_snprintf_10313507(arg0, arg1, arg2, arg3, ebp, in_ebx, in_edi, in_edx, in_esi, in_sf, in_zf);
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10313507(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t arg0 = rd32(sp0 + 4u);
    const uint32_t arg1 = rd32(sp0 + 8u);
    const uint32_t arg2 = rd32(sp0 + 12u);
    const uint32_t arg3 = rd32(sp0 + 16u);

    const uint32_t result = cow_fn_10313507(g, sp0, arg0, arg1, arg2, arg3);

    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
