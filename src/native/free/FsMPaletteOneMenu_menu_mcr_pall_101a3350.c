/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3350 */
#define XI_TYPED
#include "FsMPaletteOneMenu_menu_mcr_pall_101a3350.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsMPaletteOneMenu_menu_mcr_pall(struct o_101a3350_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    *out_eax = 0x0u;
    uintptr_t pcVar1;
    if (((int8_t)param_1->f_c) == '\x01')
    {
        pcVar1 = (uintptr_t)(&g_10376364);
    }
    else
    {
        if (((int8_t)param_1->f_c) != '\x02')
        {
            goto L_101a3374;
        }
        pcVar1 = (uintptr_t)(&g_1037633c);
    }
    (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), pcVar1, 0u, out_edx), 0u);
L_101a3374:;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_c = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteOneMenu_menu_mcr_pall(a0, a1, a2, a3, a4, a5) FsMPaletteOneMenu_menu_mcr_pall((struct o_101a3350_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
