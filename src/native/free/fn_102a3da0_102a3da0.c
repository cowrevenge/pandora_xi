/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3da0 */
#define XI_TYPED
#include "fn_102a3da0_102a3da0.h"
#include "fn_103156f3_103156f3.h"

uint32_t fn_102a3da0(uintptr_t param1, uintptr_t param2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    ecx = ((struct o_100087d0_v7 *)param1)->f_1c;
    edx = ((struct o_100087d0_v7 *)param1)->f_20;
    *out_eax = param1;
    *out_ecx = ecx;
    *out_edx = edx;
    (XI_AT(-20) fn_103156f3(0u, (void *)(*out_ecx), param2, 4u, 4u, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, edx, ecx, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a3da0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) fn_102a3da0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
