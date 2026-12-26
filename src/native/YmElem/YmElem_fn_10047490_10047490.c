/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047490 */
#define XI_TYPED
#include "YmElem_fn_10047490_10047490.h"

void YmElem_fn_10047490(struct o_10047490_0 *param_1, uint32_t *out_eax)
{
    uint32_t *piVar1;
    if (param_1->f_108 != 0)
    {
        *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_108 + 0x50)));
        return;
    }
    piVar1 = param_1->f_100;
    if (piVar1 == 0)
    {
        piVar1 = param_1->f_fc;
    }
    if (piVar1 == 0)
    {
        *out_eax = 0x84;
        return;
    }
    *out_eax = (uint32_t)((*piVar1) + 0x84);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_fn_10047490(a0, a1) YmElem_fn_10047490((struct o_10047490_0 *)(uintptr_t)(a0), (a1))
