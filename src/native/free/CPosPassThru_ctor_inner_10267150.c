/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267150 */
#define XI_TYPED
#include "CPosPassThru_ctor_inner_10267150.h"
#include "CMediaPosition_ctor_inner_10266fd0.h"

void CPosPassThru_ctor_inner(struct o_10267150_0 *param_1, uintptr_t param_2, uintptr_t param_3, uint32_t *param_4, uintptr_t param_5, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_3;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = in_edi;
    (CMediaPosition_ctor_inner((uintptr_t)(&param_1->f_4), param_3, param_2, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    param_1->f_0 = (uintptr_t)(&g_103409c0);
    param_1->f_18 = param_5;
    param_1->f_4 = (uintptr_t)c_10340978;
    param_1->f_8 = (uintptr_t)c_10340964;
    if (param_5 == 0)
    {
        *param_4 = 0x80004003;
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CPosPassThru_ctor_inner(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CPosPassThru_ctor_inner((struct o_10267150_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
