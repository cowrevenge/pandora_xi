/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcb60 */
#define XI_TYPED
#include "gamepad_config_window_resume_wrapper_101bcb60.h"

/* not converted yet: gamepad_config_window_resume */
#ifdef XI_JUDGE32
#include "gamepad_config_window_resume_101bcc30.h"
#define gamepad_config_window_resume(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(gamepad_config_window_resume)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t gamepad_config_window_resume(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t gamepad_config_window_resume_wrapper(uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, struct o_101bcb60_3 *in_esi, uintptr_t in_fs_base, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx = g_10662dbc;
    if (ecx == 0)
    {
        return 1u;
    }
    return ((uint32_t)gamepad_config_window_resume(0x0u, ecx, in_ebp, in_ebx, in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, in_fs_base, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gamepad_config_window_resume_wrapper(a0, a1, a2, a3, a4, a5, a6) gamepad_config_window_resume_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_101bcb60_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))
