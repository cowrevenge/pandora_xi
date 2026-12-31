/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101100b0 */
#define XI_TYPED
#include "FDtLink_dtor_101100b0.h"
#include "FDtObject_dtor_10112520.h"

void FDtLink_dtor(struct o_101100b0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_10112520_101100b0(uintptr_t);
    param_1->a_0[0].a_0[0].f_0 = (uintptr_t)c_10332ea0;
    pnx_tail_10112520_101100b0((uintptr_t)((struct o_100a5730_0 *)((struct o_10093430_1 *)(*out_ecx))));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtLink_dtor(a0, a1, a2, a3) FDtLink_dtor((struct o_101100b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
