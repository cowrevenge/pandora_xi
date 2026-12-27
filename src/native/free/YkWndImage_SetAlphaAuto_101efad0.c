/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efad0 */
#define XI_TYPED
#include "YkWndImage_SetAlphaAuto_101efad0.h"

void YkWndImage_SetAlphaAuto(struct o_101efad0_0 *self, uint32_t arg1, uint32_t arg2)
{
    self->f_14 = (uint8_t)(self->f_14 | 0x20u);
    self->f_a8 = (uint16_t)((uint16_t)arg1);
    if (((uint8_t)arg2) != 0u)
    {
        goto L_101efaf2;
    }
    self->f_a4 = (uint8_t)1u;
    return;
L_101efaf2:;
    self->f_a4 = (uint8_t)((uint8_t)arg2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_SetAlphaAuto(a0, a1, a2) YkWndImage_SetAlphaAuto((struct o_101efad0_0 *)(uintptr_t)(a0), (a1), (a2))
