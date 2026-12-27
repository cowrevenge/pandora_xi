/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212530 */
#define XI_TYPED
#include "YkBufferSubC_deleting_dtor_10212530.h"
#include "YkBuffer_dtor_10211e80.h"
#include "operator_delete_10311bf0.h"

void YkBufferSubC_deleting_dtor(struct o_10212460_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10069bb0_v4 *)(*out_ecx));
    param_1->f_0 = (uintptr_t)c_1033bcc8;
    *out_eax = (YkBuffer_dtor((struct o_10068300_0 *)((struct o_10069bb0_v4 *)(*out_ecx)), (*out_eax), &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete(in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBufferSubC_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) YkBufferSubC_deleting_dtor((struct o_10212460_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
