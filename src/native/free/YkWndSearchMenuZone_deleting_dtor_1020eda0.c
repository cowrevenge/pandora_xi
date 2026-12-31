/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020eda0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_deleting_dtor_1020eda0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YkWndSearchMenuZone_dtor */
#ifdef XI_JUDGE32
#include "YkWndSearchMenuZone_dtor_1020edc0.h"
#define YkWndSearchMenuZone_dtor(a0, a1, a2, a3) (YkWndSearchMenuZone_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YkWndSearchMenuZone_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndSearchMenuZone_deleting_dtor(struct o_1020eda0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (YkWndSearchMenuZone_dtor((uintptr_t)param_1, (*out_edx), 0u, &pnx_callee_esi), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef YkWndSearchMenuZone_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndSearchMenuZone_deleting_dtor((struct o_1020eda0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
