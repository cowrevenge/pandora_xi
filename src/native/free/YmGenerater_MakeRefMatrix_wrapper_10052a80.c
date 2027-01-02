/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052a80 */
#define XI_TYPED
#include "YmGenerater_MakeRefMatrix_wrapper_10052a80.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"

void YmGenerater_MakeRefMatrix_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    iVar1 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)(*out_ecx), (*out_eax), (struct o_100473f0_1 *)(*out_ecx), (*out_edx), out_edx);
    *out_eax = (uint32_t)(iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_MakeRefMatrix_wrapper(a0, a1, a2) YmGenerater_MakeRefMatrix_wrapper((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
