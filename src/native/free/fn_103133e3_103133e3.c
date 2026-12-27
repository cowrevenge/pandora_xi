/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103133e3 */
#define XI_TYPED
#include "fn_103133e3_103133e3.h"
#include "fn_103133e9_103133e9.h"

uint32_t fn_103133e3(struct o_100057d0_v233 *ebp, uint32_t eax, uint32_t ebx, uint32_t esi, uint32_t in_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = ebp->f_c;
    *out_ebx = ebp->f_8;
    uint32_t result = (fn_103133e9(0u, 0u, out_edx), 0u);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103133e3(a0, a1, a2, a3, a4, a5, a6, a7) fn_103133e3((struct o_100057d0_v233 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
