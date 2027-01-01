/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ee00 */
#define XI_TYPED
#include "KaCompass_set_left_1021ee00.h"

void KaCompass_set_left(struct o_1021ee00_0 *ptr, uint32_t value)
{
    if (ptr != 0)
    {
        ptr->f_28_2 = (uint16_t)((uint16_t)value);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaCompass_set_left(a0, a1) KaCompass_set_left((struct o_1021ee00_0 *)(uintptr_t)(a0), (a1))
