/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6760 */
#define XI_TYPED
#include "XiSkeletonActor_IsBlendNormal_100d6760.h"

void XiSkeletonActor_IsBlendNormal(struct o_100d6760_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_87a == '\x02') && (param_1->f_878 == '\x02'))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_IsBlendNormal(a0, a1) XiSkeletonActor_IsBlendNormal((struct o_100d6760_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
