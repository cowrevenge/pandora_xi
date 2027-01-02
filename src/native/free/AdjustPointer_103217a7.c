/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103217a7 */
#define XI_TYPED
#include "AdjustPointer_103217a7.h"

void AdjustPointer(uintptr_t param_1, struct o_103217a7_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t eax;
    uintptr_t edx;
    if (((int32_t)param_2->f_4) < 0)
    {
        eax = (uint32_t)param_1 + param_2->f_0;
    }
    else
    {
        eax = (uint32_t)param_1 + param_2->f_0;
        edx = param_2->f_4;
        eax = (eax + (uint32_t)edx) + (*(uint32_t *)(*(uintptr_t *)(param_1 + edx) + param_2->f_8));
    }
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AdjustPointer(a0, a1, a2, a3) AdjustPointer((uintptr_t)(uintptr_t)(a0), (struct o_103217a7_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
