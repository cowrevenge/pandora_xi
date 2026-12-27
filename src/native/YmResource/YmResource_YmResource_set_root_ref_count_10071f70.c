/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071f70 */
#define XI_TYPED
#include "YmResource_YmResource_set_root_ref_count_10071f70.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

void YmResource_YmResource_set_root_ref_count(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_10071f70_v2 *iVar1;
    iVar1 = (YmResource_YmResource_GetRootParent((struct o_10072240_0 *)(*out_ecx), &pnx_callee_eax), ((struct o_10071f70_v2 *)pnx_callee_eax));
    iVar1->f_1c = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_set_root_ref_count(a0, a1, a2, a3) YmResource_YmResource_set_root_ref_count((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
