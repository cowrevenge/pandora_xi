/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103158ee */
#define XI_TYPED
#include "fn_103158ee_103158ee.h"
#include "doexit_1031592e.h"

uint32_t fn_103158ee(uintptr_t param_1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return ((XI_AT(-16) doexit(0u, (void *)(*out_ecx), param_1, 0u, 0, 0, in_edi, (*out_edx), in_esi, in_ebx, (struct o_10001e70_v183 *)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103158ee(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) fn_103158ee((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
