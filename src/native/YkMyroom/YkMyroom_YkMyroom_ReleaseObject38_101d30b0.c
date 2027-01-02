/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d30b0 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_ReleaseObject38_101d30b0.h"

void YkMyroom_YkMyroom_ReleaseObject38(struct o_101d30b0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    if (param_1->f_38 == 0)
    {
        param_1->f_4->f_a0 = 0;
        return;
    }
    XI_CALL((uintptr_t)(*(uint32_t *)((unsigned char *)(*param_1->f_38) + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
    param_1->f_38 = 0;
    param_1->f_4->f_a0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_ReleaseObject38(a0, a1, a2, a3, a4) YkMyroom_YkMyroom_ReleaseObject38((struct o_101d30b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
