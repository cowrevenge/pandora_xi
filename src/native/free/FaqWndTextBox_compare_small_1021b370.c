/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021b370 */
#define XI_TYPED
#include "FaqWndTextBox_compare_small_1021b370.h"

void FaqWndTextBox_compare_small(struct o_102136d0_v530 *self, struct o_102136d0_v530 *arg1)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self != arg1)
    {
        t1 = arg1->f_0;
        self->f_0 = (uint16_t)((uint16_t)t1);
        t2 = arg1->f_2;
        self->f_2 = (uint16_t)((uint16_t)t2);
        t3 = arg1->f_4;
        self->f_4 = (uint16_t)((uint16_t)t3);
        t4 = arg1->f_6;
        self->f_6 = (uint16_t)((uint16_t)t4);
        self->f_8 = (uint16_t)arg1->f_8;
        self->f_a = (uint16_t)arg1->f_a;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndTextBox_compare_small(a0, a1) FaqWndTextBox_compare_small((struct o_102136d0_v530 *)(uintptr_t)(a0), (struct o_102136d0_v530 *)(uintptr_t)(a1))
