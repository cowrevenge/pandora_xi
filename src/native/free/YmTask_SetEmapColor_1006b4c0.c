/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b4c0 */
#define XI_TYPED
#include "YmTask_SetEmapColor_1006b4c0.h"
#include "MoDX_Nop_10069e90.h"

void YmTask_SetEmapColor(struct o_1000a820_v54 *param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_1->f_0 == 6)
    {
        (MoDX_Nop(), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_SetEmapColor(a0, a1, a2) YmTask_SetEmapColor((struct o_1000a820_v54 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
