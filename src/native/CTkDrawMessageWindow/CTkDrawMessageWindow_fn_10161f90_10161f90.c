/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161f90 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10161f90_10161f90.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CTkDrawMessageWindow_dtor */
#ifdef XI_JUDGE32
#include "CTkDrawMessageWindow_dtor_10161fb0.h"
#define CTkDrawMessageWindow_dtor(a0, a1, a2, a3) (CTkDrawMessageWindow_dtor)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CTkDrawMessageWindow_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CTkDrawMessageWindow_fn_10161f90(struct x_menu_album *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CTkDrawMessageWindow_dtor((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CTkDrawMessageWindow_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10161f90(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkDrawMessageWindow_fn_10161f90((struct x_menu_album *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
