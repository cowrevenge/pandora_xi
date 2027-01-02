/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcb60 */
#define XI_TYPED
#include "gamepad_config_window_resume_wrapper_101bcb60.h"
#include "gamepad_config_window_resume_101bcc30.h"

uint32_t gamepad_config_window_resume_wrapper(uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t ecx;
    if (g_10662dbc != 0)
    {
        ecx = g_10662dbc;
        goto L_101bcb70;
    }
    return 1u;
L_101bcb70:;
    {
        pnx_callee_eax = in_eax;
        return (XI_AT(0) gamepad_config_window_resume(0u, (struct o_101bcc30_1 *)ecx, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fs_base, (struct o_101bcc30_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gamepad_config_window_resume_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) gamepad_config_window_resume_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
