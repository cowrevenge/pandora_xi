/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c680 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FaqHelp_RemoveByKey_1021c680.h"

uint32_t FaqHelp_RemoveByKey(uintptr_t self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        loc_4 = self;
        goto L_1021c77d;
    }
    t1 = arg_0x4;
    ((struct o_1021c680_0 *)self)->a_1368[(uint8_t)t1] = (uint8_t)0u;
    eax = (uint8_t)t1;
    edx = in_edx;
    ebx = t1;
    loc_4 = (uint32_t)self & 0xffffff00u;
L_1021c6ac:;
    if (((struct o_1021c680_0 *)self)->a_18[(uint8_t)((uint32_t)loc_4)] > 0x51u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1021c680_0 *)self)->a_18[(uint8_t)((uint32_t)loc_4)];
        ecx = (uint32_t)loc_4;
        goto L_1021c787;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1021c680_0 *)self)->a_18[(uint8_t)((uint32_t)loc_4)];
    ecx = (uint32_t)loc_4;
    edi = (uint8_t)((uint32_t)loc_4);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (((uint8_t)eax) != 0u)
    {
        ecx = ecx & 0xffffff00u;
        ebp = edi * 0x51u;
    L_1021c6d9:;
        t2 = arg_0x4;
        if (((struct o_1021c680_0 *)self)->a_804[((int32_t)ebp + (uint8_t)t2)].f_6_1 == ((uint8_t)ebx))
        {
            eax = t2;
            edx = ebp + ((uint8_t)t2);
            goto L_1021c700;
        }
        eax = t2;
        edx = ebp + ((uint8_t)t2);
        t3 = ((struct o_1021c680_0 *)self)->a_18[(int32_t)edi];
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)ecx) + 1u)))) << 0);
        if (((uint8_t)(((uint8_t)ecx) + 1u)) < ((uint8_t)t3))
        {
            ecx = (ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 1u));
            goto L_1021c6d9;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | t3;
    }
L_1021c76b:;
    if (((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u)) < 4u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u));
        loc_4 = (((uint32_t)loc_4) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u));
        goto L_1021c6ac;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u));
    loc_4 = (((uint32_t)loc_4) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u));
L_1021c77d:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1021c700:;
    if (((struct o_1021c680_0 *)self)->a_18[(int32_t)edi] == 0u)
    {
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_1021c680_0 *)self)->a_18[(int32_t)edi];
    }
    else
    {
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_1021c680_0 *)self)->a_18[(int32_t)edi];
        ((struct o_1021c680_0 *)self)->a_18[(int32_t)edi] = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)edx)) - 1u));
        if (((uint8_t)ecx) < ((uint8_t)(((uint8_t)((uint32_t)edx)) - 1u)))
        {
        L_1021c718:;
            arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)ecx) + 1u)))) << 0);
            t4 = *(uint32_t *)((unsigned char *)self + XI_BY(0x80c, 0x978) + ((int32_t)ebp) * 8 + ((uint8_t)eax) * 8);
            ((struct o_1021c680_0 *)self)->a_804[((int32_t)ebp + (uint8_t)eax)].f_0 = t4;
            t5 = *(uint32_t *)((unsigned char *)self + XI_BY(0x810, 0x97c) + ((int32_t)ebp) * 8 + ((uint8_t)eax) * 8);
            ((struct o_1021c680_0 *)self)->a_804[((int32_t)ebp + (uint8_t)eax)].f_4_4 = t5;
            if (((uint8_t)(((uint8_t)ecx) + 1u)) < ((struct o_1021c680_0 *)self)->a_18[(int32_t)edi])
            {
                ecx = (ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 1u));
                goto L_1021c714;
            }
        }
        t6 = ((struct o_1021c680_0 *)self)->a_18[(int32_t)edi];
        ((struct o_1021c680_0 *)self)->a_804[((int32_t)ebp + (int32_t)t6)].f_0 = 0u;
        ((struct o_1021c680_0 *)self)->a_804[((int32_t)ebp + (int32_t)t6)].f_4_4 = 0u;
        ((struct o_1021c680_0 *)self)->f_8 = 0x52u;
        eax = 0u;
        edx = (uintptr_t)(&((struct o_1021c680_0 *)self)->a_804[((int32_t)ebp + (int32_t)t6)]);
    }
    goto L_1021c76b;
L_1021c714:;
    eax = arg_0x4;
    goto L_1021c718;
L_1021c787:;
    ((struct o_1021c680_0 *)self)->a_18[(uint8_t)ecx] = (uint8_t)0x51u;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_RemoveByKey(a0, a1, a2, a3, a4) FaqHelp_RemoveByKey((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
