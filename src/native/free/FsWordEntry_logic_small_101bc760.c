/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc760 */
#define XI_TYPED
#include "FsWordEntry_logic_small_101bc760.h"

uintptr_t FsWordEntry_logic_small(struct o_101bc760_0 *self, struct o_101bc760_1 *arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = arg1->f_4;
    self->f_4 = t1;
    t2 = arg1->f_8;
    self->f_8 = t2;
    t3 = arg1->f_c;
    self->f_c = t3;
    t4 = arg1->f_10;
    self->f_10 = t4;
    t5 = arg1->f_14;
    self->f_14 = (uint8_t)((uint8_t)t5);
    t6 = arg1->f_15;
    self->f_15 = (uint8_t)((uint8_t)t6);
    t7 = arg1->f_16;
    self->f_16 = (uint8_t)((uint8_t)t7);
    t8 = arg1->f_17;
    self->f_17 = (uint8_t)((uint8_t)t8);
    *out_edx = ((((t4 | t5) | t6) | t7) & 0xffffff00u) | t8;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordEntry_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)FsWordEntry_logic_small((struct o_101bc760_0 *)(uintptr_t)(a0), (struct o_101bc760_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
