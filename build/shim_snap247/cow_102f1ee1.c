/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "D3DX_png_set_sRGB_102f1ee1.c"

uint32_t cow_fn_102f1ee1(Guest* g, uint32_t entry_eax, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    /* params arrive from the adapter: entry_eax, arg1, arg2, arg3 */
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = D3DX_png_set_sRGB(entry_eax, arg1, arg2, arg3, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102f1ee1(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t entry_eax = g->eax;

    const uint32_t arg1 = rd32(sp0 + 4u);
    uint32_t arg2 = 0u;
    uint32_t arg3 = 0u;

    if (arg1 != 0u)
    {
        arg2 = rd32(sp0 + 8u);
        if (arg2 != 0u)
        {
            arg3 = rd8(sp0 + 0xcu);
        }
    }

    const uint32_t result = cow_fn_102f1ee1(g, entry_eax, arg1, arg2, arg3);

    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
