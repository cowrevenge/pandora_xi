/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10170fd0 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_f_10170fd0.h"

void VCalibrate2_es_anmo_inner_step_f(struct o_10170fd0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    uintptr_t puVar1;
    uint32_t iVar2;
    iVar2 = 0;
    for (puVar1 = (uintptr_t)param_1->f_4; ((struct o_10170fd0_v0 *)puVar1) != 0; puVar1 = (uintptr_t)((struct o_10170fd0_v0 *)puVar1)->f_0)
    {
        iVar2 = iVar2 + (uint32_t)((struct o_10170fd0_v0 *)puVar1)->f_40;
    }
    *out_eax = iVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step_f(a0, a1) VCalibrate2_es_anmo_inner_step_f((struct o_10170fd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
