/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3390 */
#define XI_TYPED
#include "FsMPalette_close_palette_menu_101a3390.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsMPalette_close_palette_menu(struct o_101a32b0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_101a33b9;
    }
    *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    t1 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10376364), 0u, &pnx_callee_edx), 0u);
    self->f_c = (uint8_t)0u;
    self->f_e = (uint8_t)((uint8_t)arg2);
    return;
L_101a33b9:;
    if (((uint8_t)arg1) == 2u)
    {
        (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_1037633c), 0u, &pnx_callee_edx), 0u);
        t2 = (uint32_t)(*out_ecx);
        self->f_f = (uint8_t)((uint8_t)arg2);
    }
    self->f_c = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPalette_close_palette_menu(a0, a1, a2, a3, a4, a5, a6) FsMPalette_close_palette_menu((struct o_101a32b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
