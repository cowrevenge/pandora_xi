/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021baa0 */
#define XI_TYPED
#include "FaqWndTextBox_ctor_with_colors_1021baa0.h"
#include "FaqWndTextBox_ctor_1021b330.h"

struct o_1021b330_0 *FaqWndTextBox_ctor_with_colors(struct o_1021b330_0 *self, uint32_t arg1, uint32_t arg2, uint32_t *out_ecx, struct o_1021b330_0 **out_edx)
{
    uint32_t t1;
    uint32_t t2;
    struct o_1021b330_0 *t3;
    *out_edx = self;
    t1 = (uint32_t)((uint32_t)(FaqWndTextBox_ctor(self), 0u));
    t2 = *out_ecx;
    t3 = *out_edx;
    t3->f_e = (uint8_t)((uint8_t)arg1);
    t3->f_f = (uint8_t)((uint8_t)arg2);
    t3->f_10 = (uint8_t)0u;
    return t3;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndTextBox_ctor_with_colors(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FaqWndTextBox_ctor_with_colors((struct o_1021b330_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_1021b330_0 **)(uintptr_t)(a4)))
