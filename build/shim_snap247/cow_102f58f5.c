/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "D3DX_jcopy_sample_rows_102f58f5.c"

void cow_fn_102f58f5(Guest* g, uint32_t sp0, uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4, int32_t param5)
{
    /* params arrive from the adapter: param1, param2, param3, param4, param5 */
    const uint32_t ebp = g->ebp;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_esi = g->esi;
    D3DX_jcopy_sample_rows(param1, param2, param3, param4, param5, ebp, in_ebp, in_ebx, in_edi, in_esi);
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102f58f5(Guest* g)
{
    const uint32_t sp0 = g->esp;

    const uint32_t param1 = rd32(sp0 + 4u);
    const uint32_t param2 = rd32(sp0 + 8u);
    const uint32_t param3 = rd32(sp0 + 12u);
    const uint32_t param4 = rd32(sp0 + 16u);
    const int32_t  param5 = (int32_t)rd32(sp0 + 20u);

    /* param6 is only read by the original when param5 > 0. */
    const uint32_t param6 = ((int32_t)param5 > 0) ? rd32(sp0 + 24u) : 0u;

    cow_fn_102f58f5(g, sp0, param1, param2, param3, param4, param5);

    (void)param6;

    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
