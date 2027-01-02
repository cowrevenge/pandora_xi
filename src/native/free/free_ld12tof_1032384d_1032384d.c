/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032384d */
#define XI_TYPED
#include "free_ld12tof_1032384d_1032384d.h"
#include "free_ld12cvt_103236cb_103236cb.h"

void free_ld12tof_1032384d(uintptr_t arg1, uintptr_t arg2)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (XI_AT(-16) free_ld12cvt_103236cb((struct o_100033c0_v18 *)arg2, (struct o_103236cb_1 *)(&g_103d3790), (uintptr_t)(&g_103d3790), 0u, 0u, 0u, 0u, arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ld12tof_1032384d(a0, a1, a2) (XI_SP(a2) free_ld12tof_1032384d((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
