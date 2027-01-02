/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b46e0 */
#define XI_TYPED
#include "FsCandidate_getStringLen_101b46e0.h"

void FsCandidate_getStringLen(struct o_1006a630_v305 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidate_getStringLen(a0, a1) FsCandidate_getStringLen((struct o_1006a630_v305 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
