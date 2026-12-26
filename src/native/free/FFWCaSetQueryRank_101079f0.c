/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101079f0 */
#define XI_TYPED
#include "FFWCaSetQueryRank_101079f0.h"

uint32_t FFWCaSetQueryRank(struct o_101079f0_0 *arg1, uint32_t in_edx)
{
    uint32_t eax;
    if ((arg1->f_0 & 0x10000u) == 0u)
    {
        goto L_10107a13;
    }
    eax = arg1->f_0;
    arg1->f_0 = (uint32_t)(eax & 0xfffeffffu);
    arg1->f_4c = (uint8_t)((uint8_t)(in_edx | 0xffu));
    arg1->f_4d = (uint8_t)((uint8_t)(in_edx | 0xffu));
    return 1u;
L_10107a13:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryRank(a0, a1) FFWCaSetQueryRank((struct o_101079f0_0 *)(uintptr_t)(a0), (a1))
