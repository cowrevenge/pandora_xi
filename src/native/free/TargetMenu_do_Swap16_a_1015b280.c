/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_do_Swap16_a_1015b280.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "ByteSwap_Swap16_1000d100.h"

void TargetMenu_do_Swap16_a(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t2 = (ByteSwap_Swap16(t1, &pnx_callee_eax), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        t5 = xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
        xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)t2));
        t6 = (t3 & 0xffff0000u) | t5;
        *out_ecx = t6;
        *out_edx = t4;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        t7 = (ByteSwap_Swap16(t6, &pnx_callee_eax), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)t7));
        ecx = t8;
        edx = t9;
        ebp = 0x1cu;
        edi = arg1 + 6u;
L_1015b2b1: ;
        t10 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (-2));
        *out_ecx = ecx;
        *out_edx = t10;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        t11 = (ByteSwap_Swap16(t10, &pnx_callee_eax), 0u);
        t12 = in_ecx;
        t13 = machine_edx;
        xi_st16(XI_PTR(unsigned char *, edi) + (-2), (uint16_t)((uint16_t)t11));
        t14 = (t11 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = t13;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        t15 = (ByteSwap_Swap16(t14, &pnx_callee_eax), 0u);
        t16 = machine_edx;
        xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)t15));
        edx = t16;
        ebx = 4u;
        esi = edi + 2u;
L_1015b2d6: ;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        t18 = (ByteSwap_ByteSwap32(t17, &pnx_callee_eax), 0u);
        t19 = in_ecx;
        t20 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t18));
        if (ebx != 1u)
        {
            edx = t20;
            ebx = ebx - 1u;
            esi = esi + 4u;
            goto L_1015b2d6;
        }
        eax = t18;
        ecx = t19;
        edx = t20;
        if (ebp != 1u)
        {
            ebp = ebp - 1u;
            edi = edi + 0x14u;
            goto L_1015b2b1;
        }
    }
    *out_edx = edx;
    return;
}
