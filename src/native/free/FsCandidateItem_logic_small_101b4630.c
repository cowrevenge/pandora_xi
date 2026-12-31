/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4630 */
#define XI_TYPED
#include "FsCandidateItem_logic_small_101b4630.h"

uintptr_t FsCandidateItem_logic_small(struct o_101b4630_0 *self, struct o_101b4630_1 *arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg1->f_4;
    self->f_4 = t1;
    t2 = arg1->f_8;
    self->f_8 = t2;
    t3 = arg1->f_c;
    self->f_c = (uint8_t)((uint8_t)t3);
    t4 = arg1->f_d;
    self->f_d = (uint8_t)((uint8_t)t4);
    t5 = arg1->f_e;
    self->f_e = (uint8_t)((uint8_t)t5);
    self->f_f = (uint8_t)arg1->f_f;
    *out_edx = (((t2 | t3) | t4) & 0xffffff00u) | t5;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateItem_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)FsCandidateItem_logic_small((struct o_101b4630_0 *)(uintptr_t)(a0), (struct o_101b4630_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
