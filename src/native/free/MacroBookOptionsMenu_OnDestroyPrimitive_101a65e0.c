/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a65e0 */
#define XI_TYPED
#include "MacroBookOptionsMenu_OnDestroyPrimitive_101a65e0.h"

/* not converted yet: menu_mcrselop_fn_101a6750 */
#ifdef XI_JUDGE32
#include "menu_mcrselop_fn_101a6750_101a6750.h"
#ifdef XI_STACK
#define menu_mcrselop_fn_101a6750(sp, a0, a1, a2, a3, a4, a5, a7, a8) (menu_mcrselop_fn_101a6750)((struct menu_mcrselop *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define menu_mcrselop_fn_101a6750(sp, a0, a1, a2, a3, a4, a5, a7, a8) (menu_mcrselop_fn_101a6750)((struct menu_mcrselop *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void menu_mcrselop_fn_101a6750(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_mcrselop_fn_101a6750(sp, ...) (menu_mcrselop_fn_101a6750)(__VA_ARGS__)
#endif
void MacroBookOptionsMenu_OnDestroyPrimitive(struct o_101a65e0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t **ecx;
    uintptr_t edx;
    uint32_t t1;
    if (self->f_18 == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = self->f_18;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)(*(*ecx)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t1 = (uint32_t)(*out_edx);
        self->f_18 = 0;
        edx = t1;
    }
    if (self->f_20 != 0)
    {
        eax = self->f_20;
        (menu_mcrselop_fn_101a6750(-12, (uintptr_t)self, 0u, eax, 0u, edx, 0u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    return;
}

#undef menu_mcrselop_fn_101a6750

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_OnDestroyPrimitive(a0, a1, a2, a3) (XI_SP(a2) MacroBookOptionsMenu_OnDestroyPrimitive((struct o_101a65e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
