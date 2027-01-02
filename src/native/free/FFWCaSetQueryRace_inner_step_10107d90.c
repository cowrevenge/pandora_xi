/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107d90 */
#define XI_TYPED
#include "FFWCaSetQueryRace_inner_step_10107d90.h"

uintptr_t FFWCaSetQueryRace_inner_step(uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax;
    uint32_t t1;
    if ((((uint8_t)arg1) - 1u) > 7u)
    {
        eax = (in_eax & 0xffffff00u) | 5u;
        goto L_10107db7;
    }
    switch (((uint8_t)arg1) - 1u)
    {
        case 0:
            ;
        case 1:
            goto L_10107da9;
        case 2:
            ;
        case 3:
            goto L_10107dac;
        case 4:
            ;
        case 5:
            goto L_10107daf;
        case 6:
            goto L_10107db2;
        case 7:
            goto L_10107db5;
        default:
            XI_TRAP(0x107da2u, "switch");
    }
    return 0;
L_10107da9:;
    return in_eax & 0xffffff00u;
L_10107dac:;
    return (in_eax & 0xffffff00u) | 1u;
L_10107daf:;
    return (in_eax & 0xffffff00u) | 2u;
L_10107db2:;
    return (in_eax & 0xffffff00u) | 3u;
L_10107db5:;
    eax = (in_eax & 0xffffff00u) | 4u;
L_10107db7:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryRace_inner_step(a0, a1) ((uint32_t)(uintptr_t)FFWCaSetQueryRace_inner_step((a0), (a1)))
