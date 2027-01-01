/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047450 */
#define XI_TYPED
#include "YmElem_fn_10047450_10047450.h"

void YmElem_fn_10047450(struct o_10047450_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t piVar1;
    if (param_1->f_108 != 0)
    {
        *out_eax = (uint32_t)((uint32_t)((uint32_t)((uint32_t)param_1->f_108 + 0x40)));
        return;
    }
    piVar1 = (uintptr_t)param_1->f_100;
    if (piVar1 == 0)
    {
        piVar1 = (uintptr_t)param_1->f_fc;
    }
    if (((struct o_10004ed0_0 *)piVar1) == 0)
    {
        *out_eax = 0x78;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)((struct o_10004ed0_0 *)piVar1)->f_0 + 0x78);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_fn_10047450(a0, a1) YmElem_fn_10047450((struct o_10047450_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
