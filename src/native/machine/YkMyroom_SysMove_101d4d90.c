/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d4d90 */
#define XI_TYPED
#include "YkMyroom_SysMove_101d4d90.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "VCalibrate2_fn_1017a590_1017a590.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_DisableUserControlCamera_100842d0.h"
#include "XiActor_EnableUserControlCamera_10084210.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#include "YkFurniture_ChangeMode_101ce1e0.h"
#include "YkFurniture_ResetColor_101ce9e0.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "YkMyroom_GetNearestTarget_101d3eb0.h"
#include "YkMyroom_LinkFurnitures_101d5dd0.h"
#include "YkMyroom_LookAtFurniture_101d4500.h"
#include "YkMyroom_SetCamera_101d4080.h"
#include "YkMyroom_SetFurnitureColor_101d39a0.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_TargetAction_101d5ef0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_YkMyroom_move_selected_furniture_101d4760.h"
#include "YkMyroom_YkMyroom_snap_furniture_to_grid_101d5710.h"
#include "YkMyroom_fn_100f1080_100f1080.h"
#include "camera_manager_set_fov_100152b0.h"
#include "input_action_value_get_10123970.h"

void YkMyroom_SysMove_101d4d90(uintptr_t self, uintptr_t in_edx, uintptr_t in_ebx, uint32_t in_esi, uint32_t in_edi, uintptr_t in_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n23232 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    float l_18;
    float l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_n23232 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d115;
    double d118;
    double d27;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    struct o_101d4d90_v609 *t113;
    uintptr_t t114;
    uintptr_t t116;
    uintptr_t t117;
    struct o_101d4d90_v623 *t119;
    struct o_100575a0_v1090 *t12;
    struct o_101d4d90_v609 *t120;
    uintptr_t t121;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_100575a0_v1090 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    struct o_10005a40_v6162 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    struct o_101d4d90_v493 *t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    *(uint32_t *)&l_4.f_0_4 = (uint32_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        ebp = in_ebp;
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101d5118;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((struct o_101d4d90_0 *)self)->f_1c_2 == ((struct o_101d4d90_0 *)self)->f_1e_2)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101d4d90_0 *)self)->f_1c_2;
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101d4d90_0 *)self)->f_1c_2;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t4 = (YkMyroom_fn_100f1080(&pnx_callee_eax), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (((struct o_101d4d90_0 *)self)->f_1c_2 != 2u)
        {
            eax = ((uint32_t)t4 & 0xffff0000u) | ((struct o_101d4d90_0 *)self)->f_1c_2;
            ecx = t5;
            edx = t6;
            esi = (uintptr_t)(&g_1037eba8.a_0[(int32_t)((uint32_t)t4)]);
            goto L_101d4dd6;
        }
        eax = ((uint32_t)t4 & 0xffff0000u) | ((struct o_101d4d90_0 *)self)->f_1c_2;
        ecx = t5;
        edx = t6;
        esi = (uintptr_t)(&g_1037eba8.a_0[(int32_t)((uint32_t)t4)]);
        if (((struct o_101d4d90_0 *)self)->f_1e_2 == 0u)
        {
            goto L_101d4ebd;
        }
    L_101d4dd6:;
        if (((uint16_t)eax) != 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            t21 = (XI_AT(-20) XiActor_DisableUserControlCamera((*out_edx), out_edx));
            t22 = (*out_edx);
            t23 = ((struct o_100575a0_v1090 *)(XI_AT(-20) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
            t23->f_b2 = (uint8_t)(t23->f_b2 | 0x10u);
            if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] != 0)
            {
                eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
                ((struct o_10077950_v12 *)eax)->f_4 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)esi)->f_0;
                t24 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)esi)->f_4;
                *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_8 = (uint32_t)t24;
                t25 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)esi)->f_8;
                *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_c = (uint32_t)t25;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-20) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))], (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (*out_ebp), (*out_ebx), (struct o_10092c20_1 *)(*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
            }
            t26 = ((struct o_101d4d90_0 *)self)->f_1c_2;
            d27 = (double)((struct o_10001520_v99 *)g_104568fc)->f_2f4;
            ((struct o_101d4d90_0 *)self)->f_7f4 = (float)((float)d27);
            t28 = *(uint32_t *)&g_1037eb94[(int32_t)((uint32_t)((int16_t)t26))];
            *(uint32_t *)&l_14 = (uint32_t)t28;
            *out_eax = t28;
            *out_edx = (uint32_t)((int16_t)t26);
            {
                pnx_callee_eax = (*out_eax);
                t29 = (camera_manager_set_fov((struct o_100152b0_0 *)g_104568fc, t28, &pnx_callee_eax), pnx_callee_eax);
            }
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        }
        else
        {
            if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
            {
                eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            }
            else
            {
                eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
                ((struct o_10077950_v12 *)eax)->f_4 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)esi)->f_0;
                t7 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)esi)->f_4;
                *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_8 = (uint32_t)t7;
                t8 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)esi)->f_8;
                *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_c = (uint32_t)t8;
                *out_eax = eax;
                *out_edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
                t9 = g_10485f7a.f_0_2;
                {
                    pnx_callee_eax = (*out_eax);
                    t10 = (XI_AT(-20) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)t9))], (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (*out_ebp), (*out_ebx), (struct o_10092c20_1 *)(*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
            }
            *out_eax = eax;
            *out_edx = edx;
            t12 = ((struct o_100575a0_v1090 *)(XI_AT(-20) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
            t13 = (*out_ecx);
            t14 = (*out_edx);
            t12->f_b2 = (uint8_t)(t12->f_b2 & 0xefu);
            *out_edx = t14;
            (XI_AT(-20) XiActor_EnableUserControlCamera((*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx));
            t15 = (*out_edx);
            t16 = *(uint32_t *)&((struct o_101d4d90_0 *)self)->f_7f4;
            *(uint32_t *)&l_14 = (uint32_t)t16;
            *out_eax = t16;
            *out_edx = t15;
            {
                pnx_callee_eax = (*out_eax);
                t17 = (camera_manager_set_fov((struct o_100152b0_0 *)g_104568fc, t16, &pnx_callee_eax), pnx_callee_eax);
            }
            t18 = (*out_edx);
            *(uint32_t *)&l_14 = 0u;
            *(uint32_t *)&l_18 = 0u;
            l_1c.f_0 = 0u;
            *out_edx = t18;
            {
                *(uint32_t *)&l_18 = 0u;
                *(uint32_t *)&l_14 = 0u;
                t19 = (XI_AT(-32) YkMyroom_SetCamera((struct o_101d4080_0 *)self, 0u, (*out_edi), (*out_edx), (*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
        }
    L_101d4ebd:;
        t31 = ((struct o_101d4d90_0 *)self)->f_1c_2;
        ((struct o_101d4d90_0 *)self)->f_1e_2 = (uint16_t)((uint16_t)t31);
        eax = ((uint32_t)eax & 0xffff0000u) | t31;
        loc_4 = *(uint32_t *)&l_4.f_0_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
    if (((uint32_t)((int16_t)((uint32_t)eax))) == 1u)
    {
        eax = ((uint32_t)((int16_t)((uint32_t)eax))) - 1u;
        goto L_101d4f2b;
    }
    eax = ((uint32_t)((int16_t)((uint32_t)eax))) - 1u;
    if (((uint32_t)eax) == 2u)
    {
        goto L_101d4f09;
    }
    eax = ((uint32_t)eax) - 2u;
    if (((uint32_t)eax) != 1u)
    {
        ebp = in_ebp;
        goto L_101d5118;
    }
    t32 = *(uint32_t *)&((struct o_10130e40_v76 *)g_105781b8)->f_150;
    t33 = g_105781b8;
    t34 = ((struct o_10130e40_v76 *)g_105781b8)->f_14f;
    l_4.f_0_1 = (uint8_t)((uint8_t)t34);
    *(uint32_t *)&l_14 = (uint32_t)t32;
    t35 = *(uint32_t *)&l_4.f_0_4;
    *(uint32_t *)&l_18 = (uint32_t)t35;
    l_1c.f_0 = t32;
    *out_eax = t32;
    *out_edx = t35;
    t36 = ((struct o_10005a40_v6162 *)CTkInspect_fn_100eb490(t32, t35, out_edx));
    t37 = (*out_edx);
    *(uint32_t *)&l_18 = (uint32_t)(uintptr_t)t36;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) YkMyroom_YkMyroom_move_selected_furniture(0u, (struct o_101d4760_1 *)self, (struct o_1003ebf0_v275 *)t36, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (struct o_101d4760_1 *)(*out_ebx), (*out_edi), (*out_esi), *(uint32_t *)&l_14, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = in_ebp;
    return;
L_101d4f09:;
    *out_eax = ((struct o_101d3380_v442 *)g_10664420)->f_0;
    t38 = ((struct o_101d3380_v442 *)g_10664420)->f_0;
    t39 = XI_CALL_AT(-16, (uintptr_t)((struct o_101d3bf0_t3 *)t38)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)g_10664420, (uintptr_t)0u, 0u);
    *(uint32_t *)&l_14 = (uint32_t)t39;
    t40 = ((struct o_101d3380_v442 *)g_10664420)->f_c;
    *(uint32_t *)&l_18 = (uint32_t)t40;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) YkMyroom_LookAtFurniture(0u, (struct o_101d4500_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_101d4500_1 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_1003ebf0_v275 *)t40, t39, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = in_ebp;
    return;
L_101d4f2b:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t41 = YkMyroom_GetNearestTarget((struct o_101d3eb0_0 *)self);
    t42 = (*out_edx);
    if (((uint8_t)t41) != 0u)
    {
        eax = t41;
        edx = t42;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t97 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t98 = (*out_ecx);
        t99 = (*out_edx);
        *(uint32_t *)&l_14 = (uint32_t)t97;
        *out_edx = t99;
        t100 = (uintptr_t)YkMyroom_YkMyroom_find_furniture_by_actor((struct o_101d3e70_0 *)t98, t97, (*out_edx), out_edx);
        t101 = (*out_edx);
        *(uint32_t *)&l_14 = (uint32_t)t100;
        *out_edx = t101;
        t102 = (XI_AT(-24) YkMyroom_LinkFurnitures(0u, (struct o_101d5dd0_1 *)self, t100, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_101d5dd0_1 *)(*out_esi), out_edx, &pnx_callee_esi));
        t103 = (*out_ecx);
        t104 = (*out_edx);
        eax = t102;
        ecx = t103;
        edx = t104;
        ebx = in_ebx;
        ebp = in_ebp;
    }
    else
    {
        eax = t41;
        edx = t42;
        *out_eax = eax;
        *out_edx = edx;
        t43 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
        t44 = (*out_ecx);
        t45 = (*out_edx);
        if (((uint8_t)t43) != 0u)
        {
            eax = t43;
            ecx = t44;
            edx = t45;
            ebx = in_ebx;
            ebp = in_ebp;
        }
        else
        {
            eax = t43;
            ecx = t44;
            edx = t45;
            *(uint32_t *)&l_14 = 0xffffffffu;
            *(uint32_t *)&l_18 = 0u;
            l_1c.f_0 = 0x34u;
            l_20.f_0 = 0x42u;
            t46 = ((struct o_101d4d90_0 *)self)->f_7e6;
            l_4.f_0_2 = (uint16_t)((uint16_t)t46);
            *out_ebx = 0u;
            *out_edx = edx;
            {
                l_20.f_0 = 0x42u;
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                l_8.f_0 = l_8.f_0;
                t47 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(0u, ((uint32_t)eax & 0xffff0000u) | t46, (*out_ebx), (*out_edx), 0x34u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t48 = (*out_ecx);
            t49 = (*out_edx);
            if (((uint8_t)t47) == 0u)
            {
                eax = t47;
                ecx = t48;
                edx = t49;
                ebx = 0u;
            }
            else
            {
                eax = t47;
                ecx = t48;
                edx = t49;
                ebx = 0xffffffffu;
            }
            *(uint32_t *)&l_14 = 0xffffffffu;
            *(uint32_t *)&l_18 = 0u;
            l_1c.f_0 = 0x33u;
            l_20.f_0 = 0x42u;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_20.f_0 = 0x42u;
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                l_8.f_0 = l_8.f_0;
                t50 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(0u, eax, (*out_ebx), (*out_edx), 0x33u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t51 = (*out_ecx);
            t52 = (*out_edx);
            if (((uint8_t)t50) == 0u)
            {
                eax = t50;
                ecx = t51;
                edx = t52;
            }
            else
            {
                eax = t50;
                ecx = t51;
                edx = t52;
                ebx = 1u;
            }
            *(uint32_t *)&l_14 = 0xffffffffu;
            *(uint32_t *)&l_18 = 0u;
            l_1c.f_0 = 0x31u;
            l_20.f_0 = 0x42u;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_20.f_0 = 0x42u;
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                l_8.f_0 = l_8.f_0;
                t53 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(0u, eax, (*out_ebx), (*out_edx), 0x31u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t54 = (*out_ecx);
            t55 = (*out_edx);
            if (((uint8_t)t53) == 0u)
            {
                eax = t53;
                ecx = t54;
                edx = t55;
                esi = 0u;
            }
            else
            {
                eax = t53;
                ecx = t54;
                edx = t55;
                esi = 1u;
            }
            *(uint32_t *)&l_14 = 0xffffffffu;
            *(uint32_t *)&l_18 = 0u;
            l_1c.f_0 = 0x32u;
            l_20.f_0 = 0x42u;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_20.f_0 = 0x42u;
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                l_8.f_0 = l_8.f_0;
                t56 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(0u, eax, (*out_ebx), (*out_edx), 0x32u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t57 = (*out_ecx);
            t58 = (*out_edx);
            if (((uint8_t)t56) == 0u)
            {
                eax = t56;
                ecx = t57;
                edx = t58;
            }
            else
            {
                eax = t56;
                ecx = t57;
                edx = t58;
                esi = 0xffffffffu;
            }
            if (ebx != 0)
            {
                goto L_101d4fc3;
            }
            if (esi == 0)
            {
                goto L_101d4fc8;
            }
        L_101d4fc3:;
            *out_eax = eax;
            *out_edx = edx;
            t59 = (XI_AT(-20) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
            t60 = (*out_ecx);
            t61 = (*out_edx);
            eax = t59;
            ecx = t60;
            edx = t61;
        L_101d4fc8:;
            *(uint32_t *)&l_14 = (uint32_t)esi;
            *(uint32_t *)&l_18 = (uint32_t)ebx;
            t62 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101d4d90_0 *)self)->f_7e6;
            l_1c.f_0 = t62;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t63 = (XI_AT(-32) YkMyroom_YkMyroom_snap_furniture_to_grid(0u, (struct o_101d5710_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (struct o_101d5710_1 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t62, ebx, esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t64 = (*out_ecx);
            t65 = (*out_edx);
            t66 = l_4.f_0_2;
            ((struct o_101d4d90_0 *)self)->f_7e6 = (uint16_t)((uint16_t)t63);
            if (((uint16_t)t66) == ((uint16_t)t63))
            {
                eax = t63;
                ecx = t64;
                edx = t65;
                ebp = in_ebp;
            }
            else
            {
                eax = t63;
                edx = t65;
                *(uint32_t *)&l_14 = (uint32_t)in_ebp;
                *(uint32_t *)&l_18 = 0x80808080u;
                *out_edx = edx;
                t67 = (XI_AT(-28) YkMyroom_SetFurnitureColor(self, 0x80808080u, eax, out_ecx, out_edx));
                t68 = (*out_edx);
                eax = t67;
                edx = t68;
                ebp = 2u;
                esi = self + 0x4cu;
            L_101d4ffc:;
                ebx = 0x51u;
            L_101d5001:;
                if (((struct o_1000fdc0_v40 *)esi)->f_0 == 0u)
                {
                    ecx = ((struct o_1000fdc0_v40 *)esi)->f_0;
                }
                else
                {
                    ecx = ((struct o_1000fdc0_v40 *)esi)->f_0;
                    *(uint32_t *)&l_18 = 0xffffffffu;
                    *out_eax = eax;
                    *out_edx = edx;
                    t69 = YkFurniture_ResetColor((struct o_101ce9e0_0 *)ecx, 0xffffffffu, (*out_edx), out_edx);
                    t70 = (*out_edx);
                    *(uint32_t *)&l_18 = 5u;
                    l_1c.f_0 = 1u;
                    *out_edx = t70;
                    t71 = ((struct o_1000fdc0_v40 *)esi)->f_0;
                    {
                        *(uint32_t *)&l_18 = 5u;
                        t72 = (XI_AT(-32) YkFurniture_ChangeMode((struct o_101ce1e0_0 *)t71, 1u, t69, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
                    }
                    t73 = (*out_ecx);
                    t74 = (*out_edx);
                    eax = t72;
                    ecx = t73;
                    edx = t74;
                }
                if (((uint32_t)ebx) != 1u)
                {
                    ebx = ((uint32_t)ebx) - 1u;
                    esi = (uintptr_t)(&((struct o_1000fdc0_v40 *)esi)->p_4);
                    goto L_101d5001;
                }
                ebx = ((uint32_t)ebx) - 1u;
                esi = (uintptr_t)(&((struct o_1000fdc0_v40 *)esi)->p_4);
                if (((uint32_t)ebp) != 1u)
                {
                    ebp = ((uint32_t)ebp) - 1u;
                    goto L_101d4ffc;
                }
                ebp = *(uint32_t *)&l_14;
            }
            *(uint32_t *)&l_14 = 0xffffffffu;
            *(uint32_t *)&l_18 = 1u;
            l_1c.f_0 = 0x8fu;
            l_20.f_0 = 0x42u;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_20.f_0 = 0x42u;
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                l_8.f_0 = l_8.f_0;
                t75 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x8fu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t76 = (*out_ecx);
            t77 = (*out_edx);
            if (((uint8_t)t75) != 0u)
            {
                eax = t75;
                ecx = t76;
                edx = t77;
                goto L_101d5051;
            }
            eax = t75;
            ecx = t76;
            edx = t77;
            *(uint32_t *)&l_14 = 0xffffffffu;
            *(uint32_t *)&l_18 = 1u;
            l_1c.f_0 = 0x8bu;
            l_20.f_0 = 0x42u;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_20.f_0 = 0x42u;
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                l_8.f_0 = l_8.f_0;
                t78 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t79 = (*out_ecx);
            t80 = (*out_edx);
            if (((uint8_t)t78) == 0u)
            {
                eax = t78;
                ecx = t79;
                edx = t80;
                goto L_101d5063;
            }
            eax = t78;
            ecx = t79;
            edx = t80;
        L_101d5051:;
            *out_eax = eax;
            *out_edx = edx;
            t81 = (XI_AT(-20) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
            t82 = (*out_edx);
            *out_edx = t82;
            {
                pnx_callee_eax = t81;
                t83 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t84 = ((struct o_101d4d90_v493 *)(*out_ecx));
            t85 = (*out_edx);
            *(uint32_t *)&l_14 = (uint32_t)t83;
            *out_ebx = ebx;
            *out_edx = t85;
            t86 = (XI_AT(-24) YkMyroom_TargetAction((struct o_101d5ef0_0 *)t84, t83, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, out_edx));
            t87 = (uintptr_t)((struct o_101d4d90_v493 *)(*out_ecx));
            t88 = (*out_edx);
            eax = t86;
            ecx = t87;
            edx = t88;
        L_101d5063:;
            *(uint32_t *)&l_14 = 0xffffffffu;
            *(uint32_t *)&l_18 = 1u;
            l_1c.f_0 = 0xfu;
            l_20.f_0 = 0x42u;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_20.f_0 = 0x42u;
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                l_8.f_0 = l_8.f_0;
                t89 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0xfu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
            }
            t90 = (*out_ecx);
            t91 = (*out_edx);
            if (((uint8_t)t89) == 0u)
            {
                eax = t89;
                ecx = t90;
                edx = t91;
            }
            else
            {
                eax = t89;
                ecx = t90;
                edx = t91;
                *out_eax = eax;
                *out_edx = edx;
                t92 = (XI_AT(-20) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
                t93 = (*out_edx);
                *(uint32_t *)&l_14 = 1u;
                *(uint32_t *)&l_18 = 0xffffffffu;
                l_1c.f_0 = 0u;
                *out_edx = t93;
                t94 = ((XI_AT(-32) YkMyroom_ChangeMode(0u, self, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0xffffffffu, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t95 = (*out_ecx);
                t96 = (*out_edx);
                eax = t94;
                ecx = t95;
                edx = t96;
            }
        }
    }
    if (((struct o_101d4d90_0 *)self)->f_7e6 != 0u)
    {
        *(uint32_t *)&l_14 = 0xffffffffu;
        *(uint32_t *)&l_18 = 1u;
        l_1c.f_0 = 0xa7u;
        l_20.f_0 = 0x42u;
        *out_ebx = ebx;
        *out_edx = edx;
        {
            l_20.f_0 = 0x42u;
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            t105 = (uint32_t)(XI_AT(-36) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0xa7u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t106 = (*out_ecx);
        t107 = (*out_edx);
        if (((uint8_t)t105) == 0u)
        {
            eax = t105;
            ecx = t106;
            edx = t107;
        }
        else
        {
            eax = t105;
            ecx = t106;
            edx = t107;
            t108 = ((struct o_101d4d90_0 *)self)->f_24_1;
            ((struct o_101d4d90_0 *)self)->f_24_1 = (uint8_t)((uint8_t)(t108 + 1u));
            if (((int8_t)(t108 + 1u)) < 3)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(t108 + 1u));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(t108 + 1u));
                ((struct o_101d4d90_0 *)self)->f_24_1 = (uint8_t)0u;
            }
            if (((struct o_101d4d90_0 *)self)->f_24_1 != 0u)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101d4d90_0 *)self)->f_24_1;
                ecx = g_10631f24;
                *(uint32_t *)&l_14 = 2u;
                loc_14 = 2u;
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101d4d90_0 *)self)->f_24_1;
                ecx = g_10631f24;
                *(uint32_t *)&l_14 = 0u;
                loc_14 = 0u;
            }
            *out_eax = (uint32_t)eax;
            t109 = VCalibrate2_fn_1017a590((struct o_1017a590_0 *)((struct o_101d4d90_v600 *)ecx), loc_14);
            t110 = (*out_ecx);
            t111 = (*out_edx);
            eax = t109;
            ecx = t110;
            edx = t111;
        }
    }
    *(uint32_t *)&l_14 = 7u;
    *(uint32_t *)&l_18 = 0x42u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        *out_ecx = (uintptr_t)((struct o_101d4d90_v609 *)ecx);
        t112 = (XI_AT(-28) input_action_value_get_10123970(0x42u, 7u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t113 = ((struct o_101d4d90_v609 *)(*out_ecx));
    t114 = (*out_edx);
    d115 = xi_fpop(pnx_st, pnx_top);
    l_14 = (float)((float)((double)((float)d115)));
    *(uint32_t *)&l_18 = 6u;
    l_1c.f_0 = 0x42u;
    *out_edx = t114;
    {
        *(uint32_t *)&l_14 = (uint32_t)cow_f2bits((double)((float)d115));
        l_10.f_0 = l_10.f_0;
        *out_ecx = (uintptr_t)t113;
        t116 = (XI_AT(-32) input_action_value_get_10123970(0x42u, 6u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t117 = (*out_edx);
    d118 = xi_fpop(pnx_st, pnx_top);
    l_18 = (float)((float)((double)((float)d118)));
    *out_edx = t117;
    {
        pnx_callee_eax = t116;
        t119 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)self, &pnx_callee_eax), ((struct o_101d4d90_v623 *)pnx_callee_eax));
    }
    t120 = ((struct o_101d4d90_v609 *)(*out_ecx));
    t121 = (*out_edx);
    l_1c.f_0 = (uintptr_t)t119;
    {
        *(uint32_t *)&l_18 = *(uint32_t *)&l_18;
        *(uint32_t *)&l_14 = *(uint32_t *)&l_14;
        (XI_AT(-32) YkMyroom_SetCamera((struct o_101d4080_0 *)t120, (uintptr_t)t119, (*out_edi), (*out_edx), (*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    loc_4 = *(uint32_t *)&l_4.f_0_4;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_101d5118:;
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_SysMove_101d4d90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a6) YkMyroom_SysMove_101d4d90((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
