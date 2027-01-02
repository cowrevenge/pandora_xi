/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071f50 */
#define XI_TYPED
#include "YmResource_YmResource_add_root_ref_10071f50.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

uintptr_t YmResource_YmResource_add_root_ref(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    struct o_10071f50_v5 *eax;
    struct o_10071f50_v5 *t1;
    uint32_t t2;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YmResource_YmResource_GetRootParent(0, &pnx_callee_eax), ((struct o_10071f50_v5 *)pnx_callee_eax));
    }
    eax = t1;
    t2 = eax->f_1c + 1u;
    eax->f_1c = t2;
    return (uintptr_t)(&eax->p_4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_add_root_ref(a0, a1, a2) ((uint32_t)(uintptr_t)YmResource_YmResource_add_root_ref((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
