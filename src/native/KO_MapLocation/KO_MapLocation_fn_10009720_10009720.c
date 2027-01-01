/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009720 */
#define XI_TYPED
#include "KO_MapLocation_fn_10009720_10009720.h"
#include "d3d_present_100035b0.h"

void KO_MapLocation_fn_10009720(uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        reg_eax = ((XI_AT(0) d3d_present(0u, (struct o_100035b0_1 *)g_103d3cbc, reg_edi, in_edx, reg_esi, (struct o_100035b0_1 *)reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009720(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KO_MapLocation_fn_10009720((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
