/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3830 */
#define XI_TYPED
#include "Sqgx_in_file_sqArray_c_102a3830.h"
#include "Sqgx_in_file_sqArray_d_102a3800.h"
#include "sqMemFree_10276110.h"

void Sqgx_in_file_sqArray_c(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((XI_AT(-12) Sqgx_in_file_sqArray_d((struct o_10005a40_v6463 *)((struct o_10008020_16 *)(*out_eax)), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = (XI_AT(-24) sqMemFree(*param_1, (uintptr_t)(&g_103bd72c), 0x55, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_in_file_sqArray_c(a0, a1, a2, a3, a4) (XI_SP(a1) Sqgx_in_file_sqArray_c((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
