/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcca0 */
#define XI_TYPED
#include "gamepad_config_launch_wrapper_101bcca0.h"
#include "gamepad_config_launch_101bccb0.h"

void gamepad_config_launch_wrapper(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = param_1;
    (XI_AT(-4) gamepad_config_launch(0u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gamepad_config_launch_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gamepad_config_launch_wrapper((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
