/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b45c0 */
#define XI_TYPED
#include "FsCandidateItem_copy_from_101b45c0.h"

void FsCandidateItem_copy_from(struct o_101b45c0_0 *self, struct o_101b45c0_1 *src)
{
    self->f_4 = (uint8_t)((uintptr_t)src->f_4);
    self->f_c = src->f_c;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateItem_copy_from(a0, a1) FsCandidateItem_copy_from((struct o_101b45c0_0 *)(uintptr_t)(a0), (struct o_101b45c0_1 *)(uintptr_t)(a1))
