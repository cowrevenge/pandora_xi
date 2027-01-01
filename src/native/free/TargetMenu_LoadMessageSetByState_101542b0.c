/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101542b0 */
#define XI_TYPED
#include "TargetMenu_LoadMessageSetByState_101542b0.h"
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
#include "XiString_Assign_cstr_1018d430.h"

/* not converted yet: TargetMenu_do_GetEntryPtr */
#ifdef XI_JUDGE32
#include "TargetMenu_do_GetEntryPtr_101540a0.h"
#ifdef XI_STACK
#define TargetMenu_do_GetEntryPtr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(TargetMenu_do_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define TargetMenu_do_GetEntryPtr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(TargetMenu_do_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t TargetMenu_do_GetEntryPtr(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_do_GetEntryPtr(sp, ...) (TargetMenu_do_GetEntryPtr)(__VA_ARGS__)
#endif
/* not converted yet: DmsgText_GetDwordEntry */
#ifdef XI_JUDGE32
#include "DmsgText_GetDwordEntry_10257820.h"
#define DmsgText_GetDwordEntry(a0, a1, a2) ((uintptr_t)(uint32_t)(DmsgText_GetDwordEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t DmsgText_GetDwordEntry(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t TargetMenu_LoadMessageSetByState(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_101542b0_v85 *)(uintptr_t)(xi_my + (-64)))
#define l_30 (*(struct o_101542b0_v155 *)(uintptr_t)(xi_my + (-48)))
#else
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    uintptr_t l_48;
    struct o_10010020_4 l_44;
    struct o_101542b0_v85 l_40;
    struct o_101542b0_v155 l_30;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_48;
            in_esi = l_44.f_0;
            *out_edi = l_48;
            *out_esi = l_44.f_0;
            goto E_101542c5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_48;
            in_esi = l_44.f_0;
            *out_edi = l_48;
            *out_esi = l_44.f_0;
            goto E_101542ca;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_48;
            in_esi = l_44.f_0;
            *out_edi = l_48;
            *out_esi = l_44.f_0;
            goto E_101542cf;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_48;
            in_esi = l_44.f_0;
            *out_edi = l_48;
            *out_esi = l_44.f_0;
            goto E_101542d6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_48;
            in_esi = l_44.f_0;
            *out_edi = l_48;
            *out_esi = l_44.f_0;
            goto E_101542d9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_48;
            in_esi = l_44.f_0;
            *out_edi = l_48;
            *out_esi = l_44.f_0;
            goto E_101542df;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_48;
            in_esi = l_44.f_0;
            *out_edi = l_48;
            *out_esi = l_44.f_0;
            goto E_101542e6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_48;
            in_esi = l_44.f_0;
            *out_edi = l_48;
            *out_esi = l_44.f_0;
            goto E_1015433c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_48;
            in_esi = l_44.f_0;
            *out_edi = l_48;
            *out_esi = l_44.f_0;
            goto E_1015438d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_48;
            in_esi = l_44.f_0;
            *out_edi = l_48;
            *out_esi = l_44.f_0;
            goto E_101543e2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            zf = in_zf;
            in_edi = l_48;
            in_esi = l_44.f_0;
            *out_edi = l_48;
            *out_esi = l_44.f_0;
            goto E_10154438;
        default:
            break;
    }
    l_44.f_0 = in_esi;
    l_48 = in_edi;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_101542d6;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_101542c5:;
    if (eax == 2u)
    {
        goto L_101542cf;
    }
E_101542ca:;
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_101542d9;
    }
L_101542cf:;
E_101542cf:;
    eax = 1u;
L_101542df:;
E_101542df:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101542e6;
        case 1:
            goto L_1015433c;
        case 2:
            goto L_1015438d;
        case 3:
            goto L_101543e2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101542d6:;
E_101542d6:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_101542d9:;
E_101542d9:;
    if (!cf && !zf)
    {
        goto L_10154438;
    }
    goto L_101542df;
L_101542e6:;
E_101542e6:;
    l_4c.f_0 = 0u;
    l_50.f_0 = arg2;
    *out_eax = eax;
    *out_edx = edx;
    t37 = DmsgText_GetDwordEntry(arg2, 0u, out_edx);
    t38 = (*out_edx);
    *out_edx = t38;
    {
        pnx_callee_eax = (*out_eax);
        (TargetMenu_LoadMessageSetByState_shared_step((struct o_10155550_0 *)(&l_40), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    l_4c.f_0 = arg2;
    l_50.f_0 = (uintptr_t)(&l_40);
    *out_eax = (uintptr_t)(&l_40);
    {
        pnx_callee_eax = (*out_eax);
        t41 = TargetMenu_do_GetEntryPtr(-84, 0x0u, (uintptr_t)(&l_40), arg2, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), t40, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t42 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t43 = (TargetMenu_GetField8((uintptr_t)(&l_40), &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    }
    *out_edx = *t43;
    t44 = *t43;
    t45 = XI_CALL_AT(-72, (uintptr_t)((struct o_1000be50_v51 *)t44)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t43, (uintptr_t)0u, 0u);
    t46 = (*out_edx);
    l_4c.f_0 = t45;
    *out_edx = t46;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = arg1;
        t47 = ((XI_AT(-80) XiString_Assign_cstr(t45, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t48 = (*out_edx);
    t49 = (XI_AT(-76) TargetMenuSubE_wraps_FreeStrings((struct o_10155500_0 *)(&l_40), (*out_edx), out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t49 & 0xffff0000u) | ((uint16_t)t37);
L_1015433c:;
E_1015433c:;
    l_4c.f_0 = 0u;
    l_50.f_0 = arg2;
    *out_eax = eax;
    *out_edx = edx;
    t26 = DmsgText_GetDwordEntry(arg2, 0u, out_edx);
    t27 = (*out_edx);
    *out_edx = t27;
    {
        pnx_callee_eax = (*out_eax);
        (TargetMenu_LoadMessageSetByState_shared_step_c((struct o_10155160_0 *)(&l_30), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    l_4c.f_0 = arg2;
    l_50.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_30);
    {
        pnx_callee_eax = (*out_eax);
        t30 = TargetMenu_do_GetEntryPtr(-84, 0x0u, (uintptr_t)(&l_30), arg2, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), t29, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t31 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t32 = (TargetMenu_GetMember14((uintptr_t)(&l_30), &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    }
    l_4c.f_0 = arg1;
    *out_edx = *t32;
    t33 = *t32;
    t34 = XI_CALL_AT(-72, (uintptr_t)((struct o_1000be50_v51 *)t33)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t32, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t35 = (*out_edx);
    t36 = (XI_AT(-76) TargetMenuEntry_dtor((struct o_10155100_0 *)(&l_30), (*out_edx), out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t36 & 0xffff0000u) | ((uint16_t)t26);
L_1015438d:;
E_1015438d:;
    l_4c.f_0 = 0u;
    l_50.f_0 = arg2;
    *out_eax = eax;
    *out_edx = edx;
    t15 = DmsgText_GetDwordEntry(arg2, 0u, out_edx);
    t16 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t17 = (TargetMenu_LoadMessageSetByState_shared_step_b((struct o_1003b210_v268 *)(&l_30), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t18 = (*out_ecx);
    l_4c.f_0 = arg2;
    l_50.f_0 = (uintptr_t)(&l_30);
    {
        pnx_callee_eax = (*out_eax);
        t19 = TargetMenu_do_GetEntryPtr(-84, 0x0u, (uintptr_t)(&l_30), arg2, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (uintptr_t)(&l_30), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t20 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t21 = (TargetMenu_GetInnerPtr10((uintptr_t)(&l_30), &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    }
    l_4c.f_0 = 0u;
    l_50.f_0 = 0xffffffffu;
    l_54.f_0 = arg1;
    *out_edx = *t21;
    t22 = *t21;
    t23 = XI_CALL_AT(-72, (uintptr_t)((struct o_1000fe50_1 *)t22)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)t21, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0xffffffffu, (uintptr_t)0u);
    t24 = (*out_edx);
    t25 = (XI_AT(-76) Entry_ReleaseField4_wrapper((struct o_10154d70_0 *)(&l_30), (*out_edx), out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t25 & 0xffff0000u) | ((uint16_t)t15);
L_101543e2:;
E_101543e2:;
    l_4c.f_0 = 0u;
    l_50.f_0 = arg2;
    *out_eax = eax;
    *out_edx = edx;
    t2 = DmsgText_GetDwordEntry(arg2, 0u, out_edx);
    t3 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t4 = (TargetMenu_LoadMessageSetByState_shared_step_a((struct o_10155370_0 *)(&l_30), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    l_4c.f_0 = arg2;
    l_50.f_0 = (uintptr_t)(&l_30);
    {
        pnx_callee_eax = (*out_eax);
        t6 = TargetMenu_do_GetEntryPtr(-84, 0x0u, (uintptr_t)(&l_30), arg2, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (uintptr_t)(&l_30), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t7 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t8 = (TargetMenu_GetMemberC((uintptr_t)(&l_30), &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    }
    *out_edx = *t8;
    t9 = *t8;
    t10 = XI_CALL_AT(-72, (uintptr_t)((struct o_100446a0_v319 *)t9)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 0u);
    t11 = (*out_edx);
    l_4c.f_0 = t10;
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = arg1;
        t12 = ((XI_AT(-80) XiString_Assign_cstr(t10, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    t14 = (XI_AT(-76) TargetMenuSubD_wraps_FreeBuffer((struct o_10155320_0 *)(&l_30), (*out_edx), out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t14 & 0xffff0000u) | ((uint16_t)t2);
L_10154438:;
E_10154438:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
}

#undef TargetMenu_do_GetEntryPtr
#undef DmsgText_GetDwordEntry
#undef l_30
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadMessageSetByState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a15) TargetMenu_LoadMessageSetByState(((a0) == 0x101542c5u ? 1u : (a0) == 0x101542cau ? 2u : (a0) == 0x101542cfu ? 3u : (a0) == 0x101542d6u ? 4u : (a0) == 0x101542d9u ? 5u : (a0) == 0x101542dfu ? 6u : (a0) == 0x101542e6u ? 7u : (a0) == 0x1015433cu ? 8u : (a0) == 0x1015438du ? 9u : (a0) == 0x101543e2u ? 10u : (a0) == 0x10154438u ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
