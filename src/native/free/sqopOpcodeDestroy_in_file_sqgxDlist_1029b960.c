/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029b960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopOpcodeDestroy_in_file_sqgxDlist_1029b960.h"
#include "sqMemFree_10276110.h"

void sqopOpcodeDestroy_in_file_sqgxDlist(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (8))))(t1, eax);
        t2 = in_ecx;
        t3 = machine_edx;
        ecx = t2;
        edx = t3;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))))(ecx, eax);
        t5 = in_ecx;
        t6 = machine_edx;
        ecx = t5;
        edx = t6;
    }
    ebx = 2u;
    esi = arg1 + 8u;
L_1029b988: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (8))))(t7, eax);
        t8 = in_ecx;
        t9 = machine_edx;
        ecx = t8;
        edx = t9;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_1029b988;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (8))))(ecx, eax);
        t11 = in_ecx;
        t12 = machine_edx;
        ecx = t11;
        edx = t12;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (8))))(t13, eax);
        t14 = in_ecx;
        t15 = machine_edx;
        ecx = t14;
        edx = t15;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (8))))(ecx, eax);
        t17 = in_ecx;
        t18 = machine_edx;
        ecx = t17;
        edx = t18;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (8))))(t19, eax);
        t20 = in_ecx;
        t21 = machine_edx;
        ecx = t20;
        edx = t21;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    sqMemFree(arg1, 0x103bc70cu, 0x91u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}
