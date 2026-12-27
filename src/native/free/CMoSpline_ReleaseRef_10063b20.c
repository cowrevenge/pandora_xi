/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063b20 */
#define XI_TYPED
#include "CMoSpline_ReleaseRef_10063b20.h"

void CMoSpline_ReleaseRef(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    uint32_t iVar1;
    iVar1 = ((struct o_10063b20_0 *)param_1)->f_8 + (-1);
    ((struct o_10063b20_0 *)param_1)->f_8 = iVar1;
    if (iVar1 == 0)
    {
        if (((struct o_10063b20_0 *)param_1)->f_4 != 0)
        {
            XI_CALL((uintptr_t)(*((struct o_10063b20_0 *)param_1)->f_4)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
        }
        ((struct o_10063b20_0 *)param_1)->f_4 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_ReleaseRef(a0, a1, a2, a3, a4) CMoSpline_ReleaseRef((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
