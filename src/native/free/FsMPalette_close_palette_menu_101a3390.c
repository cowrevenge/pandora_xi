/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3390 */
#define XI_TYPED
#include "FsMPalette_close_palette_menu_101a3390.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void FsMPalette_close_palette_menu(struct o_101a3390_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    uintptr_t t2;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_101a33b9;
    }
    *out_eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
    t1 = ((XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10376364), 0u, &pnx_callee_edx)), 0u);
    self->f_c = (uint8_t)0u;
    self->f_e = (uint8_t)((uint8_t)arg2);
    return;
L_101a33b9:;
    if (((uint8_t)arg1) == 2u)
    {
        ((XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037633c), 0u, &pnx_callee_edx)), 0u);
        t2 = (*out_ecx);
        self->f_f = (uint8_t)((uint8_t)arg2);
    }
    self->f_c = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPalette_close_palette_menu(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FsMPalette_close_palette_menu((struct o_101a3390_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
