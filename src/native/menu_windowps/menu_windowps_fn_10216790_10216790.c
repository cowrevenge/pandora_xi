/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216790 */
#define XI_TYPED
#include "menu_windowps_fn_10216790_10216790.h"

/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_10212760.h"
#ifdef XI_STACK
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes(sp, ...) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes)(__VA_ARGS__)
#endif
void menu_windowps_fn_10216790(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes(0, (uintptr_t)((struct o_10216790_2 *)(*out_ecx)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
    return;
}

#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_10216790(a0, a1, a2, a3) (XI_SP(a1) menu_windowps_fn_10216790((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
