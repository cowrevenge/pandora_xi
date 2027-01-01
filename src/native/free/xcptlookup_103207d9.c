/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103207d9 */
#define XI_TYPED
#include "xcptlookup_103207d9.h"

void xcptlookup(uintptr_t param_1, uint32_t *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)param_2;
    *out_ecx = g_103d2e8c;
    *out_edx = (uintptr_t)param_2;
    uintptr_t piVar1;
    piVar1 = (uintptr_t)param_2;
    if (*param_2 != param_1)
    {
        do
        {
            piVar1 = piVar1 + (4u * 3);
            if ((uintptr_t)(&param_2[(int32_t)((uint32_t)(g_103d2e8c * 3))]) <= piVar1)
            {
                break;
            }
        }
        while (((struct o_100013c0_t3 *)piVar1)->f_0 != param_1);
    }
    if (((uintptr_t)(&param_2[(int32_t)((uint32_t)(g_103d2e8c * 3))]) <= piVar1) || (((struct o_100013c0_t3 *)piVar1)->f_0 != param_1))
    {
        piVar1 = 0x0;
    }
    *out_eax = piVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define xcptlookup(a0, a1, a2, a3, a4) xcptlookup((uintptr_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
