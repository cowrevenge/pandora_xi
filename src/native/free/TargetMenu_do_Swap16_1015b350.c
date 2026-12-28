/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_do_Swap16_1015b350.h"
#include "ByteSwap_Swap16_1000d100.h"
#include "ByteSwap_Swap32_1000d120.h"

uint32_t TargetMenu_do_Swap16(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg1 + 4u;
        edi = 0x20u;
L_1015b362: ;
        t1 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (-4));
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (ByteSwap_Swap16(t1, &pnx_callee_eax), pnx_callee_eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = xi_ld16(XI_PTR(unsigned char *, esi) + (-2));
        xi_st16(XI_PTR(unsigned char *, esi) + (-4), (uint16_t)((uint16_t)t2));
        t6 = (t3 & 0xffff0000u) | t5;
        *out_ecx = t6;
        *out_edx = t4;
        pnx_esp = pnx_sp0_src - 0x8u;
        t7 = (ByteSwap_Swap16(t6, &pnx_callee_eax), pnx_callee_eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        xi_st16(XI_PTR(unsigned char *, esi) + (-2), (uint16_t)((uint16_t)t7));
        t11 = (t9 & 0xffff0000u) | t10;
        *out_ecx = t8;
        *out_edx = t11;
        pnx_esp = pnx_sp0_src - 0xcu;
        t12 = (ByteSwap_Swap16(t11, &pnx_callee_eax), pnx_callee_eax);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t12));
        t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_edx = t14;
        pnx_esp = pnx_sp0_src - 0x10u;
        t16 = (ByteSwap_Swap32(t15, &pnx_callee_eax), pnx_callee_eax);
        t17 = (*out_edx);
        t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t16));
        *out_ecx = t18;
        pnx_esp = pnx_sp0_src - 0x14u;
        t19 = (ByteSwap_Swap32(t18, &pnx_callee_eax), pnx_callee_eax);
        t20 = (*out_ecx);
        t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t19));
        *out_ecx = t20;
        *out_edx = t21;
        pnx_esp = pnx_sp0_src - 0x18u;
        t22 = (ByteSwap_Swap32(t21, &pnx_callee_eax), pnx_callee_eax);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t22));
        if (edi != 1u)
        {
            eax = t22;
            ecx = t23;
            edx = t24;
            esi = esi + 0x14u;
            edi = edi - 1u;
            goto L_1015b362;
        }
        eax = t22;
        edx = t24;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
