/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10322913 */
#define XI_TYPED
#include "free_free_lc_lconv_10322913_10322913.h"
#include "fn_10312eed_10312eed.h"

void free_free_lc_lconv_10322913(struct o_10322913_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if ((param_1 != 0) && (param_1->f_c != (uintptr_t)(&g_109b2a5c)))
    {
        *out_eax = (XI_AT(-12) fn_10312eed((void *)(*out_ecx), param_1->f_c, 0u, 0u, 0u, (*out_edx), 0u, 0, out_eax, &pnx_callee_ecx, out_edx));
        *out_eax = (XI_AT(-16) fn_10312eed((void *)(*out_ecx), param_1->f_10, 0u, 0u, 0u, (*out_edx), 0u, 0, out_eax, &pnx_callee_ecx, out_edx));
        *out_eax = (XI_AT(-20) fn_10312eed((void *)(*out_ecx), param_1->f_14, 0u, 0u, 0u, (*out_edx), 0u, 0, out_eax, &pnx_callee_ecx, out_edx));
        *out_eax = (XI_AT(-24) fn_10312eed((void *)(*out_ecx), param_1->f_18, 0u, 0u, 0u, (*out_edx), 0u, 0, out_eax, &pnx_callee_ecx, out_edx));
        *out_eax = (XI_AT(-28) fn_10312eed((void *)(*out_ecx), param_1->f_1c, 0u, 0u, 0u, (*out_edx), 0u, 0, out_eax, &pnx_callee_ecx, out_edx));
        *out_eax = (XI_AT(-32) fn_10312eed((void *)(*out_ecx), param_1->f_20, 0u, 0u, 0u, (*out_edx), 0u, 0, out_eax, &pnx_callee_ecx, out_edx));
        *out_eax = (XI_AT(-36) fn_10312eed((void *)(*out_ecx), param_1->f_24, 0u, 0u, 0u, (*out_edx), 0u, 0, out_eax, &pnx_callee_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_free_lc_lconv_10322913(a0, a1, a2, a3, a4) (XI_SP(a1) free_free_lc_lconv_10322913((struct o_10322913_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
