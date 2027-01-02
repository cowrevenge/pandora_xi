/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4b80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsCandidateList_getCandidateAt_101b4b80.h"

struct o_10111a60_12 *FsCandidateList_getCandidateAt(struct o_101b4b80_0 *self, uintptr_t arg1)
{
    if (((int32_t)arg1) < 0)
    {
        goto L_101b4baa;
    }
    if (((int32_t)arg1) > ((int32_t)self->f_4))
    {
        goto L_101b4baa;
    }
    if (self->f_21e0_1 == 0u)
    {
        goto L_101b4ba3;
    }
    return (struct o_10111a60_12 *)XI_NARROW(((uint32_t)arg1 * 0x10u) + (uint32_t)self->f_21d0);
L_101b4ba3:;
    return (struct o_10111a60_12 *)(((unsigned char *)self + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 32)));
L_101b4baa:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateList_getCandidateAt(a0, a1) ((uint32_t)(uintptr_t)FsCandidateList_getCandidateAt((struct o_101b4b80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
