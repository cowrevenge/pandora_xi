/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6c60 */
#define XI_TYPED
#include "EquipSetMenu_deleting_dtor_101a6c60.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: menu_mcresmn_fn_101a6c80 */
#ifdef XI_JUDGE32
#include "menu_mcresmn_fn_101a6c80_101a6c80.h"
#define menu_mcresmn_fn_101a6c80(a0, a1, a2, a3) (menu_mcresmn_fn_101a6c80)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void menu_mcresmn_fn_101a6c80(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void EquipSetMenu_deleting_dtor(struct x_menu_album *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (menu_mcresmn_fn_101a6c80((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef menu_mcresmn_fn_101a6c80

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenu_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) EquipSetMenu_deleting_dtor((struct x_menu_album *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
