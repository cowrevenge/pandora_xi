/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcRecvCombineInfo_100e3f70.h"
#include "fn_10312090_10312090.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t gcRecvCombineInfo(uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (4)) == 0u)
    {
        esi = arg_0xc;
        goto L_100e4043;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (4));
    esi = arg_0xc;
    if (eax == 1u) goto L_100e3fdd;
    eax = eax - 1u;
    if (eax != 0xbu)
    {
        eax = eax - 0xbu;
        edx = in_edx;
        goto L_100e408e;
    }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi + 0x1eu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (6));
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0xcdu));
    t3 = (eax & 0xffff0000u) | t1;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t2));
    *out_ecx = t2;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-92)));
    fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-52)), esi + 0x1eu, 0x18u, t3, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-104)));
    t6 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, in_ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
L_100e3fdd: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    arg_0xc = (uint32_t)(8u);
    edx = in_edx;
    ebx = esi + 0xau;
L_100e3fe9: ;
    if (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) == 0u)
    {
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    }
    else
    {
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        eax = 0u;
        ecx = 0x15u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)edx));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x18u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(esi + 0x1eu));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0xccu));
        *out_ecx = esi + 0x1eu;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
        xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-96)));
        fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-52)), esi + 0x1eu, 0x18u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        *out_ebx = ebx;
        *out_edx = t9;
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-108)));
        system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, in_ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_edx);
        edx = t10;
    }
    t11 = arg_0xc - 1u;
    t12 = arg_0xc;
    arg_0xc = (uint32_t)(t11);
    if (t12 != 1u)
    {
        ebx = ebx + 2u;
        goto L_100e3fe9;
    }
    eax = t11;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e4043: ;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t13 = xi_ld8(XI_PTR(unsigned char *, esi) + (6));
    t14 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (-76), (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (5))) + 0xc8u)));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi + 0x1eu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t14));
    t15 = (eax & 0xffffff00u) | t13;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t15));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-92)));
    t16 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), esi + 0x1eu, 0x18u, t15, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_ebx = in_ebx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-104)));
    t18 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, in_ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
L_100e408e: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
