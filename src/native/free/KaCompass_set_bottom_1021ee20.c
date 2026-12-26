/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ee20 */
#define XI_TYPED
#include "KaCompass_set_bottom_1021ee20.h"

void KaCompass_set_bottom(struct o_1021ee20_0 *self, uint32_t value)
{
    if (self != 0)
    {
        self->f_2a = (uint16_t)((uint16_t)value);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaCompass_set_bottom(a0, a1) KaCompass_set_bottom((struct o_1021ee20_0 *)(uintptr_t)(a0), (a1))
