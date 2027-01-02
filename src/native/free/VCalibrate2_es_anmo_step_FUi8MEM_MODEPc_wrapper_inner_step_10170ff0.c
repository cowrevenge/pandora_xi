/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10170ff0 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_inner_step_10170ff0.h"

void VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_inner_step(struct o_10170ff0_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax)
{
    *out_eax = in_ecx;
    param_1->f_0 = (struct o_1000d080_v0 *)c_1033666c;
    param_1->f_1a8 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_inner_step(a0, a1, a2) VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_inner_step((struct o_10170ff0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
