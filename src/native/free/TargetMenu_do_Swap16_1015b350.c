/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b350 */
#define XI_TYPED
#include "TargetMenu_do_Swap16_1015b350.h"
#include "ByteSwap_Swap16_1000d100.h"
#include "ByteSwap_Swap32_1000d120.h"

uintptr_t TargetMenu_do_Swap16(uintptr_t self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        eax = arg1;
        ecx = self;
        edx = in_edx;
        esi = (uint32_t)arg1 + 4u;
        edi = 0x20u;
    L_1015b362:;
        t1 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1015b350_v7 *)esi)[-1].f_10;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t2 = (ByteSwap_Swap16(t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = ((struct o_1015b350_v7 *)esi)[-1].f_12;
        ((struct o_1015b350_v7 *)esi)[-1].f_10 = (uint16_t)((uint16_t)t2);
        t6 = ((uint32_t)t3 & 0xffff0000u) | t5;
        *out_ecx = t6;
        *out_edx = t4;
        {
            pnx_callee_eax = reg_eax;
            t7 = (ByteSwap_Swap16(t6, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = ((struct o_1015b350_v7 *)esi)->f_0_2;
        ((struct o_1015b350_v7 *)esi)[-1].f_12 = (uint16_t)((uint16_t)t7);
        t11 = ((uint32_t)t9 & 0xffff0000u) | t10;
        *out_ecx = t8;
        *out_edx = t11;
        {
            pnx_callee_eax = reg_eax;
            t12 = (ByteSwap_Swap16(t11, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        ((struct o_1015b350_v7 *)esi)->f_0_2 = (uint16_t)((uint16_t)t12);
        t15 = ((struct o_1015b350_v7 *)esi)->f_4;
        *out_edx = t14;
        {
            pnx_callee_eax = reg_eax;
            t16 = (ByteSwap_Swap32(t15, &pnx_callee_eax), pnx_callee_eax);
        }
        t17 = (*out_edx);
        t18 = ((struct o_1015b350_v7 *)esi)->f_8;
        ((struct o_1015b350_v7 *)esi)->f_4 = t16;
        *out_ecx = t18;
        {
            pnx_callee_eax = reg_eax;
            t19 = (ByteSwap_Swap32(t18, &pnx_callee_eax), pnx_callee_eax);
        }
        t20 = (*out_ecx);
        t21 = ((struct o_1015b350_v7 *)esi)->f_c;
        ((struct o_1015b350_v7 *)esi)->f_8 = t19;
        *out_ecx = t20;
        *out_edx = t21;
        {
            pnx_callee_eax = reg_eax;
            t22 = (ByteSwap_Swap32(t21, &pnx_callee_eax), pnx_callee_eax);
        }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ((struct o_1015b350_v7 *)esi)->f_c = t22;
        if (edi != 1u)
        {
            eax = t22;
            ecx = t23;
            edx = t24;
            esi = (uintptr_t)((((struct o_1015b350_v7 *)esi) + (1)));
            edi = edi - 1u;
            goto L_1015b362;
        }
        eax = t22;
        edx = t24;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_do_Swap16(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)TargetMenu_do_Swap16((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
