/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257400 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_swap_header_endian_10257400.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "ByteSwap_Swap16_1000d100.h"
#include "ByteSwap_Swap32_1000d120.h"

uintptr_t DmsgText_swap_header_endian(struct o_10257400_0 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((uint32_t)in_eax & 0xffff0000u) | arg1->f_0_2;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (ByteSwap_Swap16(t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    arg1->f_0_2 = (uint16_t)((uint16_t)t2);
    if (((uint16_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        ebx = (uintptr_t)(&arg1->f_4);
        ebp = 0u;
    L_10257425:;
        t4 = ((struct o_10257400_v15 *)ebx)->f_4;
        *out_eax = eax;
        *out_ecx = t4;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (ByteSwap_ByteSwap32(t4, &pnx_callee_eax), pnx_callee_eax);
        }
        t6 = (*out_ecx);
        t7 = ((struct o_10257400_v15 *)ebx)->f_0;
        ((struct o_10257400_v15 *)ebx)->f_4 = t5;
        *out_ecx = t6;
        *out_edx = t7;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (ByteSwap_ByteSwap32(t7, &pnx_callee_eax), pnx_callee_eax);
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        t11 = ((struct o_10257400_v15 *)ebx)->f_4;
        ((struct o_10257400_v15 *)ebx)->f_0 = t8;
        if (t11 == 0)
        {
            eax = t11;
            ecx = t9;
            edx = t10;
            edi = t8;
            t14 = ((uint32_t)ecx & 0xffff0000u) | (*(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))));
            *out_eax = eax;
            *out_ecx = t14;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t15 = (ByteSwap_Swap16(t14, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t16 = (*out_ecx);
            t17 = (*out_edx);
            t18 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x6, 0xa) + ((int32_t)((uint32_t)edi))));
            *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))) = (uint16_t)((uint16_t)t15);
            t19 = ((uint32_t)t17 & 0xffff0000u) | t18;
            *out_ecx = t16;
            *out_edx = t19;
            {
                pnx_callee_eax = (*out_eax);
                t20 = (ByteSwap_Swap16(t19, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t21 = (*out_ecx);
            t22 = (*out_edx);
            *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x6, 0xa) + ((int32_t)((uint32_t)edi)))) = (uint16_t)((uint16_t)t20);
            t23 = (t20 & 0xffff0000u) | (*(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))));
            *out_eax = t23;
            *out_ecx = t21;
            *out_edx = t22;
            {
                pnx_callee_eax = (*out_eax);
                t24 = (ByteSwap_Swap16(t23, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t25 = (*out_ecx);
            t26 = (*out_edx);
            t27 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0xa, 0x12) + ((int32_t)((uint32_t)edi))));
            *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))) = (uint16_t)((uint16_t)t24);
            t28 = ((uint32_t)t25 & 0xffff0000u) | t27;
            *out_ecx = t28;
            *out_edx = t26;
            {
                pnx_callee_eax = (*out_eax);
                t29 = (ByteSwap_Swap16(t28, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t30 = (*out_ecx);
            t31 = (*out_edx);
            t32 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
            *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0xa, 0x12) + ((int32_t)((uint32_t)edi)))) = (uint16_t)((uint16_t)t29);
            t33 = ((uint32_t)t31 & 0xffff0000u) | t32;
            *out_ecx = t30;
            *out_edx = t33;
            {
                pnx_callee_eax = (*out_eax);
                t34 = (ByteSwap_Swap16(t33, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t35 = (*out_ecx);
            t36 = (*out_edx);
            *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))) = (uint16_t)((uint16_t)t34);
            t37 = (t34 & 0xffff0000u) | (*(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x1a, 0x32) + ((int32_t)((uint32_t)edi)))));
            *out_eax = t37;
            *out_ecx = t35;
            *out_edx = t36;
            {
                pnx_callee_eax = (*out_eax);
                t38 = (ByteSwap_Swap16(t37, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t39 = (*out_ecx);
            t40 = (*out_edx);
            t41 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
            *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x1a, 0x32) + ((int32_t)((uint32_t)edi)))) = (uint16_t)((uint16_t)t38);
            t42 = ((uint32_t)t39 & 0xffff0000u) | t41;
            {
                pnx_callee_eax = (*out_eax);
                t43 = (ByteSwap_Swap16(t42, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))) = (uint16_t)((uint16_t)t43);
            eax = t43;
        }
        else
        {
            eax = t11;
            ecx = t9;
            edx = t10;
            edi = t8;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
            }
            else
            {
                t12 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
                *out_eax = t12;
                {
                    pnx_callee_eax = (*out_eax);
                    t13 = (ByteSwap_Swap32(t12, &pnx_callee_eax), pnx_callee_eax);
                }
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))) = (uint32_t)t13;
                eax = t13;
            }
        }
        if (((int32_t)(ebp + 1u)) < ((int32_t)arg1->f_0_2))
        {
            edx = arg1->f_0_2;
            ebx = (uintptr_t)(&((struct o_10257400_v15 *)ebx)->p_8);
            ebp = ebp + 1u;
            goto L_10257425;
        }
        edx = arg1->f_0_2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_swap_header_endian(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)DmsgText_swap_header_endian((struct o_10257400_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
