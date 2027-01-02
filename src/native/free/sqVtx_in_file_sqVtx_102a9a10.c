/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9a10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqVtx_in_file_sqVtx_102a9a10.h"
#include "sqMemFree_10276110.h"

void sqVtx_in_file_sqVtx(struct o_102a9a10_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    if ((*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)param_2)) * XI_BY(4, 8))) != 0)
    {
        iVar1 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x54, 0x9c) + ((int32_t)((uint32_t)param_2)) * XI_BY(4, 8));
        if (iVar1 != 0)
        {
            (XI_AT(-24) sqMemFree(iVar1, (uintptr_t)(&g_103be750), 0x170, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        }
        *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x54, 0x9c) + ((int32_t)((uint32_t)param_2)) * XI_BY(4, 8)) = 0;
        *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)param_2)) * XI_BY(4, 8)) = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtx_in_file_sqVtx(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqVtx_in_file_sqVtx((struct o_102a9a10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
