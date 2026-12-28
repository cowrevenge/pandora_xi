/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101542b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_LoadMessageSetByState_101542b0.h"
#include "DmsgText_GetDwordEntry_10257820.h"
#include "Entry_ReleaseField4_wrapper_10154d70.h"
#include "TargetMenuEntry_dtor_10155100.h"
#include "TargetMenuSubD_wraps_FreeBuffer_10155320.h"
#include "TargetMenuSubE_wraps_FreeStrings_10155500.h"
#include "TargetMenu_GetField8_10155600.h"
#include "TargetMenu_GetInnerPtr10_10154f00.h"
#include "TargetMenu_GetMember14_101552d0.h"
#include "TargetMenu_GetMemberC_101554e0.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_10155550.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_a_10155370.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_b_10154dc0.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_c_10155160.h"
#include "TargetMenu_do_GetEntryPtr_101540a0.h"
#include "XiString_Assign_cstr_1018d430.h"

uint32_t TargetMenu_LoadMessageSetByState(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
uint32_t cf;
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
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101542c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_101542c5;
    case 0x101542cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_101542ca;
    case 0x101542cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_101542cf;
    case 0x101542d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_101542d6;
    case 0x101542d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_101542d9;
    case 0x101542dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_101542df;
    case 0x101542e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_101542e6;
    case 0x1015433cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1015433c;
    case 0x1015438du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1015438d;
    case 0x101543e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_101543e2;
    case 0x10154438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_10154438;
    default: break;
    }
E_101542b0:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_101542d6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_101542c5:
    if (eax == 2u) goto L_101542cf;
E_101542ca:
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_101542d9;
    }
L_101542cf: ;
E_101542cf:
    eax = 1u;
L_101542df: ;
E_101542df:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10154448u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101542e6u: goto L_101542e6;
    case 0x1015433cu: goto L_1015433c;
    case 0x1015438du: goto L_1015438d;
    case 0x101543e2u: goto L_101543e2;
    default: XI_TRAP(0x101542dfu, "switch");
    }
    return 0;
L_101542d6: ;
E_101542d6:
    cf = eax < 3u;
    zf = eax == 3u;
L_101542d9: ;
E_101542d9:
    if (!cf && !zf) goto L_10154438;
    goto L_101542df;
L_101542e6: ;
E_101542e6:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t37 = DmsgText_GetDwordEntry(arg2, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_edx);
    *out_edx = t38;
    *out_eax = (TargetMenu_LoadMessageSetByState_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    t41 = (TargetMenu_do_GetEntryPtr(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), arg2, in_af, cf, in_df, in_ebp, in_ebx, in_edi, t40, in_esi, in_of, in_pf, in_sf, zf, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t42 = (*out_edx);
    t43 = (TargetMenu_GetField8((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t43) + (0));
    t44 = xi_ld32(XI_PTR(unsigned char *, t43) + (0));
    t45 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t44) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t43));
    t46 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t45));
    *out_edx = t46;
    t47 = (XiString_Assign_cstr(arg1, cf, in_df, in_ebp, in_ebx, 0u, 0u, in_of, 0u, in_sf, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t48 = (*out_edx);
    t49 = (TargetMenuSubE_wraps_FreeStrings(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t49 & 0xffff0000u) | (uint16_t)t37;
L_1015433c: ;
E_1015433c:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t26 = DmsgText_GetDwordEntry(arg2, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    *out_edx = t27;
    *out_eax = (TargetMenu_LoadMessageSetByState_shared_step_c((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
    t30 = (TargetMenu_do_GetEntryPtr(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), arg2, in_af, cf, in_df, in_ebp, in_ebx, in_edi, t29, in_esi, in_of, in_pf, in_sf, zf, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t31 = (*out_edx);
    t32 = (TargetMenu_GetMember14((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t32) + (0));
    t33 = xi_ld32(XI_PTR(unsigned char *, t32) + (0));
    t34 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)(arg1));
    t35 = (*out_edx);
    t36 = (TargetMenuEntry_dtor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t36 & 0xffff0000u) | (uint16_t)t26;
L_1015438d: ;
E_1015438d:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t15 = DmsgText_GetDwordEntry(arg2, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    t17 = (TargetMenu_LoadMessageSetByState_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_ecx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    t19 = (TargetMenu_do_GetEntryPtr(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), arg2, in_af, cf, in_df, in_ebp, in_ebx, in_edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), in_esi, in_of, in_pf, in_sf, zf, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t20 = (*out_edx);
    t21 = (TargetMenu_GetInnerPtr10((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
    t22 = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
    t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(arg1), 0xffffffffu, 0u);
    t24 = (*out_edx);
    t25 = (Entry_ReleaseField4_wrapper(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t25 & 0xffff0000u) | (uint16_t)t15;
L_101543e2: ;
E_101543e2:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t2 = DmsgText_GetDwordEntry(arg2, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    t4 = (TargetMenu_LoadMessageSetByState_shared_step_a((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    t6 = (TargetMenu_do_GetEntryPtr(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), arg2, in_af, cf, in_df, in_ebp, in_ebx, in_edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), in_esi, in_of, in_pf, in_sf, zf, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t7 = (*out_edx);
    t8 = (TargetMenu_GetMemberC((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
    t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (28))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t8));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t10));
    *out_edx = t11;
    t12 = (XiString_Assign_cstr(arg1, cf, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_edx);
    t14 = (TargetMenuSubD_wraps_FreeBuffer(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t14 & 0xffff0000u) | (uint16_t)t2;
L_10154438: ;
E_10154438:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffff0000u) | (uint16_t)arg2;
    return eax;
}
