/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f1c0 */
#define XI_TYPED
#include "FsFepPalette_FsFepPalette_deleting_dtor_1019f1c0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FsFepPalette_dtor */
#ifdef XI_JUDGE32
#include "FsFepPalette_dtor_1019f490.h"
#define FsFepPalette_dtor(a0, a1, a2, a3) (FsFepPalette_dtor)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void FsFepPalette_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void FsFepPalette_FsFepPalette_deleting_dtor(uintptr_t param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FsFepPalette_dtor(param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = param_1;
    return;
}

#undef FsFepPalette_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFepPalette_FsFepPalette_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsFepPalette_FsFepPalette_deleting_dtor((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
