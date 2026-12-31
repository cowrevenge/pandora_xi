/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a69d0 */
#define XI_TYPED
#include "MacroBookOptionsMenu_format_title_wrapper_101a69d0.h"

/* not converted yet: menu_mcrselop_fn_101a6510 */
#ifdef XI_JUDGE32
#include "menu_mcrselop_fn_101a6510_101a6510.h"
#ifdef XI_STACK
#define menu_mcrselop_fn_101a6510(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (menu_mcrselop_fn_101a6510)((struct menu_mcrselop *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define menu_mcrselop_fn_101a6510(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (menu_mcrselop_fn_101a6510)((struct menu_mcrselop *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void menu_mcrselop_fn_101a6510(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_mcrselop_fn_101a6510(sp, ...) (menu_mcrselop_fn_101a6510)(__VA_ARGS__)
#endif
uint32_t MacroBookOptionsMenu_format_title_wrapper(struct o_101a69d0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint8_t bVar1;
    bVar1 = (uint32_t)((uint32_t)(param_1->f_6c_1 + 1));
    param_1->f_6c_1 = (uint8_t)bVar1;
    if (1 < bVar1)
    {
        param_1->f_6c_1 = (uint8_t)0;
    }
    return (menu_mcrselop_fn_101a6510(-8, (uintptr_t)((struct o_101a69d0_3 *)(*out_ecx)), param_1->a_0_148[0].f_68, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (uint32_t)pnx_callee_eax);
}

#undef menu_mcrselop_fn_101a6510

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_format_title_wrapper(a0, a1, a2, a3, a4) (XI_SP(a2) MacroBookOptionsMenu_format_title_wrapper((struct o_101a69d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
