/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107bd0 */
#define XI_TYPED
#include "FFWCaSetQueryHome_10107bd0.h"

uint32_t FFWCaSetQueryHome(struct o_10107bd0_0 *arg1, uint32_t arg2)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    if (((uint32_t)arg1->f_0 & 4u) != 0u)
    {
        goto L_10107bf3;
    }
    eax = arg1->f_0;
    edx = (uint32_t)arg1->f_0 & 4u;
    arg1->f_44 = (uint16_t)((uint8_t)arg2);
    t1 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 4u));
    arg1->f_0 = t1;
    return 1u;
L_10107bf3:;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryHome(a0, a1) FFWCaSetQueryHome((struct o_10107bd0_0 *)(uintptr_t)(a0), (a1))
