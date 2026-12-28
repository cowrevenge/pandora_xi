/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3c00 */
#define XI_TYPED
#include "XiLiftActor_GetLiftMatrix_100c3c00.h"
#include "map_object_get_matrix_ptr_10171030.h"

uintptr_t XiLiftActor_GetLiftMatrix(struct o_100c3c00_0 *param_1, struct x_YmKeyFrame *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_1->f_5c4 == 0)
    {
        return 0;
    }
    return map_object_get_matrix_ptr((struct o_10171030_0 *)((struct o_100ad300_2 *)(*out_ecx)), (*out_edx), (struct o_100279b0_0 *)in_eax);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_GetLiftMatrix(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiLiftActor_GetLiftMatrix((struct o_100c3c00_0 *)(uintptr_t)(a0), (struct x_YmKeyFrame *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
