/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317684 */
#define XI_TYPED
#include "fn_10317684_10317684.h"
#include "fn_10317689_10317689.h"

uint32_t fn_10317684(struct o_100057d0_v234 *ebp, uint32_t ebx, uint32_t esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_ebx = 0;
    *out_esi = ebp->f_c;
    *out_eax = (fn_10317689(0u, (*out_eax), &pnx_callee_edx), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10317684(a0, a1, a2, a3, a4, a5) fn_10317684((struct o_100057d0_v234 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
