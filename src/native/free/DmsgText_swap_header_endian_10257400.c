/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_swap_header_endian_10257400.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "ByteSwap_Swap16_1000d100.h"
#include "ByteSwap_Swap32_1000d120.h"

void DmsgText_swap_header_endian(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (ByteSwap_Swap16(t1, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)t2));
    if ((uint16_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        ebx = arg1 + 4u;
        ebp = 0u;
L_10257425: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        *out_eax = eax;
        *out_ecx = t4;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t5 = (ByteSwap_ByteSwap32(t4, &pnx_callee_eax), 0u);
        t6 = in_ecx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(t5));
        *out_ecx = t6;
        *out_edx = t7;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        t8 = (ByteSwap_ByteSwap32(t7, &pnx_callee_eax), 0u);
        t9 = in_ecx;
        t10 = machine_edx;
        t11 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t8));
        if (t11 == 0u)
        {
            eax = t11;
            ecx = t9;
            edx = t10;
            edi = t8;
            t14 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + edi + 4u));
            *out_eax = eax;
            *out_ecx = t14;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
            t15 = (ByteSwap_Swap16(t14, &pnx_callee_eax), 0u);
            t16 = in_ecx;
            t17 = machine_edx;
            t18 = xi_ld16(XI_PTR(unsigned char *, arg1 + edi + 6u));
            xi_st16(XI_PTR(unsigned char *, arg1 + edi + 4u), (uint16_t)((uint16_t)t15));
            t19 = (t17 & 0xffff0000u) | t18;
            *out_ecx = t16;
            *out_edx = t19;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
            t20 = (ByteSwap_Swap16(t19, &pnx_callee_eax), 0u);
            t21 = in_ecx;
            t22 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, arg1 + edi + 6u), (uint16_t)((uint16_t)t20));
            t23 = (t20 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + edi + 8u));
            *out_eax = t23;
            *out_ecx = t21;
            *out_edx = t22;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
            t24 = (ByteSwap_Swap16(t23, &pnx_callee_eax), 0u);
            t25 = in_ecx;
            t26 = machine_edx;
            t27 = xi_ld16(XI_PTR(unsigned char *, arg1 + edi + 0xau));
            xi_st16(XI_PTR(unsigned char *, arg1 + edi + 8u), (uint16_t)((uint16_t)t24));
            t28 = (t25 & 0xffff0000u) | t27;
            *out_ecx = t28;
            *out_edx = t26;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
            t29 = (ByteSwap_Swap16(t28, &pnx_callee_eax), 0u);
            t30 = in_ecx;
            t31 = machine_edx;
            t32 = xi_ld16(XI_PTR(unsigned char *, arg1 + edi + 0x18u));
            xi_st16(XI_PTR(unsigned char *, arg1 + edi + 0xau), (uint16_t)((uint16_t)t29));
            t33 = (t31 & 0xffff0000u) | t32;
            *out_ecx = t30;
            *out_edx = t33;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
            t34 = (ByteSwap_Swap16(t33, &pnx_callee_eax), 0u);
            t35 = in_ecx;
            t36 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, arg1 + edi + 0x18u), (uint16_t)((uint16_t)t34));
            t37 = (t34 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + edi + 0x1au));
            *out_eax = t37;
            *out_ecx = t35;
            *out_edx = t36;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
            t38 = (ByteSwap_Swap16(t37, &pnx_callee_eax), 0u);
            t39 = in_ecx;
            t40 = machine_edx;
            t41 = xi_ld16(XI_PTR(unsigned char *, arg1 + edi));
            xi_st16(XI_PTR(unsigned char *, arg1 + edi + 0x1au), (uint16_t)((uint16_t)t38));
            t42 = (t39 & 0xffff0000u) | t41;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
            t43 = (ByteSwap_Swap16(t42, &pnx_callee_eax), 0u);
            xi_st16(XI_PTR(unsigned char *, arg1 + edi), (uint16_t)((uint16_t)t43));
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
                eax = eax - 1u;
            }
            else
            {
                t12 = xi_ld32(XI_PTR(unsigned char *, arg1 + edi));
                *out_eax = t12;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-16)));
                t13 = (ByteSwap_Swap32(t12, &pnx_callee_eax), 0u);
                xi_st32(XI_PTR(unsigned char *, arg1 + edi), (uint32_t)(t13));
                eax = t13;
            }
        }
        if ((int32_t)(ebp + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)))
        {
            edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
            ebx = ebx + 8u;
            ebp = ebp + 1u;
            goto L_10257425;
        }
        edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    }
    *out_edx = edx;
    return;
}
