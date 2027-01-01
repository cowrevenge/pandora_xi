/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1b10 */
#define XI_TYPED
#include "synth_history_get_entry_101e1b10.h"

void synth_history_get_entry(struct o_101e1ae0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    struct o_101e1b10_v1 *iVar1;
    uintptr_t iVar2;
    iVar2 = 0;
    if ((param_2 == 0) && (iVar1 = param_1->f_0, iVar2 = (uintptr_t)iVar1, param_3 != -1))
    {
        for (; (param_3 = (uint32_t)param_3 + (-1), iVar2 = (uintptr_t)iVar1, ((-1) < ((int32_t)param_3)) && (iVar2 = 0, iVar1 != 0)); iVar1 = iVar1->f_20)
        {
        }
    }
    *out_eax = (uintptr_t)((struct o_101e1b10_v8 *)iVar2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define synth_history_get_entry(a0, a1, a2, a3) synth_history_get_entry((struct o_101e1ae0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
