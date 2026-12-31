/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0880 */
#define XI_TYPED
#include "YkJpeg_YkJpeg_Dispose_101d0880.h"
#include "operator_delete_10311bf0.h"

void YkJpeg_YkJpeg_Dispose(struct o_10111a60_v154 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    if (param_1->f_8 != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)param_1, (uintptr_t)(*out_edx), 1u, (uintptr_t)(*out_eax));
        param_1->f_8 = 0;
    }
    if (param_1->f_4 != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(param_1->f_4, out_eax, &pnx_callee_ecx));
        param_1->f_4 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_YkJpeg_Dispose(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YkJpeg_YkJpeg_Dispose((struct o_10111a60_v154 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
