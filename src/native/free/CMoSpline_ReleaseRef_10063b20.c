/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063b20 */
#define XI_TYPED
#include "CMoSpline_ReleaseRef_10063b20.h"

void CMoSpline_ReleaseRef(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    struct o_100013c0_v172 **ecx;
    uint32_t t1;
    uint32_t t2;
    t1 = ((struct o_10063b20_0 *)param_1)->f_8 - 1u;
    t2 = ((struct o_10063b20_0 *)param_1)->f_8;
    ((struct o_10063b20_0 *)param_1)->f_8 = t1;
    if (t2 == 1u)
    {
        if (((struct o_10063b20_0 *)param_1)->f_4 != 0)
        {
            ecx = ((struct o_10063b20_0 *)param_1)->f_4;
            XI_CALL((uintptr_t)(*(uint32_t *)((unsigned char *)(*ecx) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        }
        ((struct o_10063b20_0 *)param_1)->f_4 = 0;
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_ReleaseRef(a0, a1, a2, a3, a4) CMoSpline_ReleaseRef((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
