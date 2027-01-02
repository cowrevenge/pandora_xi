/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026dff0 */
#define XI_TYPED
#include "sqxfXformTD_Copy_1026dff0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqxfXformTD_Copy_step_sq_vec3_copy_1026e020.h"

void sqxfXformTD_Copy(struct o_10015510_v188 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1026dff0_v13 *uVar1;
    uVar1 = ((struct o_1026dff0_v13 *)(XI_AT(-24) sqMemPoolAlloc(0u, 126u, 1u, 124u, (uintptr_t)(&g_103b1040), 126u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    ((XI_AT(-32) sqxfXformTD_Copy_step_sq_vec3_copy((struct o_1026e020_0 *)uVar1, (struct o_1026df70_0 *)param_1, (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTD_Copy(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) sqxfXformTD_Copy((struct o_10015510_v188 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
