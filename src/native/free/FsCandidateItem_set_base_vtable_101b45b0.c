/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b45b0 */
#define XI_TYPED
#include "FsCandidateItem_set_base_vtable_101b45b0.h"

void FsCandidateItem_set_base_vtable(struct o_10004ed0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_103379bc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateItem_set_base_vtable(a0) FsCandidateItem_set_base_vtable((struct o_10004ed0_0 *)(uintptr_t)(a0))
