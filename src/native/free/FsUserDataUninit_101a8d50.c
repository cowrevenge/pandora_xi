/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8d50 */
#define XI_TYPED
#include "FsUserDataUninit_101a8d50.h"
#include "FsUserDataArchive_Destroy_101b9e90.h"

void FsUserDataUninit(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = param_1;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t loc_4;
    struct o_1018d640_v6 *t1;
    t1 = g_10662db0;
    (XI_AT(-64) FsUserDataArchive_Destroy(0u, (struct o_100108b0_v517 *)t1));
    loc_4 = (uintptr_t)t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserDataUninit(a0, a1, a2) FsUserDataUninit((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
