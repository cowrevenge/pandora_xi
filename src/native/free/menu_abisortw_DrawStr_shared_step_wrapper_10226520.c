/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226520 */
#define XI_TYPED
#include "menu_abisortw_DrawStr_shared_step_wrapper_10226520.h"

/* not converted yet: menu_abisortw_DrawStr_shared_step */
#ifdef XI_JUDGE32
#include "menu_abisortw_DrawStr_shared_step_10226e50.h"
#ifdef XI_STACK
#define menu_abisortw_DrawStr_shared_step(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(menu_abisortw_DrawStr_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define menu_abisortw_DrawStr_shared_step(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(menu_abisortw_DrawStr_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t menu_abisortw_DrawStr_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define menu_abisortw_DrawStr_shared_step(sp, ...) (menu_abisortw_DrawStr_shared_step)(__VA_ARGS__)
#endif
void menu_abisortw_DrawStr_shared_step_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_1;
    *out_eax = ((uint32_t)menu_abisortw_DrawStr_shared_step(-16, (uintptr_t)(&g_10667044), (*out_eax), 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx));
    return;
}

#undef menu_abisortw_DrawStr_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_DrawStr_shared_step_wrapper(a0, a1, a2, a3) (XI_SP(a1) menu_abisortw_DrawStr_shared_step_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
