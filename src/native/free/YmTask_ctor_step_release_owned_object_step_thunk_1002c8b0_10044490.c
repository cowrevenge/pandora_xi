/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0_10044490.h"

void YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0(uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1047bba0u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bba0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bba0u) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bba4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bba4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bba4u) = (uint32_t)(0u);
;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bba8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bba8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bba8u) = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bbacu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bbacu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t12 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bbacu) = (uint32_t)(0u);
;
        eax = t11;
        edx = t12;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bbb0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bbb0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t15 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bbb0u) = (uint32_t)(0u);
;
        eax = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bb88u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bb88u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bb88u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bb88u) = (uint32_t)(0u);
;
        ecx = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bbb4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047bbb4u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall(0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        XI_GLOBAL(uint32_t, 0x1047bbb4u) = (uint32_t)(0u);
;
    }
    return;
}
