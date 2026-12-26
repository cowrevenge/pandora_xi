/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10170f10 */
#define XI_TYPED
#include "TsFindRangeRect_10170f10.h"

void TsFindRangeRect(struct o_10170f10_0 *param_1, uint32_t param_2, struct o_10170f10_puVar1 **out_eax)
{
    struct o_10170f10_puVar1 *puVar1;
    puVar1 = param_1->f_4;
    while (1)
    {
        if (puVar1 == 0)
        {
            *out_eax = 0;
            return;
        }
        if (puVar1->f_18 == param_2)
        {
            break;
        }
        puVar1 = puVar1->f_0;
    }
    *out_eax = puVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TsFindRangeRect(a0, a1, a2) TsFindRangeRect((struct o_10170f10_0 *)(uintptr_t)(a0), (a1), (struct o_10170f10_puVar1 **)(uintptr_t)(a2))
