/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102767c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxContext_in_file_sqgxContext_102767c0.h"
#include "sqMemFree_10276110.h"

void sqgxContext_in_file_sqgxContext(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 2u;
    esi = arg1 + 0x934u;
L_102767d5: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        sqMemFree(eax, 0x103b2e54u, 0x11bu, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_102767d5;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2364)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2364));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        sqMemFree(eax, 0x103b2e54u, 0x121u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (2364), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (2380), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (316)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (316));
        *out_edx = edx;
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(eax));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (324), (uint32_t)(0u));
        ecx = t6;
        edx = t7;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2300)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2300));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2304)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2304));
        *out_edx = edx;
        t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(eax));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2392)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2392));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        ecx = t15;
        edx = t16;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2400)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2400));
        *out_edx = edx;
        t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(eax));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
    }
    ebx = 2u;
    esi = arg1 + 0x968u;
L_10276883: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        ecx = t21;
        edx = t22;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_10276883;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2424)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2424));
        *out_edx = edx;
        t23 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(eax));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2432)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2432));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t26 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2440)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2440));
        *out_edx = edx;
        t29 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(eax));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        ecx = t30;
        edx = t31;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2448)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2448));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t32 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        ecx = t33;
        edx = t34;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2556)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2556));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2556));
        *out_eax = eax;
        t35 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t36 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t35), (uint32_t)(uintptr_t)(eax));
        t37 = (*out_ecx);
        eax = t36;
        ecx = t37;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2560)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (2560));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
    }
    return;
}
