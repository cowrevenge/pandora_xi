/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskIOSaveFile_in_file_sqskSkeleton_1027c000.h"
#include "fn_10312031_10312031.h"
#include "sqIOWrite_10292200.h"
#include "sq_debug_printf_102858b0.h"
#include "sq_vec3_copy_wrapper_a_102916d0.h"
#include "sq_vec3_copy_wrapper_b_10291620.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_102917e0.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a_102917c0.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b_10291730.h"
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c_1027c970.h"
#include "vec4_copy_wrapper_b_102916b0.h"

void sqskIOSaveFile_in_file_sqskSkeleton(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_98;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_edi));
    if (arg2 != 0u) goto L_1027c043;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x1d1u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-176), (uint32_t)(0x103b40ecu)); t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0xb8u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x103b43e4u));
    { xi_st32(pnx_sp0 + (-180), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103b43e4u, (pnx_sp0_src - 0xbcu), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_1027c043: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x10004u));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xbcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    eax = 0u;
    ecx = 0x14u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x28u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x103b43bcu));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ebx = arg2;
    *out_ecx = t4;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    { xi_st32(pnx_sp0 + (-192), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-188), (uint32_t)(t4)); xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x103b43bcu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xccu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ecx = t5;
    *out_edx = t6;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xdcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-220), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(arg1 + 0x28u));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, arg1 + 0x28u, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xecu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x28u)) <= 0) goto L_1027c201;
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    ebp = 0u;
    edi = 0u;
    loc_98 = 0u;
L_1027c0c7: ;
    t9 = edi + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(arg1));
    *out_ecx = arg1;
    *out_edx = loc_98;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
    t11 = sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c(arg1, t9);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t11));
    if (t11 != 0xffffffffu)
    {
        eax = t11;
        ecx = t12;
        esi = loc_98 + t10;
        goto L_1027c0f7;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = loc_98 + t10;
    if (edi != 0u) goto L_1027c1df;
L_1027c0f7: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-132))));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-132));
    (sq_vec3_copy_wrapper_b(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-132)), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(esi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
    *out_edx = t18;
    { pnx_callee_eax = (*out_eax); t19 = (vec4_copy_wrapper_b(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-108))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(esi));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-108));
    t21 = (sq_vec3_copy_wrapper_a(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-108)), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t22 = (*out_ecx);
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-120))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(esi));
    *out_ecx = t22;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-120));
    { pnx_callee_eax = (*out_eax); (sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-120)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(esi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-140));
    *out_edx = t24;
    { pnx_callee_eax = (*out_eax); t25 = (sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-144))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(esi));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-144));
    sqskIOSaveFile_in_file_sqskSkeleton_shared_step(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-144))));
    t27 = (*out_ecx);
    xi_st32(pnx_sp0 + (-220), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-132))));
    *out_ecx = t27;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-132));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-132)), 4u, 3u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xecu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    *out_edx = t29;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), 4u, 4u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xbcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-108))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-108));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-108)), 4u, 3u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xccu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t31 = (*out_ecx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-120))));
    *out_ecx = t31;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-120));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-120)), 4u, 3u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xdcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-220), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
    *out_edx = t33;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xecu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-144))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-144));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-144)), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xbcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t35 = (*out_ecx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-148))));
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-148)), 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xccu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t36 = xi_ld32(pnx_sp0 + (-152)) + 0x9cu;
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t36));
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x28u)))
    {
        ebp = ebp + 1u;
        edi = edi + 0xf8u;
        loc_98 = t36;
        goto L_1027c0c0;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_1027c0c0: ;
    goto L_1027c0c7;
L_1027c1df: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x1eau));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-176), (uint32_t)(0x103b40ecu)); t14 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0xb8u), &pnx_callee_eax, out_ecx, out_edx); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-184), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x103b4388u));
    { xi_st32(pnx_sp0 + (-184), (uint32_t)(ebp)); sq_debug_printf(0x103b4388u, (pnx_sp0_src - 0xc0u), &pnx_callee_eax, out_ecx, out_edx); }
L_1027c201: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
}
