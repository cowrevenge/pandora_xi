/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b280 */
#define XI_TYPED
#include "TargetMenu_do_Swap16_a_1015b280.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "ByteSwap_Swap16_1000d100.h"

uintptr_t TargetMenu_do_Swap16_a(uintptr_t self, struct o_1015b280_1 *arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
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
        {
            pnx_callee_eax = reg_eax;
            t2 = (ByteSwap_Swap16(t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = arg1->f_2;
        arg1->f_0 = (uint16_t)((uint16_t)t2);
        t6 = ((uint32_t)t3 & 0xffff0000u) | t5;
        *out_ecx = t6;
        *out_edx = t4;
        {
            pnx_callee_eax = reg_eax;
            t7 = (ByteSwap_Swap16(t6, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        arg1->f_2 = (uint16_t)((uint16_t)t7);
        ecx = t8;
        edx = t9;
        ebp = 0x1cu;
        edi = (uintptr_t)(&arg1->p_6);
    L_1015b2b1:;
        t10 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10080d20_v71 *)edi)[-1].f_0;
        *out_ecx = ecx;
        *out_edx = t10;
        {
            pnx_callee_eax = reg_eax;
            t11 = (ByteSwap_Swap16(t10, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ((struct o_10080d20_v71 *)edi)[-1].f_0 = (uint16_t)((uint16_t)t11);
        t14 = (t11 & 0xffff0000u) | ((struct o_10080d20_v71 *)edi)->f_0;
        *out_edx = t13;
        {
            pnx_callee_eax = reg_eax;
            t15 = (ByteSwap_Swap16(t14, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t16 = (*out_edx);
        ((struct o_10080d20_v71 *)edi)->f_0 = (uint16_t)((uint16_t)t15);
        edx = t16;
        ebx = 4u;
        esi = (uintptr_t)((((struct o_10080d20_v71 *)edi) + (1)));
    L_1015b2d6:;
        *out_ecx = *((uintptr_t *)esi);
        *out_edx = edx;
        t17 = *((uintptr_t *)esi);
        {
            pnx_callee_eax = reg_eax;
            t18 = (ByteSwap_ByteSwap32(t17, &pnx_callee_eax), pnx_callee_eax);
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        *((uintptr_t *)esi) = t18;
        if (ebx != 1u)
        {
            edx = t20;
            ebx = ebx - 1u;
            esi = (uintptr_t)(((uintptr_t *)esi) + (1));
            goto L_1015b2d6;
        }
        eax = t18;
        ecx = t19;
        edx = t20;
        if (ebp != 1u)
        {
            ebp = ebp - 1u;
            edi = (uintptr_t)((((struct o_10080d20_v71 *)edi) + (10)));
            goto L_1015b2b1;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_do_Swap16_a(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)TargetMenu_do_Swap16_a((uintptr_t)(uintptr_t)(a0), (struct o_1015b280_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
