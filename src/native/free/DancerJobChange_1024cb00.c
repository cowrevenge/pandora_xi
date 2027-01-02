/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024cb00 */
#define XI_TYPED
#include "DancerJobChange_1024cb00.h"
#include "App_InitScene_shared_step_10015360.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "DancerJobChange_get_global_helper_1024ce00.h"
#include "FDtXiPause_10115200.h"
#include "FDtXiRestart_101151e0.h"
#include "NT_SYS_Proc_100daf30.h"
#include "StDancer_SetFlags_102517d0.h"
#include "StDancer_SetVisible_wrapper_1024ce10.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "YmSoundElem_SetEffectVolume_10036020.h"
#include "config_get_value_10193850.h"
#include "free_JkJobChangeInit_1024cc50_1024cc50.h"
#include "gcPolMessageInit_100f76b0.h"
#include "gcPolMessageTerm_100f76d0.h"
#include "menu_keytops3_fn_10239480_10239480.h"

void DancerJobChange(uint32_t pnx_entry, uintptr_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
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
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_10014c10_v18 *t48;
    uint32_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cb24;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cb32;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cb6a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cb7f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cb96;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cb98;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cb9c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cba1;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cbba;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cbc1;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cbf8;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cc06;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cc14;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cc17;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cc19;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cc35;
        default:
            break;
    }
    *((uintptr_t *)&g_10668c78.a_0[0].p_4b8) = 0u;
    *out_edx = in_edx;
    t1 = (XI_AT(-32) YmScheduler_LoadAndExecute(0u, 0u, 0x81a9u, 0x746f6666u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    edi = 0x2du;
L_1024cb24:;
E_1024cb24:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = g_103601bc;
    t4 = (uint32_t)(XI_AT(-12) NT_SYS_Proc(0u, t3, in_cf, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (edi != 1u)
    {
        eax = t4;
        edx = t6;
        edi = edi - 1u;
        goto L_1024cb24;
    }
    ecx = (uintptr_t)t5;
    edx = t6;
E_1024cb32:;
    t7 = g_10456a28;
    ((struct o_10001240_v326 *)t7)->f_0 = 0xd0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t8 = (XI_AT(-16) gcPolMessageTerm(1u, t7, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi)));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    *out_ecx = (uintptr_t)t9;
    t11 = (uint32_t)(XI_AT(-12) FDtXiRestart((*out_eax), t10, (*out_esi)));
    t12 = (uintptr_t)((void *)(*out_ecx));
    t13 = (*out_edx);
    *out_esi = 0u;
    *out_edx = t13;
    t14 = (XI_AT(-12) free_JkJobChangeInit_1024cc50(0u, ((void *)(*out_ecx)), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103502e8), (*out_esi), out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t14 != 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_1024cc35;
    }
    eax = t16;
    edx = t18;
    esi = 0u;
L_1024cb6a:;
E_1024cb6a:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = g_103601bc;
    t20 = (uint32_t)(XI_AT(-12) NT_SYS_Proc(0u, t19, in_cf, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_edx = t22;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (DancerJobChange_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    t24 = (*out_edx);
    if (t23 != 2u)
    {
        eax = t23;
        edx = t24;
        goto L_1024cb98;
    }
    eax = t23;
    edx = t24;
E_1024cb7f:;
    *out_eax = eax;
    *out_edx = edx;
    t25 = StDancer_SetFlags((struct o_101e9ec0_v11 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), 0x20u, 1u);
    t26 = (*out_edx);
    if (((int32_t)esi) <= 30)
    {
        eax = t25;
        edx = t26;
        esi = esi + 1u;
        goto L_1024cb6a;
    }
    eax = t25;
    edx = t26;
E_1024cb96:;
L_1024cba1:;
E_1024cba1:;
    *out_eax = eax;
    *out_edx = edx;
    t27 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385460), (*out_esi), out_edx));
    t28 = (*out_edx);
    if ((*((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360)) == 0)
    {
        eax = t27;
        edx = t28;
    }
    else
    {
        eax = t27;
        ecx = (uintptr_t)(*((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360));
        edx = t28;
    E_1024cbba:;
        *out_edx = edx;
        t29 = menu_keytops3_fn_10239480((struct o_10239480_0 *)ecx, 2u);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    }
E_1024cbc1:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103502e8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_ecx = t32;
    t34 = ((XI_AT(-16) YmSoundElem_SetEffectVolume((*out_eax), t33, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = (XI_AT(-36) YmScheduler_LoadAndExecute(0u, 0u, 0x81a9u, 0x746f6666u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
    esi = 0x2du;
L_1024cbf8:;
E_1024cbf8:;
    *out_eax = eax;
    *out_edx = edx;
    t39 = g_103601bc;
    t40 = (uint32_t)(XI_AT(-12) NT_SYS_Proc(0u, t39, in_cf, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (esi != 1u)
    {
        eax = t40;
        edx = t42;
        esi = esi - 1u;
        goto L_1024cbf8;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
E_1024cc06:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t43 = (config_get_value(0x17u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if (t43 != 0)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
    E_1024cc17:;
        loc_c = 1u;
    }
    else
    {
        eax = t43;
        ecx = t44;
        edx = t45;
    E_1024cc14:;
        loc_c = eax;
    }
E_1024cc19:;
    *out_eax = eax;
    *out_edx = edx;
    t46 = App_InitScene_shared_step(loc_c, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t47 = (*out_edx);
    *out_edx = t47;
    t48 = *((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784);
    t49 = StDancer_SetFlags((struct o_101e9ec0_v11 *)t48, 0x20u, 0u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    *out_ecx = t50;
    *out_edx = t51;
    t52 = (XI_AT(-12) StDancer_SetVisible_wrapper((*out_eax), out_ecx, out_edx));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
L_1024cc35:;
E_1024cc35:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t55 = FDtXiPause();
    t56 = (*out_ecx);
    t57 = (*out_edx);
    t58 = (XI_AT(-12) gcPolMessageInit((*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx));
    t59 = g_10456a28;
    ((struct o_10001240_v326 *)t59)->f_0 = 0xe0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t59;
    {
        *out_eax = t58;
        return;
    }
L_1024cb98:;
E_1024cb98:;
    if (eax == 0)
    {
        goto L_1024cb6a;
    }
E_1024cb9c:;
    if (eax == 1u)
    {
        goto L_1024cb6a;
    }
    goto L_1024cba1;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DancerJobChange(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a14) DancerJobChange(((a0) == 0x1024cb24u ? 1u : (a0) == 0x1024cb32u ? 2u : (a0) == 0x1024cb6au ? 3u : (a0) == 0x1024cb7fu ? 4u : (a0) == 0x1024cb96u ? 5u : (a0) == 0x1024cb98u ? 6u : (a0) == 0x1024cb9cu ? 7u : (a0) == 0x1024cba1u ? 8u : (a0) == 0x1024cbbau ? 9u : (a0) == 0x1024cbc1u ? 10u : (a0) == 0x1024cbf8u ? 11u : (a0) == 0x1024cc06u ? 12u : (a0) == 0x1024cc14u ? 13u : (a0) == 0x1024cc17u ? 14u : (a0) == 0x1024cc19u ? 15u : (a0) == 0x1024cc35u ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
