/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskSkeletonWriteText_1027c210.h"
#include "fn_10312031_10312031.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sq_vec3_copy_wrapper_a_102916d0.h"
#include "sq_vec3_copy_wrapper_b_10291620.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_102917e0.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a_102917c0.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b_10291730.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c_1027c970.h"
#include "vec4_copy_wrapper_b_102916b0.h"

void sqskSkeletonWriteText(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[384];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 344;
uint32_t al_m80;
    uint32_t al_m94;
    uint32_t al_m9c;
    uint32_t al_ma0;
    double d29;
    double d30;
    double d31;
    double d33;
    double d34;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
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
    uint32_t t3;
    uint32_t t32;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x1027c226u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-184)); in_esi = xi_ld32(pnx_sp0 + (-180)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-184)); *out_esi = xi_ld32(pnx_sp0 + (-180)); goto E_1027c226;
    case 0x1027c24eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-184)); in_esi = xi_ld32(pnx_sp0 + (-180)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-184)); *out_esi = xi_ld32(pnx_sp0 + (-180)); goto E_1027c24e;
    case 0x1027c2c8u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1027c2c8;
    case 0x1027c2d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_ma0 = xi_ld32(pnx_sp0 + (-168)); al_m9c = xi_ld32(pnx_sp0 + (-164)); goto E_1027c2d0;
    case 0x1027c2e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_ma0 = xi_ld32(pnx_sp0 + (-168)); al_m9c = xi_ld32(pnx_sp0 + (-164)); goto E_1027c2e3;
    case 0x1027c2ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_ma0 = xi_ld32(pnx_sp0 + (-168)); al_m9c = xi_ld32(pnx_sp0 + (-164)); goto E_1027c2ec;
    case 0x1027c2f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_ma0 = xi_ld32(pnx_sp0 + (-168)); al_m9c = xi_ld32(pnx_sp0 + (-164)); al_m94 = xi_ld32(pnx_sp0 + (-156)); goto E_1027c2f4;
    case 0x1027c310u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_m80 = xi_ld32(pnx_sp0 + (-136)); goto E_1027c310;
    case 0x1027c31cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; al_m80 = xi_ld32(pnx_sp0 + (-136)); goto E_1027c31c;
    case 0x1027c365u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; goto E_1027c365;
    case 0x1027c37eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; goto E_1027c37e;
    case 0x1027c386u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; goto E_1027c386;
    case 0x1027c38cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; goto E_1027c38c;
    case 0x1027c38eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; goto E_1027c38e;
    case 0x1027c3a1u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; goto E_1027c3a1;
    case 0x1027c3a5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; goto E_1027c3a5;
    case 0x1027c3abu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; goto E_1027c3ab;
    case 0x1027c3adu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; goto E_1027c3ad;
    case 0x1027c3c0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; goto E_1027c3c0;
    case 0x1027c3c4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; goto E_1027c3c4;
    case 0x1027c3cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1027c3ca;
    case 0x1027c4a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; al_ma0 = xi_ld32(pnx_sp0 + (-168)); al_m9c = xi_ld32(pnx_sp0 + (-164)); goto E_1027c4a5;
    case 0x1027c4acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; al_m80 = xi_ld32(pnx_sp0 + (-136)); goto E_1027c4ac;
    case 0x1027c4ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1027c4ce;
    default: break;
    }
E_1027c210:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_edi));
    if (arg2 != 0u) goto L_1027c24e;
E_1027c226:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x218u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-320), xi_ld32(pnx_sp0 + (-188)));
    t1 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x103b43e4u));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-192)));
    sq_debug_printf(0x103b43e4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1027c24e: ;
E_1027c24e:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-184)));
    pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-160))), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    eax = 0u;
    ecx = 0x14u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(pnx_sp0 + (-9), (uint8_t)(0xau));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x103b43bcu));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    *out_edx = 4u;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-196)));
    t5 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), 0x103b43bcu, 4u, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-220), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-216)));
    t7 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), 1u, 0x50u, (uint32_t)(uintptr_t)(arg2));
    t8 = (*out_ecx);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x103b41ccu));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-224)));
    fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b41ccu, (*out_eax), ebx, (*out_ecx), edi, t9, esi, t9, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) <= 0) goto L_1027c4ce;
E_1027c2c8:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
    ebx = 0u;
    al_m9c = 0u;
    al_ma0 = 0u;
L_1027c2d0: ;
E_1027c2d0:
    if ((XI_GLOBAL(uint32_t, 0x1099d20cu)) == 0u)
    {
        eax = al_ma0 + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        ecx = (XI_GLOBAL(uint32_t, 0x1099d20cu));
E_1027c2ec:
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x103b448cu));
        al_m94 = 0x103b448cu;
    }
    else
    {
        eax = al_ma0 + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        ecx = (XI_GLOBAL(uint32_t, 0x1099d20cu));
E_1027c2e3:
        t10 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + ecx));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t10));
        ecx = t10;
        al_m94 = t10;
    }
E_1027c2f4:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = al_m9c;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-184)));
    t12 = sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c(arg1, eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t12));
    if (t12 != 0xffffffffu)
    {
        eax = t12;
        ecx = t13;
        esi = al_m9c + t11;
        al_m80 = t12;
        goto L_1027c31c;
    }
    ecx = t13;
    edx = t14;
    esi = al_m9c + t11;
    al_m80 = t12;
E_1027c310:
    if (xi_ld32(pnx_sp0 + (-168)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-168));
        goto L_1027c4ac;
    }
    eax = xi_ld32(pnx_sp0 + (-168));
L_1027c31c: ;
E_1027c31c:
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    (sq_vec3_copy_wrapper_b(esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-148)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
    *out_edx = t19;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-192)));
    t20 = (vec4_copy_wrapper_b(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(esi));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-200)));
    t22 = (sq_vec3_copy_wrapper_a(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_ecx);
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(esi));
    *out_ecx = t23;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-208)));
    (sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)))), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
    *out_edx = t25;
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-216)));
    t26 = (sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132)))), 0u);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-224)));
    t28 = (sqskIOSaveFile_in_file_sqskSkeleton_shared_step(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)))), 0u);
    eax = t28;
    ecx = 0u;
L_1027c365: ;
E_1027c365:
    d29 = fabs(xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))))));
    if (!(d29 < (XI_GLOBAL(double, 0x10340b18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
E_1027c37e:
        xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(0x3f800000u));
    }
E_1027c386:
    if ((int32_t)(ecx + 1u) < 3)
    {
        ecx = ecx + 1u;
        goto L_1027c365;
    }
E_1027c38c:
    ecx = 0u;
L_1027c38e: ;
E_1027c38e:
    d30 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)))));
    if (!(d30 < (XI_GLOBAL(double, 0x10340b18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
E_1027c3a1:
        xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), (uint32_t)(0u));
    }
E_1027c3a5:
    if ((int32_t)(ecx + 1u) < 3)
    {
        ecx = ecx + 1u;
        goto L_1027c38e;
    }
E_1027c3ab:
    ecx = 0u;
L_1027c3ad: ;
E_1027c3ad:
    d31 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)))));
    if (!(d31 < (XI_GLOBAL(double, 0x10340b18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
E_1027c3c0:
        xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))), (uint32_t)(0u));
    }
E_1027c3c4:
    if ((int32_t)(ecx + 1u) < 4)
    {
        ecx = ecx + 1u;
        goto L_1027c3ad;
    }
E_1027c3ca:
    t32 = xi_ld32(pnx_sp0 + (-136));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t32));
    d33 = (double)xi_ldf32(pnx_sp0 + (-152));
    xi_stf64(pnx_sp0 + (-196), (double)(d33));
    d34 = (double)xi_ldf32(pnx_sp0 + (-132));
    xi_stf64(pnx_sp0 + (-204), (double)(d34));
    t35 = xi_ld32(pnx_sp0 + (-92));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t35));
    t36 = xi_ld32(pnx_sp0 + (-96));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t36));
    t37 = xi_ld32(pnx_sp0 + (-100));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t37));
    d38 = (double)xi_ldf32(pnx_sp0 + (-120));
    xi_stf64(pnx_sp0 + (-224), (double)(d38));
    d39 = (double)xi_ldf32(pnx_sp0 + (-124));
    xi_stf64(pnx_sp0 + (-232), (double)(d39));
    d40 = (double)xi_ldf32(pnx_sp0 + (-128));
    xi_stf64(pnx_sp0 + (-240), (double)(d40));
    d41 = (double)xi_ldf32(pnx_sp0 + (-104));
    xi_stf64(pnx_sp0 + (-248), (double)(d41));
    d42 = (double)xi_ldf32(pnx_sp0 + (-108));
    xi_stf64(pnx_sp0 + (-256), (double)(d42));
    d43 = (double)xi_ldf32(pnx_sp0 + (-112));
    xi_stf64(pnx_sp0 + (-264), (double)(d43));
    d44 = (double)xi_ldf32(pnx_sp0 + (-116));
    xi_stf64(pnx_sp0 + (-272), (double)(d44));
    d45 = (double)xi_ldf32(pnx_sp0 + (-140));
    xi_stf64(pnx_sp0 + (-280), (double)(d45));
    d46 = (double)xi_ldf32(pnx_sp0 + (-144));
    xi_stf64(pnx_sp0 + (-288), (double)(d46));
    d47 = (double)xi_ldf32(pnx_sp0 + (-148));
    xi_stf64(pnx_sp0 + (-296), (double)(d47));
    t48 = xi_ld32(pnx_sp0 + (-156));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t48));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x103b4438u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(arg2));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-292)));
    fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b4438u, (*out_eax), ebx, (*out_ecx), edi, t37, esi, t37, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t49 = xi_ld32(pnx_sp0 + (-168)) + 0xf8u;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t49));
    t50 = xi_ld32(pnx_sp0 + (-164)) + 0x9cu;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t50));
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)))
    {
        ebx = ebx + 1u;
        al_m9c = t50;
        al_ma0 = t49;
        goto L_1027c2d0;
    }
E_1027c4a5:
    *out_ebx = xi_ld32(pnx_sp0 + (-176));
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_1027c4ac: ;
E_1027c4ac:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x235u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-188)));
    t15 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x103b4404u));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-196)));
    sq_debug_printf(0x103b4404u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_1027c4ce: ;
E_1027c4ce:
    *out_ebx = xi_ld32(pnx_sp0 + (-176));
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
