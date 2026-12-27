/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e4a0 */
#define XI_TYPED
#include "IwErrorConst_1023e4a0.h"
#include "IwSetErrorStringMain_wrapper_1023be20.h"

/* not converted yet: Iw_show_menu_and_wait */
#ifdef XI_JUDGE32
#include "Iw_show_menu_and_wait_1023e0c0.h"
#ifdef XI_STACK
#define Iw_show_menu_and_wait(sp, a0, a1, a2, a3, a4, a6, a7, a8) (Iw_show_menu_and_wait)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define Iw_show_menu_and_wait(sp, a0, a1, a2, a3, a4, a6, a7, a8) (Iw_show_menu_and_wait)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void Iw_show_menu_and_wait(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Iw_show_menu_and_wait(sp, ...) (Iw_show_menu_and_wait)(__VA_ARGS__)
#endif
void IwErrorConst(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    ((XI_AT(-8) IwSetErrorStringMain_wrapper(((uintptr_t *)(*out_eax)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    (Iw_show_menu_and_wait(-8, g_10668ff4, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = 0;
    return;
}

#undef Iw_show_menu_and_wait

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwErrorConst(a0, a1, a2, a3, a4) (XI_SP(a1) IwErrorConst((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
