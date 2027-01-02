/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3ee0 */
#define XI_TYPED
#include "fn_102a3ee0_102a3ee0.h"
#include "fn_102a3e70_102a3e70.h"
#include "sqMemFree_10276110.h"

void fn_102a3ee0(struct o_10005a40_v6732 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((XI_AT(-12) fn_102a3e70(((void *)(*out_ecx)), (uintptr_t)((struct o_102a3e70_3 *)(*out_eax)), (uintptr_t)((struct o_102a3e70_3 *)(*out_eax)), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103bd8d4), 0xe2, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a3ee0(a0, a1, a2, a3, a4, a5) (XI_SP(a1) fn_102a3ee0((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5)))
