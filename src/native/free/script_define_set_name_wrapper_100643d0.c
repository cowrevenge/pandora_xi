/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100643d0 */
#define XI_TYPED
#include "script_define_set_name_wrapper_100643d0.h"
#include "script_define_set_name_10064360.h"

void script_define_set_name_wrapper(struct o_100642b0_1 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    ((XI_AT(-12) script_define_set_name((struct o_10064360_0 *)param_1, param_2, 0u, 0u, 0u)), 0u);
    param_1->f_10 = 2;
    param_1->f_18 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_define_set_name_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) script_define_set_name_wrapper((struct o_100642b0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
