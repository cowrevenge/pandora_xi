/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230450 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanelsSubD_do_SetCursor_inner_step_c_10230450.h"

void MenuPanelsSubD_do_SetCursor_inner_step_c(struct o_10230450_0 *self, uintptr_t arg1, uintptr_t arg2)
{
    uint32_t t1;
    self->f_4 = 0u;
    self->f_8_2 = (uint16_t)0u;
    self->f_a_2 = (uint16_t)0u;
    t1 = self->f_1b_1;
    self->f_1b_1 = (uint8_t)((uint8_t)(t1 + 1u));
    *(uint16_t *)((unsigned char *)self + XI_BY(0xc, 0x18) + ((uint8_t)(t1 + 1u)) * XI_BY(2, 6)) = (uint16_t)((uint16_t)arg1);
    *(uint8_t *)((unsigned char *)self + XI_BY(0x16, 0x2a) + (self->f_1b_1)) = (uint8_t)((uint8_t)arg2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_SetCursor_inner_step_c(a0, a1, a2) MenuPanelsSubD_do_SetCursor_inner_step_c((struct o_10230450_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
