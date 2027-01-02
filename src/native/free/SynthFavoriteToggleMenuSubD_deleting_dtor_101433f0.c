/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101433f0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubD_deleting_dtor_101433f0.h"
#include "operator_delete_10311bf0.h"

void SynthFavoriteToggleMenuSubD_deleting_dtor(struct o_10029260_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_0 = (uintptr_t)c_10334178;
    if (param_1->f_c != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete((*out_eax), out_eax, &pnx_callee_ecx));
        param_1->f_c = 0;
    }
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete((uintptr_t)param_1, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubD_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) SynthFavoriteToggleMenuSubD_deleting_dtor((struct o_10029260_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
