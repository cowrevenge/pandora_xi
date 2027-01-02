/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3c00 */
#define XI_TYPED
#include "XiLiftActor_GetLiftMatrix_100c3c00.h"
#include "map_object_get_matrix_ptr_10171030.h"

uintptr_t XiLiftActor_GetLiftMatrix(struct o_100c3c00_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4, struct o_100aca30_v26 *arg_0x8)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t ecx;
    if (param_1->f_5c4 == 0)
    {
        goto L_100c3c0f;
    }
    ecx = param_1->f_5c4;
    return map_object_get_matrix_ptr((struct o_10171030_0 *)ecx, arg_0x4, (struct o_10171030_2 *)arg_0x8);
L_100c3c0f:;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_GetLiftMatrix(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiLiftActor_GetLiftMatrix((struct o_100c3c00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100aca30_v26 *)(uintptr_t)(a5)))
