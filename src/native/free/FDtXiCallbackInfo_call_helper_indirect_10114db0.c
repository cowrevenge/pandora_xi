/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114db0 */
#define XI_TYPED
#include "FDtXiCallbackInfo_call_helper_indirect_10114db0.h"
#include "GNString__copyData_101092c0.h"

uintptr_t FDtXiCallbackInfo_call_helper_indirect(uintptr_t arg4, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) GNString__copyData((struct o_101092c0_0 *)arg4, (struct o_10001520_v178 *)(&g_10357d7c), 0u, in_eax, 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiCallbackInfo_call_helper_indirect(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtXiCallbackInfo_call_helper_indirect((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
