/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8030 */
#define XI_TYPED
#include "checkPostBoxCli_bit_math_routine_100f8030.h"

uint32_t checkPostBoxCli_bit_math_routine(struct o_100f8030_0 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    t1 = arg1->f_2c7d0;
    if ((t1 & 0x3ff000u) == 0u)
    {
        eax = 0xffffffffu;
        edx = in_edx;
        goto L_100f806d;
    }
    esi = t1 & 0x3ff000u;
    edi = t1;
    ecx = 0x1000u;
    edx = 0u;
L_100f8051:;
    if ((esi & ecx) != 0u)
    {
        goto L_100f8061;
    }
    if (((int32_t)(edx + 1u)) < 8)
    {
        ecx = ecx * 2u;
        edx = edx + 1u;
        goto L_100f8051;
    }
    edx = edx + 1u;
    *out_edx = edx;
    return 0xffffffffu;
L_100f8061:;
    t2 = (~ecx) & edi;
    arg1->f_2c7d0 = t2;
    eax = edx;
L_100f806d:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define checkPostBoxCli_bit_math_routine(a0, a1, a2) checkPostBoxCli_bit_math_routine((struct o_100f8030_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
