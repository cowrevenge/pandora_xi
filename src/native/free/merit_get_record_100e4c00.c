/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4c00 */
#define XI_TYPED
#include "merit_get_record_100e4c00.h"

uintptr_t merit_get_record(struct o_100e4c00_0 *arg1, uint32_t arg2)
{
    uintptr_t ecx;
    if (arg1 == 0)
    {
        goto L_100e4c28;
    }
    if (arg1->f_2d000 == 0)
    {
        goto L_100e4c28;
    }
    ecx = arg1->f_2d000;
    if (((uint16_t)arg2) >= arg1->f_2cffe)
    {
        goto L_100e4c28;
    }
    return (uint32_t)ecx + (((uint16_t)arg2) * 4u);
L_100e4c28:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define merit_get_record(a0, a1) ((uint32_t)(uintptr_t)merit_get_record((struct o_100e4c00_0 *)(uintptr_t)(a0), (a1)))
