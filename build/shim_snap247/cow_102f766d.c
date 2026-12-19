/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "D3DX_png_free_102f766d.c"

uint32_t cow_fn_102f766d(Guest* g, uint32_t param1, uint32_t param2)
{
    /* params arrive from the adapter: param1, param2 */
    const uint32_t eax = g->eax;
    const uint32_t ecx = g->ecx;
    const uint32_t edx = g->edx;
    const uint32_t in_eax = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = D3DX_png_free(param1, param2, eax, ecx, edx, in_eax, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102f766d(Guest* g)
{
    const uint32_t sp0 = g->esp;

    const uint32_t param1 = rd32(sp0 + 4u);
    uint32_t param2 = 0u;

    /* The original only reads [esp + 8] if [esp + 4] is non-zero. */
    if (param1 != 0u)
    {
        param2 = rd32(sp0 + 8u);
    }

    const uint32_t result = cow_fn_102f766d(g, param1, param2);

    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
