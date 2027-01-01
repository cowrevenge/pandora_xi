/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022460 */
#define XI_TYPED
#include "XiSkeletonActor_call_helper_indirect_10022460.h"

/* not converted yet: KzOs2_check_version_shared_step */
#ifdef XI_JUDGE32
#include "KzOs2_check_version_shared_step_10022470.h"
#define KzOs2_check_version_shared_step(a0) ((uintptr_t)(uint32_t)(KzOs2_check_version_shared_step)((uint32_t *)(uintptr_t)(a0)))
#else
extern uintptr_t KzOs2_check_version_shared_step(uintptr_t);
#endif
uintptr_t XiSkeletonActor_call_helper_indirect(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_10022460_1 *in0_ecx = ((struct o_10022460_1 *)(*out_ecx));
    struct o_10022460_1 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = KzOs2_check_version_shared_step((uintptr_t)self);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

#undef KzOs2_check_version_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_call_helper_indirect(a0, a1, a2) ((uint32_t)(uintptr_t)XiSkeletonActor_call_helper_indirect((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
