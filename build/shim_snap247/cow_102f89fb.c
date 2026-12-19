/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "D3DX_crc32_102f89fb.c"

uint32_t cow_fn_102f89fb(Guest* g, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t sp0)
{
    /* params arrive from the adapter: arg0, arg1, arg2 */
    const uint32_t arg_0xc = (uint32_t)(rd32(g->esp + 0xcu));
    uint32_t out_edx_v = g->edx;
    uint32_t r = D3DX_crc32(arg0, arg1, arg2, arg_0xc, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102f89fb(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t arg0 = rd32(sp0 + 4u);
    const uint32_t arg1 = rd32(sp0 + 8u);
    const uint32_t arg2 = rd32(sp0 + 12u);

    const uint32_t result = cow_fn_102f89fb(g, arg0, arg1, arg2, sp0);

    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
