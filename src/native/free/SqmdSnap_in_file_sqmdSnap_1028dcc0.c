/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028dcc0 */
#define XI_TYPED
#include "SqmdSnap_in_file_sqmdSnap_1028dcc0.h"
#include "SqmdSnap_in_file_sqmdSnap_a_1028dcf0.h"
#include "sqMemFree_10276110.h"

void SqmdSnap_in_file_sqmdSnap(struct o_10005a40_v6732 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = *out_ecx;
    *out_eax = param_1->f_0;
    *out_eax = ((XI_AT(-12) SqmdSnap_in_file_sqmdSnap_a((struct o_1028dcf0_0 *)((struct o_1028dcc0_2 *)(*out_eax)), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103ba65c), 0x73, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSnap_in_file_sqmdSnap(a0, a1, a2, a3, a4) (XI_SP(a1) SqmdSnap_in_file_sqmdSnap((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
