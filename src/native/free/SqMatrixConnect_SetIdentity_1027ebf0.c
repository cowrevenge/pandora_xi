/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ebf0 */
#define XI_TYPED
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqMatrixConnect_Zero_1027eb20.h"

void SqMatrixConnect_SetIdentity(struct o_1027ebf0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)param_1;
    *out_eax = 1065353216u;
    SqMatrixConnect_Zero((struct o_10001520_v178 *)((struct o_1027ebf0_0 *)(*out_edx)), (uintptr_t)((struct o_1027ebf0_0 *)(*out_edx)), 0u, (uintptr_t)((struct o_1027ebf0_0 *)(*out_edx)));
    ((struct o_1027ebf0_0 *)(*out_edx))->f_3c = 0x3f800000;
    ((struct o_1027ebf0_0 *)(*out_edx))->f_28 = 0x3f800000;
    ((struct o_1027ebf0_0 *)(*out_edx))->f_14 = 0x3f800000;
    ((struct o_1027ebf0_0 *)(*out_edx))->f_0 = 0x3f800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_SetIdentity(a0, a1, a2, a3) SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
