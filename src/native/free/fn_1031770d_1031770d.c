/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031770d */
#define XI_TYPED
#include "fn_1031770d_1031770d.h"
#include "fn_10317712_10317712.h"

uint32_t fn_1031770d(struct o_100057d0_v234 *in_ebp, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_ebx = 0;
    *out_esi = in_ebp->f_c;
    *out_eax = (fn_10317712(0u, (*out_eax), &pnx_callee_edx), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031770d(a0, a1, a2, a3) fn_1031770d((struct o_100057d0_v234 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
