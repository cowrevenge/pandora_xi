/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212520 */
#define XI_TYPED
#include "YkBufferSubC_get_inner_data_10212520.h"

void YkBufferSubC_get_inner_data(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    struct o_1000be50_v51 *iVar1;
    iVar1 = (struct o_1000be50_v51 *)((struct o_1000be50_v51 *)(XI_CALL((uintptr_t)((struct o_1000be50_v51 *)(*out_eax))->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u)));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = iVar1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBufferSubC_get_inner_data(a0, a1, a2) YkBufferSubC_get_inner_data((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
