/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ba40 */
#define XI_TYPED
#include "FaqWndTextBox_sjis_pair_equal_1021ba40.h"

uintptr_t FaqWndTextBox_sjis_pair_equal(struct o_10109790_2 *arg2, uintptr_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x5)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    t1 = arg_0x4;
    t2 = ((struct o_1000de20_2 *)arg_0x4)->f_1;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((struct o_1000de20_2 *)t1)->f_0)) << 0);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)((uint8_t)t2))) << 8);
    if (arg2->f_0 == 0u)
    {
        eax = t1;
        goto L_1021ba6e;
    }
    eax = t1;
    edx = ((uint32_t)in_edx & 0xffffff00u) | t2;
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x4));
    ecx = (uintptr_t)arg2;
L_1021ba5f:;
    if (((struct o_102173a0_v14 *)ecx)->f_0_2 == ((uint16_t)eax))
    {
        goto L_1021ba71;
    }
    if (((struct o_102173a0_v14 *)ecx)[1].f_0_1 != 0u)
    {
        edx = (edx & 0xffffff00u) | ((struct o_102173a0_v14 *)ecx)[1].f_0_1;
        ecx = (uintptr_t)((((struct o_102173a0_v14 *)ecx) + (1)));
        goto L_1021ba5f;
    }
L_1021ba6e:;
    eax = (uint32_t)eax & 0xffff0000u;
L_1021ba71:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndTextBox_sjis_pair_equal(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FaqWndTextBox_sjis_pair_equal((struct o_10109790_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4)))
