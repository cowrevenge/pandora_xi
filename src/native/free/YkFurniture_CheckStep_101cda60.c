/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cda60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkFurniture_CheckStep_101cda60.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiActor_Hide_100859d0.h"
#include "XiModelActor_ctor_P10YmResource_100c41b0.h"
#include "XiSkeletonActor_fn_101cce00_101cce00.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkFurniture_YkFurniture_info_is_wall_mounted_101cec10.h"
#include "YkMyroom_YkMyroom_GetPlantModelNo_101d5ec0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "fn_10026e90_10026e90.h"

uint32_t YkFurniture_CheckStep(uint32_t pnx_entry, struct o_101cda60_1 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101cda60_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10010d20_v859 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d58;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10010d20_v859 *t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10010d20_v747 *t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_100e5af0_v354 *t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    struct o_100035b0_v27 *t57;
    uintptr_t t59;
    struct o_100013c0_v172 *t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101cda75;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cda91;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdaa0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdaa7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdab1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdac5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdad6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdae6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdaf4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdb00;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdb82;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdb8c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdb98;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdbbb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdbe1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdc05;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdc12;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdc14;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdc17;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdc26;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdc2f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdc3e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101cdcb1;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101cdcbb;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101cdcca;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101cdcd4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101cdce6;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101cdcf2;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101cdd02;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101cdd0e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101cdd20;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101cdd2c;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101cdd3c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101cdd48;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkFurniture_YkFurniture_info_is_wall_mounted((struct o_101cec00_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_101cda75:;
        t3 = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_5_1;
        l_24.f_0 = t3;
        t4 = self->a_0[0].f_10_4;
        l_28.f_0 = t4;
        *out_eax = t3;
        t5 = CTkInspect_fn_100eb490(t4, t3, out_edx);
        if (t5 == 0)
        {
            eax = t5;
            loc_18 = in_ebx;
            loc_1c = in_esi;
            loc_20 = in_edi;
        }
        else
        {
            eax = t5;
            edi = t5;
        E_101cda91:;
            if (self->a_0[0].f_2a_2 == ((struct o_10119110_v174 *)edi)->f_10)
            {
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
            }
            else
            {
                edx = ((struct o_10119110_v174 *)edi)->f_10;
            E_101cdaa0:;
                if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8))) == 0)
                {
                    ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8));
                }
                else
                {
                    ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8));
                E_101cdaa7:;
                    l_24.f_0 = 1u;
                    *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)ecx));
                    t6 = *((struct o_100013c0_v172 **)ecx);
                    t7 = XI_CALL_AT(-32, (uintptr_t)(*(uint32_t *)((unsigned char *)t6 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
                    t8 = (*out_ecx);
                    *(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8)) = 0u;
                    eax = t7;
                    ecx = t8;
                }
            E_101cdab1:;
                t9 = ((struct o_10119110_v174 *)edi)->f_10;
                self->a_0[0].f_2a_2 = (uint16_t)((uint16_t)t9);
                if (((struct o_10119110_v174 *)edi)->f_10 == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10119110_v174 *)edi)->f_10;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                    loc_20 = l_20.f_0;
                }
                else
                {
                    ecx = ((uint32_t)ecx & 0xffff0000u) | t9;
                E_101cdac5:;
                    if (((struct o_100108b0_v89 *)g_106631d4)->f_1c_2 == 3u)
                    {
                        edx = g_106631d4;
                    E_101cdad6:;
                        if (((struct o_101d3380_v442 *)g_10664420)->f_c != 0)
                        {
                            eax = ((struct o_101d3380_v442 *)g_10664420)->f_c;
                        E_101cdae6:;
                            if (((struct o_1003ebf0_v275 *)eax)->f_2 == ((struct o_1003ebf0_v275 *)edi)->f_2)
                            {
                                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003ebf0_v275 *)edi)->f_2;
                            E_101cdaf4:;
                                if ((*((uint16_t *)eax)) == (*((uint16_t *)edi)))
                                {
                                    edx = ((uint32_t)edx & 0xffff0000u) | (*((uint16_t *)eax));
                                E_101cdb00:;
                                    l_24.f_0 = (uintptr_t)(&g_1037e2d8);
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    t10 = (XI_AT(-40) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2d8), (*out_esi), out_edx));
                                    t11 = (*out_edx);
                                    l_24.f_0 = (uintptr_t)(&g_1037e2c4);
                                    *out_edx = t11;
                                    t12 = (XI_AT(-40) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2c4), (*out_esi), out_edx));
                                    t13 = (*out_edx);
                                    l_24.f_0 = (uintptr_t)(&g_1037e2b0);
                                    *out_edx = t13;
                                    t14 = (XI_AT(-40) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2b0), (*out_esi), out_edx));
                                    t15 = (*out_edx);
                                    l_24.f_0 = (uintptr_t)(&g_1037e29c);
                                    *out_edx = t15;
                                    t16 = (XI_AT(-40) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e29c), (*out_esi), out_edx));
                                    t17 = (*out_edx);
                                    l_24.f_0 = (uintptr_t)(&g_1037e288);
                                    *out_edx = t17;
                                    t18 = (XI_AT(-40) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e288), (*out_esi), out_edx));
                                    t19 = (*out_edx);
                                    l_24.f_0 = (uintptr_t)(&g_1037e274);
                                    *out_edx = t19;
                                    (XI_AT(-40) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e274), (*out_esi), out_edx));
                                    t20 = (*out_edx);
                                    l_24.f_0 = 1u;
                                    t21 = g_10664520;
                                    ((struct o_1012cae0_v16 *)t21)->f_3a = (uint8_t)0u;
                                    ((struct o_1012cae0_v16 *)t21)->f_14 = 0u;
                                    t22 = ((struct o_1012cae0_v16 *)t21)->f_8;
                                    l_28.f_0 = t22;
                                    *out_edx = t20;
                                    (XI_AT(-44) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t22, 1u, t22, (*out_edx), &pnx_callee_eax, out_edx));
                                    t23 = (*out_edx);
                                    if (((struct o_100108b0_v89 *)g_106631d4)->f_1c_2 == 3u)
                                    {
                                        edx = t23;
                                    E_101cdb82:;
                                        if (((struct o_101d3380_v442 *)g_10664420)->f_8 == 0u)
                                        {
                                            eax = g_10664420;
                                        E_101cdb8c:;
                                            l_24.f_0 = eax;
                                            *out_ebx = 0u;
                                            {
                                                pnx_callee_eax = (*out_eax);
                                                ((XI_AT(-40) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, eax, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                E_101cdb98:;
                    t24 = ((struct o_101cda60_v276 *)edi)->f_10;
                    l_24.f_0 = t24;
                    t25 = ((struct o_101cda60_v276 *)edi)->f_14 - 1u;
                    l_28.f_0 = t25;
                    *out_eax = t25;
                    *out_edx = t24;
                    t26 = g_106631d4;
                    t27 = YkMyroom_YkMyroom_GetPlantModelNo((struct o_101d5ec0_0 *)t26, t25, t24);
                    t28 = (*out_ecx);
                    t29 = (*out_edx);
                    if (t27 == 0x3e7u)
                    {
                        eax = t27;
                        loc_18 = l_18.f_0;
                        loc_1c = l_1c.f_0;
                        loc_20 = l_20.f_0;
                    }
                    else
                    {
                        eax = t27;
                        ecx = t28;
                        edx = t29;
                    E_101cdbbb:;
                        l_24.f_0 = eax;
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t30 = (XiSkeletonActor_fn_101cce00(eax, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t31 = (*out_edx);
                        l_24.f_0 = t30;
                        l_28.f_0 = (uintptr_t)(&l_14);
                        *out_edx = t31;
                        t32 = g_1047d128;
                        {
                            pnx_callee_eax = (*out_eax);
                            t33 = ((struct o_10010d20_v859 *)(XI_AT(-44) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)t32, &l_14, t30, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)reg_ebp, (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                        }
                        t34 = (*out_ecx);
                        t35 = (*out_edx);
                        *(uintptr_t *)((unsigned char *)self + XI_BY(0x5c, 0xb8)) = t33->f_0;
                        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8))) != 0)
                        {
                            eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8));
                            edx = t35;
                        }
                        else
                        {
                            eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8));
                            ecx = t34;
                            edx = t35;
                        E_101cdbe1:;
                            l_24.f_0 = 0u;
                            l_28.f_0 = 4u;
                            l_2c.f_0 = 0x794u;
                            *out_eax = eax;
                            *out_edx = edx;
                            t36 = ((struct o_10010d20_v747 *)(XI_AT(-48) Mem_AllocFromArea(((void *)(*out_ecx)), 0x794u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
                            t37 = (*out_edx);
                            t38 = (uint32_t)YmTask_fn_100748f0(t36, t37, out_edx);
                            t39 = (*out_edx);
                            g_1047d13c = (uint8_t)1u;
                            if (t36 == 0)
                            {
                                edx = t39;
                            E_101cdc12:;
                                eax = 0u;
                            }
                            else
                            {
                                eax = t38;
                                edi = (uintptr_t)t36;
                            E_101cdc05:;
                                t40 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x5c, 0xb8));
                                l_24.f_0 = t40;
                                *out_eax = eax;
                                *out_edx = t40;
                                {
                                    pnx_callee_eax = (*out_eax);
                                    t41 = ((XI_AT(-40) XiModelActor_ctor_P10YmResource((struct o_100c41b0_0 *)((struct o_101cda60_v344 *)edi), (struct o_100c41b0_1 *)t40, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                }
                                t42 = (*out_edx);
                                eax = t41;
                                edx = t42;
                            }
                        E_101cdc14:;
                            *(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8)) = eax;
                        }
                    E_101cdc17:;
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t43 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
                        }
                        t44 = (*out_edx);
                        if (((uint8_t)t43) == 0u)
                        {
                            eax = t43;
                            edx = t44;
                        }
                        else
                        {
                            eax = t43;
                            edx = t44;
                        E_101cdc26:;
                            l_24.f_0 = 0u;
                            t45 = ((XI_AT(-40) XiActor_Hide((struct o_100859d0_0 *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8))), 0u, eax, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
                            t46 = (*out_edx);
                            eax = t45;
                            edx = t46;
                        }
                    E_101cdc2f:;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = eax;
                            t47 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t48 = (*out_ecx);
                        t49 = (*out_edx);
                        if (t47 == 0)
                        {
                            eax = t47;
                            loc_18 = l_18.f_0;
                            loc_1c = l_1c.f_0;
                            loc_20 = l_20.f_0;
                        }
                        else
                        {
                            eax = t47;
                            ecx = t48;
                            edx = t49;
                        E_101cdc3e:;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = eax;
                                t50 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)ecx, &pnx_callee_eax), ((struct o_100e5af0_v354 *)pnx_callee_eax));
                            }
                            t51 = (*out_ecx);
                            t52 = (*out_edx);
                            t53 = t50->f_34;
                            l_10.f_0 = t53;
                            *out_edx = t52;
                            {
                                pnx_callee_eax = t53;
                                t54 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)t51, &pnx_callee_eax), pnx_callee_eax);
                            }
                            t55 = (*out_edx);
                            t56 = *(uint32_t *)&((struct o_10046070_v340 *)t54)->f_38;
                            *(uint32_t *)&l_c.f_0 = t56;
                            {
                                pnx_callee_eax = t54;
                                t57 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), ((struct o_100035b0_v27 *)pnx_callee_eax));
                            }
                            d58 = xi_fr(pnx_fcw, ((double)l_c.f_0) - ((double)g_1032b15c));
                            l_24.f_0 = (uintptr_t)(&l_10);
                            t59 = (*(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8))) + 0x34u;
                            l_28.f_0 = t59;
                            t60 = t57->f_3c;
                            l_8.f_0 = t60;
                            l_c.f_0 = (float)((float)((double)((float)d58)));
                            *out_eax = (uintptr_t)(&l_10);
                            *out_edx = t60;
                            t61 = fn_10026e90((struct o_10026e90_0 *)t59, (struct o_10026e90_1 *)(&l_10), out_edx);
                            t62 = (*out_edx);
                            *out_edx = t62;
                            t63 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8));
                            {
                                pnx_callee_eax = t61;
                                t64 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                            }
                            t65 = (*out_ecx);
                            t66 = (*out_edx);
                            l_24.f_0 = (uint32_t)((uint32_t)t64 + 0x44u);
                            l_28.f_0 = t63 + 0x44u;
                            *out_eax = (uint32_t)t64 + 0x44u;
                            t67 = fn_10026e90((struct o_10026e90_0 *)(t63 + 0x44u), (struct o_10026e90_1 *)(t64 + 68), out_edx);
                            d68 = (double)((struct o_1005eef0_v290 *)t63)->f_44;
                            if ((xi_fsw(d68, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                            {
                                eax = xi_fsw(d68, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                                ebx = t63 + 0x44u;
                                edi = t63;
                            }
                            else
                            {
                                eax = xi_fsw(d68, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                                ebx = t63 + 0x44u;
                                edi = t63;
                            E_101cdcb1:;
                                d69 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) - ((double)g_10331818));
                                ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d69);
                            }
                        E_101cdcbb:;
                            if (!(((double)((struct o_10005a40_v6653 *)ebx)->f_0) < ((double)g_10337e20)))
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                            }
                            else
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                            E_101cdcca:;
                                d70 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) + ((double)g_10331818));
                                ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d70);
                            }
                        E_101cdcd4:;
                            d71 = (double)((struct o_10014390_v724 *)edi)->f_48;
                            if ((xi_fsw(d71, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                            {
                                eax = xi_fsw(d71, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            }
                            else
                            {
                                eax = xi_fsw(d71, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            E_101cdce6:;
                                d72 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)edi)->f_48) - ((double)g_10331818));
                                ((struct o_10014390_v724 *)edi)->f_48 = (float)((float)d72);
                            }
                        E_101cdcf2:;
                            d73 = (double)((struct o_10014390_v724 *)edi)->f_48;
                            if (!(d73 < ((double)g_10337e20)))
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d73, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                            }
                            else
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d73, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                            E_101cdd02:;
                                d74 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)edi)->f_48) + ((double)g_10331818));
                                ((struct o_10014390_v724 *)edi)->f_48 = (float)((float)d74);
                            }
                        E_101cdd0e:;
                            d75 = (double)((struct o_10014390_v737 *)edi)->f_4c;
                            if ((xi_fsw(d75, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                            {
                                eax = xi_fsw(d75, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            }
                            else
                            {
                                eax = xi_fsw(d75, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            E_101cdd20:;
                                d76 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)edi)->f_4c) - ((double)g_10331818));
                                ((struct o_10014390_v737 *)edi)->f_4c = (float)((float)d76);
                            }
                        E_101cdd2c:;
                            d77 = (double)((struct o_10014390_v737 *)edi)->f_4c;
                            if (!(d77 < ((double)g_10337e20)))
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d77, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                                loc_18 = l_18.f_0;
                                loc_1c = l_1c.f_0;
                                loc_20 = l_20.f_0;
                            }
                            else
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d77, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                            E_101cdd3c:;
                                d78 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)edi)->f_4c) + ((double)g_10331818));
                                ((struct o_10014390_v737 *)edi)->f_4c = (float)((float)d78);
                                loc_18 = l_18.f_0;
                                loc_1c = l_1c.f_0;
                                loc_20 = l_20.f_0;
                            }
                        }
                    }
                }
            }
        }
    }
E_101cdd48:;
    *out_ebx = loc_18;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_CheckStep(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a13) YkFurniture_CheckStep(((a0) == 0x101cda75u ? 1u : (a0) == 0x101cda91u ? 2u : (a0) == 0x101cdaa0u ? 3u : (a0) == 0x101cdaa7u ? 4u : (a0) == 0x101cdab1u ? 5u : (a0) == 0x101cdac5u ? 6u : (a0) == 0x101cdad6u ? 7u : (a0) == 0x101cdae6u ? 8u : (a0) == 0x101cdaf4u ? 9u : (a0) == 0x101cdb00u ? 10u : (a0) == 0x101cdb82u ? 11u : (a0) == 0x101cdb8cu ? 12u : (a0) == 0x101cdb98u ? 13u : (a0) == 0x101cdbbbu ? 14u : (a0) == 0x101cdbe1u ? 15u : (a0) == 0x101cdc05u ? 16u : (a0) == 0x101cdc12u ? 17u : (a0) == 0x101cdc14u ? 18u : (a0) == 0x101cdc17u ? 19u : (a0) == 0x101cdc26u ? 20u : (a0) == 0x101cdc2fu ? 21u : (a0) == 0x101cdc3eu ? 22u : (a0) == 0x101cdcb1u ? 23u : (a0) == 0x101cdcbbu ? 24u : (a0) == 0x101cdccau ? 25u : (a0) == 0x101cdcd4u ? 26u : (a0) == 0x101cdce6u ? 27u : (a0) == 0x101cdcf2u ? 28u : (a0) == 0x101cdd02u ? 29u : (a0) == 0x101cdd0eu ? 30u : (a0) == 0x101cdd20u ? 31u : (a0) == 0x101cdd2cu ? 32u : (a0) == 0x101cdd3cu ? 33u : (a0) == 0x101cdd48u ? 34u : 0u), (struct o_101cda60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_101cda60_1 *)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
