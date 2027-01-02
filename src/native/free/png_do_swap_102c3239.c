/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3239 */
#define XI_TYPED
#include "png_do_swap_102c3239.h"

void png_do_swap(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_edx)
{
    *out_edx = param_1;
    uint8_t uVar1;
    uint32_t iVar2;
    if ((((int8_t)((struct o_102c3239_0 *)param_1)->f_9) == '\x10') && (iVar2 = ((uint32_t)((struct o_102c3239_0 *)param_1)->f_a) * ((struct o_102c3239_0 *)param_1)->f_0, iVar2 != 0))
    {
        do
        {
            uVar1 = ((struct o_100024f0_v27 *)param_2)->f_0;
            ((struct o_100024f0_v27 *)param_2)->f_0 = (uint8_t)((struct o_100024f0_v27 *)param_2)->f_1;
            ((struct o_100024f0_v27 *)param_2)->f_1 = (uint8_t)uVar1;
            param_2 = (uintptr_t)((((struct o_100024f0_v27 *)param_2) + (1)));
            iVar2 = iVar2 + (-1);
        }
        while (iVar2 != 0);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_swap(a0, a1, a2) png_do_swap((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
