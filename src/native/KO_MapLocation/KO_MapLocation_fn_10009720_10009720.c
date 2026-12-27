/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009720 */
#define XI_TYPED
#include "KO_MapLocation_fn_10009720_10009720.h"
#include "d3d_present_100035b0.h"

void KO_MapLocation_fn_10009720(uint32_t in_eax, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_103d3cbc;
    ((XI_AT(0) d3d_present(0u, 0, (uintptr_t)g_103d3cbc, (uint32_t)(*out_edx), in_esi, (struct o_100035b0_1 *)in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009720(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KO_MapLocation_fn_10009720((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
