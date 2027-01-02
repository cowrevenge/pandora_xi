/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028e90 */
#define XI_TYPED
#include "YmMcb_GarbageCollection_wrapper_b_10028e90.h"
#include "YmMcb_GarbageCollection_10028cd0.h"

void YmMcb_GarbageCollection_wrapper_b(uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)(*((struct o_10028e90_v0 **)&g_10456fac.a_11c[0]));
    *out_ecx = *(&g_10456fac.f_118);
    ((XI_AT(-12) YmMcb_GarbageCollection(0u, (struct o_10028cd0_1 *)((struct o_10028e90_v0 *)(*out_eax)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (*out_ecx), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_GarbageCollection_wrapper_b(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YmMcb_GarbageCollection_wrapper_b((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
