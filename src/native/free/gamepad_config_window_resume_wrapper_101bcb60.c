/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcb60 */
#define XI_TYPED
#include "gamepad_config_window_resume_wrapper_101bcb60.h"

/* not converted yet: gamepad_config_window_resume */
#ifdef XI_JUDGE32
#include "gamepad_config_window_resume_101bcc30.h"
#ifdef XI_STACK
#define gamepad_config_window_resume(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(gamepad_config_window_resume)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define gamepad_config_window_resume(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(gamepad_config_window_resume)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t gamepad_config_window_resume(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gamepad_config_window_resume(sp, ...) (gamepad_config_window_resume)(__VA_ARGS__)
#endif
uint32_t gamepad_config_window_resume_wrapper(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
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
        return ((uint32_t)gamepad_config_window_resume(0, 0x0u, ecx, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fs_base, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
}

#undef gamepad_config_window_resume

/* the judge's shim includes this file and calls it with 32-bit words */
#define gamepad_config_window_resume_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) gamepad_config_window_resume_wrapper((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
