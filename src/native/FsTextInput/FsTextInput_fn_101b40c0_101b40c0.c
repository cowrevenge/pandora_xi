/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b40c0 */
#define XI_TYPED
#include "FsTextInput_fn_101b40c0_101b40c0.h"

/* not converted yet: menu_fep_close */
#ifdef XI_JUDGE32
#include "menu_fep_close_101b7eb0.h"
#ifdef XI_STACK
#define menu_fep_close(sp, a0, a2, a3, a4, a5) (menu_fep_close)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define menu_fep_close(sp, a0, a2, a3, a4, a5) (menu_fep_close)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void menu_fep_close(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_fep_close(sp, ...) (menu_fep_close)(__VA_ARGS__)
#endif
uint32_t FsTextInput_fn_101b40c0(struct o_101b40c0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    param_1->f_f128 = 0;
    return (menu_fep_close(0, (uintptr_t)((struct o_101b40c0_3 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return 0u;
}

#undef menu_fep_close

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_101b40c0(a0, a1, a2, a3, a4) (XI_SP(a2) FsTextInput_fn_101b40c0((struct o_101b40c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
