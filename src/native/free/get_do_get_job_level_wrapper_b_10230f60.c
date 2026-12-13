/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_get_job_level_wrapper_b_10230f60.h"
#include "get_do_get_job_level_wrapper_b_inner_step_a_10230ed0.h"
#include "get_do_get_job_level_wrapper_b_inner_step_b_10230e90.h"
#include "get_job_level_wrapper_a_10230e30.h"
#include "get_job_level_wrapper_b_10230de0.h"

uint32_t get_do_get_job_level_wrapper_b(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = arg1;
    edi = 0u;
L_10230f68: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (3)) > 8u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
        goto L_10230fcc;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10230fd4u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10230f79u: goto L_10230f79;
    case 0x10230f81u: goto L_10230f81;
    case 0x10230f89u: goto L_10230f89;
    case 0x10230f91u: goto L_10230f91;
    case 0x10230f99u: goto L_10230f99;
    case 0x10230fa1u: goto L_10230fa1;
    case 0x10230fa9u: goto L_10230fa9;
    case 0x10230fb1u: goto L_10230fb1;
    case 0x10230fbeu: goto L_10230fbe;
    default: XI_TRAP(0x10230f72u, "switch");
    }
    return 0;
L_10230f79: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t23 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10230db0u)(esi);
    t24 = in_ecx;
    t25 = machine_edx;
    eax = t23;
    ecx = t24;
    edx = t25;
L_10230fb7: ;
    if ((uint8_t)eax == 0u) goto L_10230fcc;
L_10230fbe: ;
    if ((int32_t)(edi + 1u) < 4)
    {
        esi = esi + 4u;
        edi = edi + 1u;
        goto L_10230f68;
    }
    return (eax & 0xffffff00u) | 1u;
L_10230f81: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t20 = get_job_level_wrapper_b(esi, eax, &pnx_callee_eax);
    t21 = in_ecx;
    t22 = machine_edx;
    eax = t20;
    ecx = t21;
    edx = t22;
    goto L_10230fb7;
L_10230f89: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t17 = get_job_level_wrapper_a(esi, esi);
    t18 = in_ecx;
    t19 = machine_edx;
    eax = t17;
    ecx = t18;
    edx = t19;
    goto L_10230fb7;
L_10230f91: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t14 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10230e70u)(esi);
    t15 = in_ecx;
    t16 = machine_edx;
    eax = t14;
    ecx = t15;
    edx = t16;
    goto L_10230fb7;
L_10230f99: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = get_do_get_job_level_wrapper_b_inner_step_b(esi, eax);
    t12 = in_ecx;
    t13 = machine_edx;
    eax = t11;
    ecx = t12;
    edx = t13;
    goto L_10230fb7;
L_10230fa1: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = get_do_get_job_level_wrapper_b_inner_step_a(XI_CAST(unsigned char *, ecx), esi, edx);
    t9 = in_ecx;
    t10 = machine_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
    goto L_10230fb7;
L_10230fa9: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10230ef0u)(esi);
    t6 = in_ecx;
    t7 = machine_edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    goto L_10230fb7;
L_10230fb1: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10230f20u)(esi);
    t3 = in_ecx;
    t4 = machine_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
    goto L_10230fb7;
L_10230fcc: ;
    return eax & 0xffffff00u;
    return eax;
}
