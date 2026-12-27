/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327e90 */
#define XI_TYPED
#include "CRendererPosPassThru_dtor_eh_unwind_10327e90.h"
#include "CBaseObject_dtor_from_outer_ptr_102614c0.h"

uint32_t CRendererPosPassThru_dtor_eh_unwind(uintptr_t *in_ebp, uint32_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t t1;
    if (in_ebp[-4] == 4u)
    {
        eax = (uint32_t)(in_ebp[-4] - 4u);
        in_ebp[-1] = 0u;
    }
    else
    {
        eax = (uint32_t)(in_ebp[-4] - 4u);
        t1 = in_ebp[-4];
        in_ebp[-1] = t1;
    }
    return ((XI_AT(0) CBaseObject_dtor_from_outer_ptr(in_ebp[-1])), (uint32_t)(*out_eax));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererPosPassThru_dtor_eh_unwind(a0, a1, a2, a3) (XI_SP(a2) CRendererPosPassThru_dtor_eh_unwind((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
