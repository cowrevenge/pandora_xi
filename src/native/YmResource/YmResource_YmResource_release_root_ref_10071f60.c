/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071f60 */
#define XI_TYPED
#include "YmResource_YmResource_release_root_ref_10071f60.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

void YmResource_YmResource_release_root_ref(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_100446a0_v319 *eax;
    uintptr_t edx;
    struct o_100446a0_v319 *t1;
    uintptr_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YmResource_YmResource_GetRootParent(0, &pnx_callee_eax), ((struct o_100446a0_v319 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    t3 = eax->f_1c - 1u;
    eax->f_1c = t3;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_release_root_ref(a0, a1, a2) YmResource_YmResource_release_root_ref((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
