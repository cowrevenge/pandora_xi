/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_inner_step_101ab520.h"
#include "YmTask_dtor_inner_step_inner_step_101a19f0.h"

void YmTask_dtor_inner_step(uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10662794u));
    t1 = (XI_GLOBAL(uint32_t, 0x10662794u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (YmTask_dtor_inner_step_inner_step(t1), 0u);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1066279cu)) == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        ecx = (XI_GLOBAL(uint32_t, 0x1066279cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066279cu) = (uint32_t)(0u);
;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627a0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627a0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627a0u) = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627a4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627a4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t12 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627a4u) = (uint32_t)(0u);
;
        eax = t11;
        edx = t12;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627a8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627a8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t15 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627a8u) = (uint32_t)(0u);
;
        eax = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627acu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627acu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t18 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627acu) = (uint32_t)(0u);
;
        eax = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627b0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627b0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t21 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627b0u) = (uint32_t)(0u);
;
        eax = t20;
        edx = t21;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627b4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627b4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t22 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t23 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t24 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627b4u) = (uint32_t)(0u);
;
        eax = t23;
        edx = t24;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627b8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627b8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t25 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t26 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t27 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627b8u) = (uint32_t)(0u);
;
        eax = t26;
        edx = t27;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627bcu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627bcu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t28 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t29 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t30 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627bcu) = (uint32_t)(0u);
;
        eax = t29;
        edx = t30;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627c0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627c0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t31 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t32 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t33 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627c0u) = (uint32_t)(0u);
;
        eax = t32;
        edx = t33;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627c4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627c4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t34 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t35 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t36 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627c4u) = (uint32_t)(0u);
;
        eax = t35;
        edx = t36;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627c8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627c8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t37 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t38 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t39 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627c8u) = (uint32_t)(0u);
;
        eax = t38;
        edx = t39;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627ccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627ccu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t40 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t41 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t42 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627ccu) = (uint32_t)(0u);
;
        eax = t41;
        edx = t42;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627d0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627d0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t43 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t44 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t45 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627d0u) = (uint32_t)(0u);
;
        eax = t44;
        edx = t45;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627d4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627d4u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t46 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t47 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627d4u) = (uint32_t)(0u);
;
        edx = t47;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627d8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627d8u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        XI_GLOBAL(uint32_t, 0x106627d8u) = (uint32_t)(0u);
;
    }
    return;
}
