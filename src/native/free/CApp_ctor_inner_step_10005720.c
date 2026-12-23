/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10005720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CApp_ctor_inner_step_10005720.h"
#include "CApp_ctor_inner_step_inner_step_10008e70.h"

void CApp_ctor_inner_step(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CApp_ctor_inner_step_inner_step((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u)), 0u);
    t1 = (*out_edx);
    if (xi_ld32(self + (144)) == 0u)
    {
        edx = t1;
    }
    else
    {
        eax = xi_ld32(self + (144));
        edx = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (32))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(eax));
        t3 = (*out_ecx);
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
            pnx_esp = pnx_sp0_src - 0x8u;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
            t5 = (*out_edx);
            t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10455c28u)) + (0));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10455c28u))));
            t7 = (*out_ecx);
            XI_GLOBAL(uint32_t, 0x10455c28u) = (uint32_t)(0u);
;
            ecx = t7;
        }
        t8 = xi_ld32(self + (144));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
        t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t8));
        t10 = (*out_edx);
        xi_st32(self + (144), (uint32_t)(0u));
        edx = t10;
    }
    if (xi_ld32(self + (140)) != 0u)
    {
        eax = xi_ld32(self + (140));
        t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (32))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(eax));
        t12 = (*out_ecx);
        t13 = xi_ld32(self + (140));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t13));
        t15 = (*out_edx);
        xi_st32(self + (140), (uint32_t)(0u));
        edx = t15;
    }
    if (xi_ld32(self + (136)) != 0u)
    {
        eax = xi_ld32(self + (136));
        t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (32))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(eax));
        t17 = (*out_ecx);
        t18 = xi_ld32(self + (136));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
        t19 = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t18));
        t20 = (*out_edx);
        xi_st32(self + (136), (uint32_t)(0u));
        edx = t20;
    }
    if (xi_ld32(self + (132)) != 0u)
    {
        eax = xi_ld32(self + (132));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        xi_st32(self + (132), (uint32_t)(0u));
    }
    XI_GLOBAL(uint32_t, 0x10455c20u) = (uint32_t)(0u);
;
    return;
}
