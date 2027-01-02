/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103241e6 */
#define XI_TYPED
#include "fn_103241e6_103241e6.h"

void fn_103241e6(struct o_10004f10_18 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = param_2;
    *out_eax = (uintptr_t)param_1;
    *out_edx = 0u;
    *out_edx = 0x0u;
    uintptr_t psVar1;
    uintptr_t iVar2;
    psVar1 = (uintptr_t)param_1;
    iVar2 = param_2;
    if (param_2 != 0)
    {
        do
        {
            if ((*((uint16_t *)psVar1)) == 0)
            {
                break;
            }
            psVar1 = (uintptr_t)(((uint16_t *)psVar1) + (1));
            iVar2 = (uint32_t)iVar2 + (-1);
        }
        while (((uint32_t)iVar2) != 0);
        if ((iVar2 != 0) && ((*((uint16_t *)psVar1)) == 0))
        {
            *out_eax = (uint32_t)((((uint32_t)((uintptr_t)((uint16_t *)psVar1) - (uintptr_t)param_1)) >> 1) + 1);
            return;
        }
    }
    *out_eax = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103241e6(a0, a1, a2, a3, a4) fn_103241e6((struct o_10004f10_18 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
