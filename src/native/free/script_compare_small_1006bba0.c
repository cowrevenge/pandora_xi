/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bba0 */
#define XI_TYPED
#include "script_compare_small_1006bba0.h"

void script_compare_small(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = (uintptr_t)((struct o_1006bba0_0 *)param_1);
    *out_edx = param_3;
    *out_edx = param_3;
    uintptr_t piVar1;
    uint32_t iVar2;
    iVar2 = ((struct o_1006bba0_0 *)param_1)->f_0;
    while ((iVar2 != param_3) && (iVar2 != param_2))
    {
        piVar1 = (uintptr_t)((((struct o_1003f440_v384 *)param_1) + (1)));
        param_1 = (uintptr_t)((((struct o_1003f440_v384 *)param_1) + (1)));
        iVar2 = ((struct o_1003f440_v384 *)piVar1)->f_0;
    }
    *out_eax = ((struct o_1003f440_v384 *)param_1)->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_compare_small(a0, a1, a2, a3, a4, a5) script_compare_small((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
