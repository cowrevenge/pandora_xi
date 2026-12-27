/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107830 */
#define XI_TYPED
#include "FFWCaClrQueryLevel_10107830.h"

uint32_t FFWCaClrQueryLevel(uintptr_t arg1)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if ((((struct o_10107830_0 *)arg1)->f_0 & 0x10u) == 0u)
    {
        goto L_10107854;
    }
    eax = ((struct o_10107830_0 *)arg1)->f_0;
    edx = ((struct o_10107830_0 *)arg1)->f_0 & 0x10u;
    t1 = (eax & 0xffffff00u) | (eax & 0xefu);
    ((struct o_10107830_0 *)arg1)->f_0 = t1;
    ((struct o_10107830_0 *)arg1)->f_1c = (uint16_t)0xffffu;
    ((struct o_10107830_0 *)arg1)->f_1e = (uint16_t)0xffffu;
    return 1u;
L_10107854:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaClrQueryLevel(a0) FFWCaClrQueryLevel((uintptr_t)(uintptr_t)(a0))
