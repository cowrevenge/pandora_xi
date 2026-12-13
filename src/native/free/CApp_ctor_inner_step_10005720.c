/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10005720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CApp_ctor_inner_step_10005720.h"
#include "CApp_ctor_inner_step_inner_step_10008e70.h"

void CApp_ctor_inner_step(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (CApp_ctor_inner_step_inner_step((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    t1 = machine_edx;
    if (xi_ld32(self + (144)) == 0u)
    {
        edx = t1;
    }
    else
    {
        eax = xi_ld32(self + (144));
        edx = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (32))))(t2, eax);
        t3 = in_ecx;
        if ((XI_GLOBAL(uint32_t, 0x10455c28u)) == 0u)
        {
            ecx = t3;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10455c28u));
            ecx = t3;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (44))))(ecx, eax);
            t5 = machine_edx;
            t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10455c28u)) + (0));
            ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (8))))(t6, (XI_GLOBAL(uint32_t, 0x10455c28u)));
            t7 = in_ecx;
            XI_GLOBAL(uint32_t, 0x10455c28u) = (uint32_t)(0u);
;
            ecx = t7;
        }
        t8 = xi_ld32(self + (144));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
        t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (8))))(ecx, t8);
        t10 = machine_edx;
        xi_st32(self + (144), (uint32_t)(0u));
        edx = t10;
    }
    if (xi_ld32(self + (140)) != 0u)
    {
        eax = xi_ld32(self + (140));
        t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (32))))(t11, eax);
        t12 = in_ecx;
        t13 = xi_ld32(self + (140));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (8))))(t12, t13);
        t15 = machine_edx;
        xi_st32(self + (140), (uint32_t)(0u));
        edx = t15;
    }
    if (xi_ld32(self + (136)) != 0u)
    {
        eax = xi_ld32(self + (136));
        t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (32))))(t16, eax);
        t17 = in_ecx;
        t18 = xi_ld32(self + (136));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
        t19 = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (8))))(t17, t18);
        t20 = machine_edx;
        xi_st32(self + (136), (uint32_t)(0u));
        edx = t20;
    }
    if (xi_ld32(self + (132)) != 0u)
    {
        eax = xi_ld32(self + (132));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))))(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax);
        xi_st32(self + (132), (uint32_t)(0u));
    }
    XI_GLOBAL(uint32_t, 0x10455c20u) = (uint32_t)(0u);
;
    return;
}
