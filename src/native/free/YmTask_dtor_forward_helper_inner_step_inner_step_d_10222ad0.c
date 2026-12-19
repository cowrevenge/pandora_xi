/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_forward_helper_inner_step_inner_step_d_10222ad0.h"
#include "operator_delete_10311bf0.h"

void YmTask_dtor_forward_helper_inner_step_inner_step_d(uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10667170u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10667170u));
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10667170u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667170u) = (uint32_t)(0u);
;
        ecx = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x10667160u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10667160u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10667160u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = operator_delete(eax, (*out_eax));
        t4 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667160u) = (uint32_t)(0u);
;
        eax = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x10667164u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10667164u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10667164u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667164u) = (uint32_t)(0u);
;
        ecx = t6;
        edx = t7;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066715cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066715cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066715cu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t8 = operator_delete(eax, (*out_eax));
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066715cu) = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x10667144u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10667144u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t12 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667144u) = (uint32_t)(0u);
;
        eax = t11;
        edx = t12;
    }
    if ((XI_GLOBAL(uint32_t, 0x10667148u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10667148u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10667148u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667148u) = (uint32_t)(0u);
;
        ecx = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint32_t, 0x10667150u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10667150u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        operator_delete(eax, (*out_eax));
        t16 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667150u) = (uint32_t)(0u);
;
        edx = t16;
    }
    if ((XI_GLOBAL(uint32_t, 0x10667154u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10667154u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        XI_GLOBAL(uint32_t, 0x10667154u) = (uint32_t)(0u);
;
    }
    return;
}
