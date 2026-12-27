/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107c90 */
#define XI_TYPED
#include "FFWCaSetQueryJob_10107c90.h"

uint32_t FFWCaSetQueryJob(struct o_10107c90_0 *arg1, uint32_t arg2)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    if (((uint32_t)arg1->f_0 & 8u) != 0u)
    {
        goto L_10107cb2;
    }
    eax = arg1->f_0;
    edx = (uint32_t)arg1->f_0 & 8u;
    t1 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 8u));
    arg1->f_0 = t1;
    arg1->f_46 = (uint16_t)((uint16_t)arg2);
    return 1u;
L_10107cb2:;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryJob(a0, a1) FFWCaSetQueryJob((struct o_10107c90_0 *)(uintptr_t)(a0), (a1))
