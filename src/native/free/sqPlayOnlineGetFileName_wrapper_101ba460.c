/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba460 */
#define XI_TYPED
#include "sqPlayOnlineGetFileName_wrapper_101ba460.h"
#include "sqPlayOnlineGetFileName_101ba390.h"

uint32_t sqPlayOnlineGetFileName_wrapper(uint32_t arg0, uintptr_t arg1, uint32_t ecx, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101ba460_8 *arg_0xc, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (arg0 != 0x18u)
    {
        return 0xFFFFFFFFu;
    }
    uintptr_t eax = arg1;
    struct o_101ba460_8 *self = arg_0xc;
    *out_eax = eax;
    *out_eax = (XI_AT(-8) sqPlayOnlineGetFileName(0u, (struct o_101ba390_1 *)self, eax, in_df, in_edi, in_edx, in_esi, (struct o_101ba390_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return (uint32_t)(*out_eax);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineGetFileName_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) sqPlayOnlineGetFileName_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101ba460_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
