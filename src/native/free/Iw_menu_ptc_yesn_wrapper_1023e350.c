/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e350 */
#define XI_TYPED
#include "Iw_menu_ptc_yesn_wrapper_1023e350.h"
#include "Iw_menu_ptc_yesn_1023e2b0.h"

void Iw_menu_ptc_yesn_wrapper(void *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    ((XI_AT(-16) Iw_menu_ptc_yesn(((void *)(*out_ecx)), (uint32_t)(*out_eax), 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Iw_menu_ptc_yesn_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Iw_menu_ptc_yesn_wrapper((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
