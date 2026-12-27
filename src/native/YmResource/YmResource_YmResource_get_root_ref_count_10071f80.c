/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071f80 */
#define XI_TYPED
#include "YmResource_YmResource_get_root_ref_count_10071f80.h"

/* not converted yet: YmResource_YmResource_GetRootParent */
#ifdef XI_JUDGE32
#include "YmResource_YmResource_GetRootParent_10072240.h"
#define YmResource_YmResource_GetRootParent(a0, a1) (YmResource_YmResource_GetRootParent)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YmResource_YmResource_GetRootParent(uintptr_t, uintptr_t *);
#endif
void YmResource_YmResource_get_root_ref_count(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_10071f50_v2 *iVar1;
    iVar1 = (YmResource_YmResource_GetRootParent((uintptr_t)((struct o_10071060_v17 *)(*out_ecx)), out_eax), ((struct o_10071f50_v2 *)(*out_eax)));
    *out_eax = iVar1->f_1c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_get_root_ref_count(a0, a1, a2) YmResource_YmResource_get_root_ref_count((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
