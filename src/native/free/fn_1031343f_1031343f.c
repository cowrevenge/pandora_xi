/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031343f */
#define XI_TYPED
#include "fn_1031343f_1031343f.h"
#include "free_amsg_exit_1031680c_1031680c.h"

uint32_t fn_1031343f(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(-8) free_amsg_exit_1031680c(0u, (*out_ecx), 0x19u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edx));
    XI_TRAP(0x313441u, "no way on");
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031343f(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) fn_1031343f((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
