/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071f70 */
#define XI_TYPED
#include "YmResource_YmResource_set_root_ref_count_10071f70.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

uintptr_t YmResource_YmResource_set_root_ref_count(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    struct o_100446a0_v319 *eax;
    struct o_100446a0_v319 *t1;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YmResource_YmResource_GetRootParent(0, &pnx_callee_eax), ((struct o_100446a0_v319 *)pnx_callee_eax));
    }
    eax = t1;
    eax->f_1c = param_1;
    return (uintptr_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_set_root_ref_count(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmResource_YmResource_set_root_ref_count((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
