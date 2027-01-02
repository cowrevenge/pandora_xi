/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a540 */
#define XI_TYPED
#include "Dx_GetCachedTransform2_1006a540.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"

uint32_t Dx_GetCachedTransform2(struct o_1006a480_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    reg_eax = param_2;
    *out_edx = in_edx;
    t1 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)param_1->f_dc8, 2u, param_2, 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dx_GetCachedTransform2(a0, a1, a2, a3, a4) Dx_GetCachedTransform2((struct o_1006a480_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
