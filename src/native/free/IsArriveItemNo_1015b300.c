/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b300 */
#define XI_TYPED
#include "IsArriveItemNo_1015b300.h"
#include "ByteSwap_Swap16_1000d100.h"

uint32_t IsArriveItemNo(uintptr_t self, struct o_1015b300_1 *arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax = in_eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = (in_eax & 0xffff0000u) | arg1->f_0;
        *out_ecx = self;
        *out_edx = in_edx;
        t2 = (ByteSwap_Swap16(t1, &pnx_callee_eax), pnx_callee_eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = arg1->f_2;
        arg1->f_0 = (uint16_t)((uint16_t)t2);
        t6 = ((uint32_t)t3 & 0xffff0000u) | t5;
        *out_ecx = t6;
        *out_edx = t4;
        t7 = (ByteSwap_Swap16(t6, &pnx_callee_eax), pnx_callee_eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        arg1->f_2 = (uint16_t)((uint16_t)t7);
        ecx = t8;
        edx = t9;
        esi = (uintptr_t)(&arg1->p_4);
        edi = 0x7fu;
    L_1015b32f:;
        t10 = ((uint32_t)edx & 0xffff0000u) | ((struct o_1009afe0_v115 *)esi)->f_0;
        *out_ecx = ecx;
        *out_edx = t10;
        t11 = (ByteSwap_Swap16(t10, &pnx_callee_eax), pnx_callee_eax);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ((struct o_1009afe0_v115 *)esi)->f_0 = (uint16_t)((uint16_t)t11);
        if (edi != 1u)
        {
            ecx = t12;
            edx = t13;
            esi = (uintptr_t)((((struct o_1009afe0_v115 *)esi) + (1)));
            edi = edi - 1u;
            goto L_1015b32f;
        }
        eax = (uint32_t)t11;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsArriveItemNo(a0, a1, a2, a3, a4, a5, a6) IsArriveItemNo((uintptr_t)(uintptr_t)(a0), (struct o_1015b300_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
