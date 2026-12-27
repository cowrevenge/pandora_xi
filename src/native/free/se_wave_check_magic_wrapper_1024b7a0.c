/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b7a0 */
#define XI_TYPED
#include "se_wave_check_magic_wrapper_1024b7a0.h"
#include "se_wave_check_magic_1024ab70.h"

void se_wave_check_magic_wrapper(struct o_1024b7a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_eax = (XI_AT(-20) se_wave_check_magic((uintptr_t)param_1->f_0, param_1->f_4, param_1->f_8, (uintptr_t)param_1->f_c, 0u, 0u, 0u, 0u, 0u, (uintptr_t)param_1->f_0, param_1->f_4, param_1->f_c, out_eax, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_wave_check_magic_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) se_wave_check_magic_wrapper((struct o_1024b7a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
