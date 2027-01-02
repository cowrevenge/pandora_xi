/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cd3b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkFurniture_ctor_101cd3b0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CopyPair_CopyFrom_100abc20.h"
#include "XiActor_Hide_100859d0.h"
#include "XiDancerActor_XiDancerActor_create_doll_actor_100ab510.h"
#include "XiDancerActor_XiDancerActor_create_furniture_actor_100ab2f0.h"
#include "XiModelActor_XiModelActor_CreateGetIndex_100c3e40.h"
#include "XiSkeletonActor_fn_101cce00_101cce00.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetX_101ceac0.h"
#include "YkFurniture_GetY_101cead0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_GetZ_101ceae0.h"
#include "YkFurniture_Move_101cd150.h"
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "YkFurniture_SetPosInt_101cdd90.h"
#include "YkFurniture_YkFurniture_get_first_actor_model_101cd9d0.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkFurniture_ctor_inner_step_100fe9c0.h"
#include "YkMyroom_GetFurnitureProperty_101d31e0.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "furniture_kind_table_get_101cce80.h"
#include "item_can_be_placed_check_100fe990.h"

uintptr_t YkFurniture_ctor(uintptr_t self, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-80)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23012 *)(uintptr_t)(xi_my + (-64)))
#define l_28 (*(struct o_10014390_v650 *)(uintptr_t)(xi_my + (-40)))
#define arg_at_4 (*(struct o_101cd3b0_v320 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10014390_v669 l_50;
    struct o_100013c0_t3 l_44;
    struct o_n23012 l_40;
    struct o_10014390_v650 l_28;
    struct o_101cd3b0_v320 arg_at_4;
    arg_at_4.f_0 = (struct o_100c3e00_1 *)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d58;
    double d60;
    double d61;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_30;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uint32_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10023bd0_v525 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_10001520_v178 *t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    struct o_101cd3b0_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_100a0d80_v46 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    struct x_XiDateTime *t43;
    uintptr_t t44;
    struct o_101cd3b0_v320 *t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_100c3e00_1 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t59;
    uint32_t t6;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uintptr_t t65;
    struct o_10083430_v483 *t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint8_t *t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    struct o_101cd3b0_v381 *t84;
    uintptr_t t85;
    uint32_t t86;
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
    l_54.f_0 = in_ebx;
    l_58.f_0 = in_ebp;
    l_5c.f_0 = in_esi;
    l_60.f_0 = in_edi;
    t1 = arg_0x4;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_5_1 = (uint8_t)((uint8_t)arg_0x8);
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_10_4 = arg3;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_0_4 = (uintptr_t)c_10337e08;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_4_1 = (uint8_t)0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_8_2 = (uint16_t)((uint16_t)t1);
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_54_2 = (uint16_t)0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_56_2 = (uint16_t)0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_58_2 = (uint16_t)0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_5a_2 = (uint16_t)0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_50_4 = 0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_24_2 = (uint16_t)0x80u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_26_2 = (uint16_t)0xffffu;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_2c_1 = (uint8_t)0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_2d_1 = (uint8_t)0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_2e_1 = (uint8_t)0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_2f_1 = (uint8_t)0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_30_1 = (uint8_t)0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_34_4 = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8)) = 0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_68_4 = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x5c, 0xb8)) = 0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_60_4 = 0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_2a_2 = (uint16_t)0u;
    edi = self + 0x38u;
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_64.f_0 = (uint32_t)((uint16_t)t1);
    *out_eax = eax;
    *out_edx = t1;
    t2 = g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((struct o_101cd3b0_t3 *)(XI_AT(-104) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)t2, (uint16_t)t1, (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = t3->f_1b3;
    t3->f_1b3 = (uint8_t)((uint8_t)(t6 + 1u));
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_c_2 = (uint16_t)t3->f_2a;
    t7 = t3->f_4;
    t8 = arg_0x8;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_a_2 = (uint16_t)((uint16_t)t7);
    l_64.f_0 = t8;
    t9 = t3->f_1b3;
    t3->f_1b3 = (uint8_t)((uint8_t)(t9 - 1u));
    t10 = ((struct o_101cd3b0_0 *)self)->a_0[0].f_10_4;
    l_68.f_0 = t10;
    *out_eax = t10;
    *out_edx = t8;
    t11 = (uint32_t)CTkInspect_fn_100eb490(t10, t8, out_edx);
    t12 = (*out_edx);
    l_64.f_0 = (uint32_t)((uint16_t)t1);
    t13 = g_106631d4;
    arg_0x8 = t11 + 0x10u;
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (YkMyroom_GetFurnitureProperty((struct o_10028850_v110 *)t13, (uint16_t)t1, &pnx_callee_eax, out_ecx), ((struct o_10023bd0_v525 *)pnx_callee_eax));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = ((struct o_101cd3b0_0 *)self)->a_0[0].f_a_2;
    ((struct o_101cd3b0_0 *)self)->a_0[2].f_0_4 = (uintptr_t)t14;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_6_1 = (uint8_t)0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = 0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_1c_4 = 0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_18_4 = 0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_14_4 = 0u;
    if (((uint16_t)t17) != 0xeu)
    {
        eax = (uintptr_t)t14;
        ecx = t15;
        edx = t16;
        esi = t11 + 0x10u;
        edi = (uint16_t)t1;
        if (((struct o_10023bd0_v525 *)eax)->f_2 >= 0x12cu)
        {
            goto L_101cd6b3;
        }
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10023bd0_v525 *)eax)->f_2;
        if (((uint16_t)((uint32_t)ecx)) <= 0x107u)
        {
            goto L_101cd6b3;
        }
        l_40.f_0_4 = 0u;
        ((struct o_100013c0_t3 *)&l_40.p_4)->f_0 = 0u;
        l_64.f_0 = (uintptr_t)(&l_40);
        ((struct o_100013c0_t3 *)&l_40.p_8)->f_0 = 0u;
        l_68.f_0 = (uintptr_t)(&g_103d3c84);
        ((struct o_100013c0_t3 *)&l_40.p_c)->f_0 = 0u;
        ((struct o_10008020_v122 *)&l_40.p_10)->f_0_4 = 0u;
        l_40.f_0_2 = (uint16_t)((uint16_t)((uint32_t)ecx));
        *((uint16_t *)&l_40.p_14) = (uint16_t)0u;
        *out_edi = edi;
        CopyPair_CopyFrom((struct o_100abc20_0 *)(&l_28), (uintptr_t)(&g_103d3c84), (struct o_100abc20_2 *)(&l_40), (*out_edi), out_ecx, out_edx);
        l_64.f_0 = 2u;
        l_68.f_0 = (uintptr_t)(&l_28);
        l_6c.f_0 = (uintptr_t)(&l_50);
        l_70.f_0 = (uintptr_t)(&l_50);
        l_50.f_0 = 0u;
        *(&l_50.a_4[0]) = 0u;
        *(&l_50.a_4[1]) = 0u;
        l_44.f_0 = 0u;
        *out_eax = (uintptr_t)(&l_50);
        *out_edx = (uintptr_t)(&l_28);
        {
            pnx_callee_eax = (*out_eax);
            t38 = ((XI_AT(-116) XiDancerActor_XiDancerActor_create_furniture_actor((struct o_10054f80_0 *)(&l_50), (struct o_10054f80_0 *)(&l_50), &l_28, 2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t39 = (*out_edx);
        ((struct o_101cd3b0_0 *)self)->a_0[0].f_56_2 = (uint16_t)((uint16_t)t38);
        if (g_10480af0.a_0[(uint16_t)t38] == 0)
        {
            eax = g_10480af0.a_0[(uint16_t)t38];
            edx = t39;
        }
        else
        {
            eax = g_10480af0.a_0[(uint16_t)t38];
            edx = t39;
            t40 = ((uint32_t)((struct o_10077950_v12 *)eax)->f_12c & 0xffff00ffu) | (((uint8_t)(((uint32_t)((struct o_10077950_v12 *)eax)->f_12c >> 8u) | 4u)) << 8u);
            ((struct o_10077950_v12 *)eax)->f_12c = t40;
        }
        t41 = ((struct o_101cd3b0_0 *)self)->a_0[0].f_56_2;
        ((struct o_101cd3b0_0 *)self)->a_0[0].f_58_2 = (uint16_t)((uint16_t)t41);
        edx = ((uint32_t)edx & 0xffff0000u) | t41;
    }
    else
    {
        edx = t16;
        esi = t11 + 0x10u;
        edi = (uint16_t)t1;
        l_40.f_0_4 = 0u;
        ((struct o_100013c0_t3 *)&l_40.p_4)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_40.p_8)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_40.p_c)->f_0 = 0u;
        ((struct o_10008020_v122 *)&l_40.p_10)->f_0_4 = 0u;
        t18 = arg_0x10;
        *((uint16_t *)&l_40.p_14) = (uint16_t)0u;
        if (t18 == 0)
        {
            ecx = 0u;
            loc_30 = 0u;
        }
        else
        {
            eax = t18;
            t19 = ((struct o_101cd3b0_11 *)eax)->f_a;
            ((struct o_100013c0_t3 *)&l_40.p_4)->f_0 = t19;
            t20 = ((struct o_101cd3b0_11 *)eax)->f_6;
            l_40.f_0_4 = t20;
            t21 = ((struct o_101cd3b0_11 *)eax)->f_12;
            ((struct o_100013c0_t3 *)&l_40.p_c)->f_0 = t21;
            t22 = ((struct o_101cd3b0_11 *)eax)->f_e;
            ((struct o_100013c0_t3 *)&l_40.p_8)->f_0 = t22;
            t23 = ((struct o_101cd3b0_11 *)eax)->f_16;
            esi = eax;
            edi = self + 0x38u;
            ecx = 6u;
            while ((uint32_t)ecx)
            {
                *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t24 = arg_0x8;
            ((struct o_10008020_v122 *)&l_40.p_10)->f_0_2 = (uint16_t)((uint16_t)t23);
            edx = (t22 & 0xffff0000u) | t23;
            esi = t24;
            loc_30 = ((struct o_10008020_v122 *)&l_40.p_10)->f_0_4;
        }
        l_64.f_0 = (uintptr_t)((struct o_10023290_v211 *)esi);
        l_68.f_0 = 0xeu;
        t25 = arg_0x4;
        l_6c.f_0 = t25;
        *out_eax = t25;
        *out_ecx = (uint32_t)ecx;
        {
            pnx_callee_eax = (*out_eax);
            t26 = (item_can_be_placed_check(t25, 0xeu, (struct o_1005e880_0 *)((struct o_10023290_v211 *)esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t27 = (uint32_t)(*out_ecx);
        *((uint16_t *)&l_40.p_12) = (uint16_t)((uint8_t)t26);
        l_64.f_0 = (uintptr_t)(&l_40);
        l_68.f_0 = (uintptr_t)(&g_103d3c84);
        *out_edi = edi;
        CopyPair_CopyFrom((struct o_100abc20_0 *)(&l_28), (uintptr_t)(&g_103d3c84), (struct o_100abc20_2 *)(&l_40), (*out_edi), out_ecx, out_edx);
        if (arg_0x10 == 0)
        {
            eax = 0u;
            ecx = 0x3f30716du;
        }
        else
        {
            edx = arg_0x10;
            l_64.f_0 = (uintptr_t)((struct o_10023290_v211 *)esi);
            l_68.f_0 = 0xeu;
            t28 = arg_0x4;
            l_6c.f_0 = t28;
            *out_eax = t28;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t29 = (YkFurniture_ctor_inner_step(t28, 0xeu, (struct o_100fe9c0_2 *)((struct o_10023290_v211 *)esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t30 = (*out_edx);
            if (((uint8_t)t29) != 8u)
            {
                ecx = (uint8_t)t29;
                eax = (uint32_t)(((int32_t)(((uint32_t)ecx) + (((uint32_t)(((int32_t)((uint32_t)ecx)) >> 0x1fu)) & 7u))) >> 3u);
            }
            else
            {
                edx = t30;
                t31 = arg_0x10;
                arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)6u)) << 0);
                if (g_10621808 != 0)
                {
                    eax = ((struct o_101cd3b0_11 *)t31)->f_4;
                    ecx = (uintptr_t)g_10621808;
                    l_64.f_0 = eax;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t32 = ((struct o_100a0d80_v46 *)(XI_AT(-104) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)((struct o_10001520_v178 *)ecx), eax, (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                    }
                    t33 = (*out_ecx);
                    t34 = (*out_edx);
                    if (t32 != 0)
                    {
                        eax = (uintptr_t)t32;
                        ecx = t33;
                        edx = t34;
                        t35 = ((struct o_100a0d80_v46 *)eax)->f_1b3;
                        arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((struct o_100a0d80_v46 *)eax)->f_2c)) << 0);
                        ((struct o_100a0d80_v46 *)eax)->f_1b3 = (uint8_t)((uint8_t)t35);
                    }
                }
                eax = 1u;
                ecx = (uint8_t)((uint32_t)arg_0x4);
            }
            ecx = g_1037e028[(int32_t)(((uint32_t)ecx) & 7u)];
        }
        l_64.f_0 = eax;
        l_68.f_0 = ecx;
        l_6c.f_0 = 0x1eu;
        l_70.f_0 = (uintptr_t)(&l_28);
        l_74.f_0 = (uintptr_t)(&l_50);
        l_78.f_0 = (uintptr_t)(&l_50);
        l_50.f_0 = 0u;
        *(&l_50.a_4[0]) = 0u;
        *(&l_50.a_4[1]) = 0u;
        l_44.f_0 = 0u;
        *out_eax = (uintptr_t)(&l_50);
        *out_edx = (uintptr_t)(&l_28);
        {
            l_60.f_0 = l_60.f_0;
            pnx_callee_eax = (*out_eax);
            t36 = ((XI_AT(-124) XiDancerActor_XiDancerActor_create_doll_actor((struct o_10054f80_0 *)(&l_50), (struct o_10054f80_0 *)(&l_50), &l_28, 0x1eu, (uint32_t)ecx, (uint32_t)eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t37 = (*out_edx);
        ((struct o_101cd3b0_0 *)self)->a_0[0].f_5a_2 = (uint16_t)((uint16_t)t36);
        ((struct o_101cd3b0_0 *)self)->a_0[0].f_58_2 = (uint16_t)((uint16_t)t36);
        eax = t36;
        edx = t37;
    }
L_101cd765:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t66 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), ((struct o_10083430_v483 *)pnx_callee_eax));
    }
    t67 = (*out_edx);
    t66->f_c0 = (uint8_t)2u;
    t68 = g_106631d4;
    arg_0x4 = (uintptr_t)t66;
    *out_edx = t67;
    {
        pnx_callee_eax = (*out_eax);
        t69 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
    }
    t70 = (*out_edx);
    if (((uint8_t)t69) == 0u)
    {
        edx = t70;
    }
    else
    {
        eax = t69;
        edx = t70;
        l_64.f_0 = 1u;
        ((XI_AT(-104) XiActor_Hide((struct o_100859d0_0 *)arg_0x4, 1u, eax, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t71 = (*out_edx);
        ((struct o_101cd3b0_0 *)self)->a_0[0].f_30_1 = (uint8_t)1u;
        edx = t71;
    }
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_6c = 0u;
    edi = self + 0x70u;
    eax = 0u;
    ecx = 0x20u;
    while ((uint32_t)ecx)
    {
        ((struct o_10010d20_v859 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if ((((struct o_101cd3b0_v230 *)esi)->f_1 & 0x40u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101cd3b0_v230 *)esi)->f_1;
        goto L_101cd8b0;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101cd3b0_v230 *)esi)->f_1;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t72 = (YkMyroom_fn_100f1080(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t73 = (*out_edx);
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_6_1 = (uint8_t)((uint8_t)t72);
    *out_edx = t73;
    t74 = YkFurniture_CanHang((struct o_101cd3b0_v381 *)self);
    t75 = (*out_edx);
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_18_4 = 0u;
    if (((uint8_t)t74) == 0u)
    {
        eax = t74;
        edx = t75;
        goto L_101cd801;
    }
    eax = t74;
    edx = t75;
    t76 = (uint32_t)((int8_t)((struct o_101cd3b0_0 *)self)->a_0[0].f_6_1);
    l_64.f_0 = t76;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_14_4 = 0u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_1c_4 = 0u;
    *out_eax = eax;
    *out_ecx = t76;
    {
        pnx_callee_eax = (*out_eax);
        t77 = (furniture_kind_table_get(t76, &pnx_callee_eax), ((uint8_t *)pnx_callee_eax));
    }
    t78 = (*out_ecx);
    l_64.f_0 = 0u;
    l_68.f_0 = 0u;
    l_6c.f_0 = 0u;
    l_70.f_0 = t78;
    t79 = *t77;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = t79;
    *out_edx = t79;
    ((XI_AT(-116) YkFurniture_SetPosInt(self, 0u, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t78, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t80 = (*out_edx);
    t81 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40));
    l_64.f_0 = t81;
    ((XI_AT(-104) YkFurniture_SetDirInt(0u, (struct o_101cdf50_1 *)self, t81, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (struct o_101cdf50_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    *out_ebx = l_54.f_0;
    *out_esi = l_5c.f_0;
    *out_edi = l_60.f_0;
    *out_ebp = l_58.f_0;
    return self;
L_101cd6b3:;
    t42 = ((struct o_10023bd0_v525 *)eax)->f_2;
    l_64.f_0 = t42;
    *out_eax = (uintptr_t)((struct o_10023bd0_v525 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t43 = (XiSkeletonActor_fn_101cce00(t42, &pnx_callee_eax), ((struct x_XiDateTime *)pnx_callee_eax));
    }
    l_64.f_0 = (uintptr_t)t43;
    l_68.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uintptr_t)(&arg_at_4);
    t44 = g_1047d128;
    {
        pnx_callee_eax = (*out_eax);
        t45 = ((struct o_101cd3b0_v320 *)(XI_AT(-108) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)t44, (struct o_10010d20_v859 *)(&arg_at_4), (uintptr_t)t43, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    l_64.f_0 = (uintptr_t)t45->f_0;
    t48 = t45->f_0;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_50_4 = (uintptr_t)t48;
    *out_eax = (uintptr_t)t48;
    *out_edx = t47;
    {
        pnx_callee_eax = (*out_eax);
        t49 = ((XI_AT(-104) XiModelActor_XiModelActor_CreateGetIndex(t48, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t50 = (*out_edx);
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_54_2 = (uint16_t)((uint16_t)t49);
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_58_2 = (uint16_t)((uint16_t)t49);
    *out_edx = t50;
    {
        pnx_callee_eax = t49;
        t51 = (YkFurniture_YkFurniture_get_first_actor_model((struct o_1012c0f0_v53 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t52 = (*out_edx);
    if (t51 == 0)
    {
        eax = t51;
        edx = t52;
    }
    else
    {
        t53 = *(uint8_t *)((unsigned char *)(((struct o_101cd3b0_0 *)self)->a_0[2].f_0_4) + XI_BY(0x5, 0x9));
        t54 = ((struct o_101cd3b0_0 *)self)->a_0[2].f_0_4;
        t55 = *(uint16_t *)((unsigned char *)(((struct o_101cd3b0_0 *)self)->a_0[2].f_0_4) + XI_BY(0x6, 0xa));
        arg_0x4 = t53;
        t56 = (uint32_t)arg_0x4;
        arg_0x4 = t55;
        t57 = ((struct o_101cd3b0_v346 *)t54)->a_0[0].f_4_1;
        d58 = xi_fr(pnx_fcw, ((double)((int32_t)t56)) * ((double)g_10329a30));
        arg_0x8 = xi_as_u32((float)((float)d58));
        t59 = (uint32_t)arg_0x4;
        arg_0x4 = t57;
        d60 = xi_fr(pnx_fcw, ((double)((int32_t)t59)) * ((double)g_10329a18));
        arg_0x10 = xi_as_u32((float)((float)d60));
        d61 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329a30));
        arg_0x4 = xi_as_u32((float)((float)d61));
        {
            pnx_callee_eax = t54;
            t62 = (YkFurniture_YkFurniture_get_first_actor_model((struct o_1012c0f0_v53 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t63 = (uint32_t)arg_0x4;
        t64 = (uint32_t)arg_0x10;
        ((struct o_101cd3b0_v354 *)t62)->f_764 = t63;
        t65 = arg_0x8;
        ((struct o_101cd3b0_v354 *)t62)->f_768 = t64;
        ((struct o_101cd3b0_v354 *)t62)->f_76c = t65;
        eax = t62;
        edx = t65;
    }
    goto L_101cd765;
L_101cd801:;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_14_4 = 9u;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_1c_4 = 0xcu;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t82 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)g_106631d4, &pnx_callee_eax), pnx_callee_eax);
    }
    t83 = (*out_edx);
    if (t82 != 0)
    {
        eax = t82;
        edx = t83;
        l_64.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t84 = ((struct o_101cd3b0_v381 *)YkMyroom_YkMyroom_find_furniture_by_actor((struct o_101d3e70_0 *)g_106631d4, eax, (*out_edx), out_edx));
        t85 = (*out_edx);
        if (t84 != 0)
        {
            eax = (uintptr_t)t84;
            edx = t85;
            esi = (uintptr_t)t84;
            *out_eax = eax;
            *out_edx = edx;
            t86 = (uint32_t)YkFurniture_CanHang(((struct o_101cd3b0_v381 *)esi));
            t87 = (*out_edx);
            if (((uint8_t)t86) == 0u)
            {
                eax = t86;
                edx = t87;
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t88 = (YkFurniture_GetX((struct o_101ceac0_0 *)((struct o_101cd3b0_v381 *)esi), &pnx_callee_eax), pnx_callee_eax);
                }
                t89 = (*out_edx);
                ((struct o_101cd3b0_0 *)self)->a_0[0].f_14_4 = t88;
                *out_edx = t89;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t90 = (YkFurniture_GetZ((struct o_101ceae0_0 *)((struct o_101cd3b0_v381 *)esi), &pnx_callee_eax), pnx_callee_eax);
                }
                t91 = (*out_edx);
                ((struct o_101cd3b0_0 *)self)->a_0[0].f_1c_4 = t90;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t92 = (YkFurniture_GetY((struct o_101cead0_0 *)((struct o_101cd3b0_v381 *)esi), &pnx_callee_eax), pnx_callee_eax);
                }
                ((struct o_101cd3b0_0 *)self)->a_0[0].f_18_4 = t92;
            }
        }
    }
    t93 = ((struct o_101cd3b0_0 *)self)->a_0[0].f_1c_4;
    l_64.f_0 = t93;
    t94 = ((struct o_101cd3b0_0 *)self)->a_0[0].f_18_4;
    l_68.f_0 = t94;
    t95 = ((struct o_101cd3b0_0 *)self)->a_0[0].f_14_4;
    l_6c.f_0 = t95;
    t96 = (uint32_t)((int8_t)((struct o_101cd3b0_0 *)self)->a_0[0].f_6_1);
    l_70.f_0 = t96;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = 0u;
    *out_eax = t95;
    t97 = ((XI_AT(-116) YkFurniture_SetPosInt(self, t95, t94, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t96, t93, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t98 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40));
    l_64.f_0 = t98;
    *out_edx = t98;
    t99 = ((XI_AT(-104) YkFurniture_SetDirInt(0u, (struct o_101cdf50_1 *)self, t98, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (struct o_101cdf50_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t100 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t101 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t102 = -((uint32_t)(((int32_t)((uint32_t)t101 - ((uint32_t)(((int32_t)t101) >> 0x1fu)))) >> 1u));
    l_64.f_0 = t102;
    *out_eax = t102;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t103 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t104 = -((uint32_t)(((int32_t)((uint32_t)t103 - ((uint32_t)(((int32_t)t103) >> 0x1fu)))) >> 1u));
    l_68.f_0 = t104;
    (XI_AT(-108) YkFurniture_Move((struct o_101cd150_0 *)self, l_64.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t104, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_ebx = l_54.f_0;
    *out_esi = l_5c.f_0;
    *out_edi = l_60.f_0;
    *out_ebp = l_58.f_0;
    return self;
L_101cd8b0:;
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_6_1 = (uint8_t)(((uint32_t)eax) & 3u);
    t105 = (uint32_t)((int8_t)((struct o_101cd3b0_v230 *)esi)->f_6);
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_14_4 = t105;
    t106 = (uint32_t)((int8_t)((struct o_101cd3b0_v230 *)esi)->f_7);
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_18_4 = t106;
    t107 = (uint32_t)((int8_t)((struct o_101cd3b0_v230 *)esi)->f_8);
    ((struct o_101cd3b0_0 *)self)->a_0[0].f_1c_4 = t107;
    l_64.f_0 = t107;
    t108 = (uint32_t)((int8_t)((struct o_101cd3b0_v230 *)esi)->f_9);
    t109 = ((struct o_101cd3b0_0 *)self)->a_0[0].f_6_1;
    t110 = ((struct o_101cd3b0_0 *)self)->a_0[0].f_18_4;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = t108;
    l_68.f_0 = t110;
    t111 = ((struct o_101cd3b0_0 *)self)->a_0[0].f_14_4;
    l_6c.f_0 = t111;
    l_70.f_0 = (uint32_t)((uint32_t)((int8_t)t109));
    *out_eax = t111;
    t112 = ((XI_AT(-116) YkFurniture_SetPosInt(self, t111, t110, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (uint32_t)((int8_t)t109), t107, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t113 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40));
    l_64.f_0 = t113;
    ((XI_AT(-104) YkFurniture_SetDirInt(0u, (struct o_101cdf50_1 *)self, t113, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (struct o_101cdf50_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    *out_ebx = l_54.f_0;
    *out_esi = l_5c.f_0;
    *out_edi = l_60.f_0;
    *out_ebp = l_58.f_0;
    return self;
}

#undef arg_at_4
#undef l_28
#undef l_40
#undef l_44
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a8) YkFurniture_ctor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
