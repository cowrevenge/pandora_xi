/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071f60 */
#define XI_TYPED
#include "YmResource_YmResource_release_root_ref_10071f60.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

void YmResource_YmResource_release_root_ref(uint32_t in_eax, uintptr_t *out_ecx, void *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t iVar1;
    iVar1 = (YmResource_YmResource_GetRootParent(*out_ecx, &pnx_callee_eax), pnx_callee_eax);
    ((struct x_KzObject *)iVar1)->f_1c = (uint32_t)(((int32_t)((struct x_KzObject *)iVar1)->f_1c) + (-1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_release_root_ref(a0, a1, a2) YmResource_YmResource_release_root_ref((a0), (uintptr_t *)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
