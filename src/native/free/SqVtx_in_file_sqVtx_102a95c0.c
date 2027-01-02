/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a95c0 */
#define XI_TYPED
#include "SqVtx_in_file_sqVtx_102a95c0.h"
#include "sqMemFree_10276110.h"
#include "sqVtx_in_file_sqVtx_102a9a10.h"

void SqVtx_in_file_sqVtx(struct o_10299b50_v211 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = 0u;
    uintptr_t iVar1;
    iVar1 = 0;
    do
    {
        *out_eax = (uint32_t)((uint32_t)((XI_AT(-20) sqVtx_in_file_sqVtx((struct o_102a9a10_0 *)(*param_1), iVar1, (*out_eax), &pnx_callee_ecx, out_edx)), 0u));
        iVar1 = (uint32_t)iVar1 + 1;
    }
    while ((uint32_t)iVar1 < 0xc);
    *out_eax = (XI_AT(-24) sqMemFree((uintptr_t)(*param_1), (uintptr_t)(&g_103be750), 0x72, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVtx_in_file_sqVtx(a0, a1, a2, a3, a4, a5) (XI_SP(a1) SqVtx_in_file_sqVtx((struct o_10299b50_v211 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
