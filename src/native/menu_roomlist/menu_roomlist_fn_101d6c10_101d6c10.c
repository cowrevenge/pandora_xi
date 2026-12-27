/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6c10 */
#define XI_TYPED
#include "menu_roomlist_fn_101d6c10_101d6c10.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: menu_roomlist_fn_101d6c30 */
#ifdef XI_JUDGE32
#include "menu_roomlist_fn_101d6c30_101d6c30.h"
#define menu_roomlist_fn_101d6c30(a0) (menu_roomlist_fn_101d6c30)((struct menu_roomlist *)(uintptr_t)(a0))
#else
extern void menu_roomlist_fn_101d6c30(uintptr_t);
#endif
void menu_roomlist_fn_101d6c10(struct o_101d6c10_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (menu_roomlist_fn_101d6c30((uintptr_t)param_1), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef menu_roomlist_fn_101d6c30

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101d6c10(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) menu_roomlist_fn_101d6c10((struct o_101d6c10_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
