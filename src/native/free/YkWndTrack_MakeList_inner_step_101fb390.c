/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb390 */
#define XI_TYPED
#include "YkWndTrack_MakeList_inner_step_101fb390.h"

uint32_t YkWndTrack_MakeList_inner_step(struct o_101fb390_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_esi)
{
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (((int16_t)self->f_70) >= 0)
    {
        esi = ((uint32_t)in_esi & 0xffff0000u) | self->f_70;
        goto L_101fb3a0;
    }
    return (in_eax & 0xffffff00u) | 1u;
L_101fb3a0:;
    t1 = (uint32_t)((int16_t)(((uint16_t)arg2) - self->f_6e));
    t2 = (uint32_t)((int16_t)(((uint16_t)arg1) - self->f_6c));
    return (((uint32_t)((int16_t)esi)) & 0xffffff00u) | (((int32_t)((t1 * t1) + (t2 * t2))) < ((int16_t)esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_MakeList_inner_step(a0, a1, a2, a3, a4) YkWndTrack_MakeList_inner_step((struct o_101fb390_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4))
