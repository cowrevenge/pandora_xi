/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x075_battlefield_10098e90.h"
#include "GmTellInit_100879e0.h"
#include "recv_0x075_battlefield_inner_step_10087a20.h"
#include "recv_0x075_battlefield_inner_step_b_10087970.h"
#include "recv_0x075_battlefield_inner_step_c_10087930.h"
#include "recv_0x075_battlefield_inner_step_d_10087910.h"
#include "recv_0x075_battlefield_inner_step_e_100878d0.h"
#include "recv_0x075_battlefield_inner_step_f_100878b0.h"

uint32_t recv_0x075_battlefield(unsigned char *self, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (recv_0x075_battlefield_inner_step_f(t1), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (!(xi_ld8(XI_PTR(unsigned char *, arg3) + (36)) & 1u))
    {
        eax = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (36));
        ecx = t3;
        edx = t4;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = recv_0x075_battlefield_inner_step_d((*out_ecx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    else
    {
        t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        *out_ecx = t5;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t8 = (recv_0x075_battlefield_inner_step_e(t7, t6, t5, t7), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (36)) & 2u) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t17 = recv_0x075_battlefield_inner_step_b(eax);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    else
    {
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t14 = (recv_0x075_battlefield_inner_step_c(arg3 + 0x28u, 0u, eax), 0u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (36)) & 4u) != 0u)
    {
        t20 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (170));
        t21 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (168));
        *out_edx = t20;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t22 = (GmTellInit(t21, t20), 0u);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (36)) & 8u) != 0u)
    {
        t25 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (38));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (recv_0x075_battlefield_inner_step(t25), 0u);
    }
    t26 = xi_ld32(XI_PTR(unsigned char *, arg3) + (32));
    t27 = xi_ld32(XI_PTR(unsigned char *, arg3) + (28));
    t28 = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
    t29 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    t30 = (t27 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (37));
    *out_eax = t30;
    *out_edx = t29;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t31 = pnx_gcall(0x10087990u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t28), (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(in_esi));
    t32 = (*out_edx);
    *out_edx = t32;
    return (t31 & 0xffffff00u) | 1u;
    return eax;
}
