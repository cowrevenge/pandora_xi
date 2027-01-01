/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eaf70 */
#define XI_TYPED
#include "RecvItemTradeMyList_100eaf70.h"

void RecvItemTradeMyList(struct o_100eaf70_0 *arg1, struct o_100eaf70_1 *arg2, uintptr_t in_edi)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    if (((int32_t)arg1->f_1) <= 0)
    {
        eax = arg1->f_1;
        goto L_100eaf99;
    }
    eax = arg1->f_1;
    ecx = 0u;
    edx = (uintptr_t)(&arg1->a_4[0]);
    edi = ((uint32_t)in_edi & 0xffff0000u) | arg2->f_0_2;
L_100eaf8c:;
    if (((struct o_100eaf70_v6 *)edx)->f_0 == ((uint16_t)edi))
    {
        goto L_100eafae;
    }
    if (((int32_t)(ecx + 1u)) < ((int32_t)eax))
    {
        ecx = ecx + 1u;
        edx = (uintptr_t)((((struct o_100eaf70_v6 *)edx) + (1)));
        goto L_100eaf8c;
    }
L_100eaf99:;
    arg1->a_4[(int32_t)eax].f_0 = arg2->f_0_4;
    t1 = arg2->f_4;
    arg1->a_4[(int32_t)eax].f_4 = t1;
    arg1->f_1 = (uint8_t)((uint8_t)(arg1->f_1 + 1u));
L_100eafae:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvItemTradeMyList(a0, a1, a2) RecvItemTradeMyList((struct o_100eaf70_0 *)(uintptr_t)(a0), (struct o_100eaf70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
