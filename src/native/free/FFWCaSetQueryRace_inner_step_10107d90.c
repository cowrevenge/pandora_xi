/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaSetQueryRace_inner_step_10107d90.h"

uint32_t FFWCaSetQueryRace_inner_step(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t t1;

    if ((uint8_t)arg1 - 1u > 7u)
    {
        eax = (in_eax & 0xffffff00u) | 5u;
        goto L_10107db7;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10107db8u + (uint8_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x10107da9u: goto L_10107da9;
    case 0x10107dacu: goto L_10107dac;
    case 0x10107dafu: goto L_10107daf;
    case 0x10107db2u: goto L_10107db2;
    case 0x10107db5u: goto L_10107db5;
    default: XI_TRAP(0x10107da2u, "switch");
    }
    return 0;
L_10107da9: ;
    return in_eax & 0xffffff00u;
L_10107dac: ;
    return (in_eax & 0xffffff00u) | 1u;
L_10107daf: ;
    return (in_eax & 0xffffff00u) | 2u;
L_10107db2: ;
    return (in_eax & 0xffffff00u) | 3u;
L_10107db5: ;
    eax = (in_eax & 0xffffff00u) | 4u;
L_10107db7: ;
    return eax;
    return eax;
}
