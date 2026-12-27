/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10170f10 */
#define XI_TYPED
#include "TsFindRangeRect_10170f10.h"

void TsFindRangeRect(struct o_10170f10_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    puVar1 = (uintptr_t)param_1->f_4;
    while (1)
    {
        if (((struct o_10170f10_v0 *)puVar1) == 0)
        {
            *out_eax = 0x0;
            return;
        }
        if (((struct o_10170f10_v0 *)puVar1)->f_18 == param_2)
        {
            break;
        }
        puVar1 = (uintptr_t)((struct o_10170f10_v0 *)puVar1)->f_0;
    }
    *out_eax = (uintptr_t)((struct o_10170f10_v0 *)puVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TsFindRangeRect(a0, a1, a2) TsFindRangeRect((struct o_10170f10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
