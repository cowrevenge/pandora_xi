/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10296290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelReadSQO_in_file_sqmoIO_10296290.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqSQOWriteHeader_1029cd60.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoStreamArrayChannelSave_102a4860.h"

void sqmoChannelReadSQO_in_file_sqmoIO(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102962abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102962ab;
    case 0x102962d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102962d1;
    case 0x102962e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102962e5;
    case 0x10296311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10296311;
    case 0x1029631du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1029631d;
    case 0x10296324u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10296324;
    case 0x1029633bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1029633b;
    case 0x10296352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10296352;
    case 0x10296369u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10296369;
    case 0x10296380u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10296380;
    case 0x10296397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10296397;
    default: break;
    }
E_10296290:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0x1034f7fcu, in_af, in_cf, in_df, eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102962d1;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102962ab:
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ebx = arg2;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t7 = sq_debug_printf(0x103b99c8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return;
L_102962d1: ;
E_102962d1:
    *out_edx = edx;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (0)));
    t10 = sqSQOWriteHeader(0u, XI_CAST(unsigned char *, ecx), esi, (*out_edx), esi, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_10296311;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_102962e5:
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t13 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ebx = arg2;
    *out_ecx = t14;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t16 = sq_debug_printf(0x103b99b4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_edi = arg1;
    t19 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), 0u, t18, t18, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    return;
L_10296311: ;
E_10296311:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 0x50001u > 8u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 0x50001u;
        goto L_10296397;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 0x50001u;
E_1029631d:
    t21 = xi_ld32(XI_PTR(unsigned char *, 0x102963c8u + eax * 4u));
    switch (t21 - XI_RD)
    {
    case 0x10296324u: goto L_10296324;
    case 0x1029633bu: goto L_1029633b;
    case 0x10296352u: goto L_10296352;
    case 0x10296369u: goto L_10296369;
    case 0x10296380u: goto L_10296380;
    case 0x10296397u: goto L_10296397;
    default: XI_TRAP(0x1029631du, "switch");
    }
    return;
L_10296324: ;
E_10296324:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    t42 = pnx_gcall(0x10294890u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    *out_edi = arg1;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t45 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), 0u, t44, t44, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t46;
    return;
L_1029633b: ;
E_1029633b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t37 = pnx_gcall(0x10295da0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_edi = arg1;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t40 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), 0u, t39, t39, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t41;
    return;
L_10296352: ;
E_10296352:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t32 = pnx_gcall(0x10293a20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    *out_edi = arg1;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t35 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), 0u, t34, t34, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t36;
    return;
L_10296369: ;
E_10296369:
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t27 = pnx_gcall(0x102a5260u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    *out_edi = arg1;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t30 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), 0u, t29, t29, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t31;
    return;
L_10296380: ;
E_10296380:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t22 = (sqmoStreamArrayChannelSave(0u, XI_CAST(unsigned char *, arg1), esi, arg1, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_edi = arg1;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t25 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), 0u, t24, t24, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t26;
    return;
L_10296397: ;
E_10296397:
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t47 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_edx);
    *out_ebx = arg2;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = t48;
    t49 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t50 = sq_debug_printf(0x103bbb9cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    *out_edi = arg1;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-4)));
    t53 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), 0u, t52, t52, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t54;
    return;
}
