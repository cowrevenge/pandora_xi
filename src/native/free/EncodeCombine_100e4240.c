/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4240 */
#define XI_TYPED
#include "EncodeCombine_100e4240.h"

uint32_t EncodeCombine(struct o_100e4240_0 *arg1, uintptr_t in_ebp, uintptr_t in_ebx)
{
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (((int32_t)(arg1->f_9 - 1u)) <= 0)
    {
        eax = arg1->f_9 - 1u;
    }
    else
    {
        eax = arg1->f_9 - 1u;
        ebx = in_ebx;
        ebp = in_ebp;
    L_100e4252:;
        t1 = ((uint32_t)ebp & 0xffff0000u) | arg1->a_a[(int32_t)eax];
        if (((int32_t)eax) <= 0)
        {
            ebp = t1;
            goto L_100e4292;
        }
        edx = 0u;
        ebp = t1;
        esi = eax;
        edi = t1;
    L_100e4261:;
        if (arg1->a_a[(int32_t)edx] <= ((uint16_t)edi))
        {
            ebx = ((uint32_t)ebx & 0xffff0000u) | arg1->a_a[(int32_t)edx];
        }
        else
        {
            ebx = ((uint32_t)ebx & 0xffff0000u) | arg1->a_a[(int32_t)edx];
            esi = edx;
            edi = ebx;
        }
        if (((int32_t)(edx + 1u)) < ((int32_t)eax))
        {
            edx = edx + 1u;
            goto L_100e4261;
        }
        edx = edx + 1u;
        if (esi != eax)
        {
            arg1->a_a[(int32_t)esi] = (uint16_t)((uint16_t)ebp);
            arg1->a_a[(int32_t)eax] = (uint16_t)((uint16_t)edi);
            t2 = arg1->a_1a[(int32_t)esi];
            t3 = arg1->a_1a[(int32_t)eax];
            arg1->a_1a[(int32_t)esi] = (uint8_t)((uint8_t)t3);
            arg1->a_1a[(int32_t)eax] = (uint8_t)((uint8_t)t2);
            ebx = ((uint32_t)ebx & 0xffffff00u) | t3;
        }
    L_100e4292:;
        if (((int32_t)(eax - 1u)) > 0)
        {
            eax = eax - 1u;
            goto L_100e4252;
        }
        eax = eax - 1u;
    }
    if (arg1->f_6 < 0x196au)
    {
        eax = (eax & 0xffff0000u) | arg1->f_6;
        goto L_100e42b6;
    }
    eax = (eax & 0xffff0000u) | arg1->f_6;
    if (((uint16_t)eax) >= 0x1972u)
    {
        goto L_100e42b6;
    }
    eax = ((uint16_t)eax) - 0x96au;
L_100e42d3:;
    t4 = xi_divu(((arg1->f_9 + 5u) * (arg1->a_a[0] + 7u)) * (eax + 3u), 0x7fu);
    t5 = xi_modu(((arg1->f_9 + 5u) * (arg1->a_a[0] + 7u)) * (eax + 3u), 0x7fu);
    arg1->f_4 = (uint8_t)((uint8_t)t5);
    return (t4 & 0xffffff00u) | 1u;
L_100e42b6:;
    if (((uint16_t)eax) < 0x108eu)
    {
        goto L_100e42ce;
    }
    if (((uint16_t)eax) >= 0x1096u)
    {
        goto L_100e42ce;
    }
    eax = ((uint16_t)eax) - 0x8eu;
    goto L_100e42d3;
L_100e42ce:;
    eax = (uint16_t)eax;
    goto L_100e42d3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EncodeCombine(a0, a1, a2) EncodeCombine((struct o_100e4240_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
