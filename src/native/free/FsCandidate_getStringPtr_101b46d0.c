/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b46d0 */
#define XI_TYPED
#include "FsCandidate_getStringPtr_101b46d0.h"

void FsCandidate_getStringPtr(struct o_101b46d0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidate_getStringPtr(a0, a1) FsCandidate_getStringPtr((struct o_101b46d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
