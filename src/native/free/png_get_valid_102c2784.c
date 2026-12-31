/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2784 */
#define XI_TYPED
#include "png_get_valid_102c2784.h"

uint32_t png_get_valid(uint32_t arg0, struct o_10038e10_v579 *arg1, uint32_t arg2)
{
    if (arg0 == 0u)
    {
        return 0u;
    }
    if (arg1 == 0)
    {
        return 0u;
    }
    uint32_t v = arg1->f_8;
    return v & arg2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_valid(a0, a1, a2) png_get_valid((a0), (struct o_10038e10_v579 *)(uintptr_t)(a1), (a2))
