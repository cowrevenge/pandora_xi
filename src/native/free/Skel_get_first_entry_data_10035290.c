/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035290 */
#define XI_TYPED
#include "Skel_get_first_entry_data_10035290.h"
#include "Skel_GetEntryAt_10035270.h"

void Skel_get_first_entry_data(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    struct o_10035290_v7 *eax;
    struct o_10035290_v7 *t1;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        t1 = ((XI_AT(-8) Skel_GetEntryAt(0u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10035290_v7 *)pnx_callee_eax));
    }
    eax = t1;
    if (eax != 0)
    {
        goto L_1003529c;
    }
    {
        *out_eax = (uintptr_t)eax;
        return;
    }
L_1003529c:;
    {
        *out_eax = (uintptr_t)(&eax->p_24);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_get_first_entry_data(a0, a1, a2, a3) (XI_SP(a0) Skel_get_first_entry_data((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
