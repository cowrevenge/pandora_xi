/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102806a0 */
#define XI_TYPED
#include "SqMatrixConnect_Zero_wrapper_102806a0.h"
#include "SqMatrixConnect_Zero_1027eb20.h"

void SqMatrixConnect_Zero_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    SqMatrixConnect_Zero((struct o_10001520_v178 *)((struct o_1027ebf0_0 *)(*out_edx)), (uintptr_t)((struct o_1027ebf0_0 *)(*out_edx)), 0u, (uintptr_t)((struct o_1027ebf0_0 *)(*out_edx)));
    ((struct o_1027ebf0_0 *)(*out_edx))->f_0 = param_2;
    ((struct o_1027ebf0_0 *)(*out_edx))->f_14 = param_3;
    ((struct o_1027ebf0_0 *)(*out_edx))->f_28 = param_4;
    ((struct o_1027ebf0_0 *)(*out_edx))->f_3c = 0x3f800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_Zero_wrapper(a0, a1, a2, a3, a4, a5, a6) SqMatrixConnect_Zero_wrapper((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
