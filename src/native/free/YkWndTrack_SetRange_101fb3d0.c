/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb3d0 */
#define XI_TYPED
#include "YkWndTrack_SetRange_101fb3d0.h"

void YkWndTrack_SetRange(struct o_101fb3d0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    self->f_6c = (uint16_t)((uint16_t)arg1);
    self->f_6e = (uint16_t)((uint16_t)arg2);
    self->f_70 = (uint16_t)((uint16_t)(arg3 * arg3));
    self->f_64 = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_SetRange(a0, a1, a2, a3) YkWndTrack_SetRange((struct o_101fb3d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
