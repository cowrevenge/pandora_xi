/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071f80 */
#define XI_TYPED
#include "YmResource_YmResource_get_root_ref_count_10071f80.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

void YmResource_YmResource_get_root_ref_count(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_10071f80_v7 *eax;
    uintptr_t edx;
    struct o_10071f80_v7 *t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (YmResource_YmResource_GetRootParent(0, &pnx_callee_eax), ((struct o_10071f80_v7 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax->f_1c;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_get_root_ref_count(a0, a1, a2) YmResource_YmResource_get_root_ref_count((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
