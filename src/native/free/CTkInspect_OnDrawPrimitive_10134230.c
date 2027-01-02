/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134230 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkInspect_OnDrawPrimitive_10134230.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "equip_slot_index_from_id_10131680.h"
#include "gcEquipInspectOption_100e5790.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t CTkInspect_OnDrawPrimitive(uintptr_t self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uint16_t *)(uintptr_t)(xi_my + (-136)))
#define l_86 (*(uint16_t *)(uintptr_t)(xi_my + (-134)))
#define l_84 (*(struct o_n23165 ***)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-128)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6146 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6146 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_101359c0_v40 l_8c;
    uint16_t l_88;
    uint16_t l_86;
    struct o_n23165 **l_84;
    struct o_10002f00_r l_80;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_101359c0_v40 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    struct o_10018d00_v90 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_84;
    struct o_10134230_v4 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10134230_v60 *t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_n22200 **t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    struct o_10134230_v4 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_10132f60_10 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10134230_0 *)self)->f_14f != 0xffu)
    {
        goto L_1013423e;
    }
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_ebp;
    l_98.f_0 = in_esi;
    t1 = *(struct o_10134230_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_8c.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_8c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_88 = (uint16_t)0u;
    l_86 = (uint16_t)0u;
    l_9c.f_0 = in_edi;
    if (((int16_t)t1->f_58) < 1)
    {
        eax = 0u;
        ecx = self;
        edx = in_edx;
        goto L_10133f80;
    }
    eax = 0u;
    edx = in_edx;
    ebp = (uintptr_t)t1;
    esi = 1u;
L_10133f20:;
    l_a0.f_0 = esi;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = (uint32_t)edx;
    t2 = equip_slot_index_from_id(esi, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int16_t)t2) < 0)
    {
        eax = t2;
        ecx = t3;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        if (((struct o_10134230_0 *)self)->a_78[(int32_t)((uint32_t)((int16_t)eax))] == 0u)
        {
            eax = (uint32_t)((int16_t)eax);
        }
        else
        {
            edi = (uintptr_t)(&((struct o_10134230_0 *)self)->a_78[(int32_t)((uint32_t)((int16_t)eax))]);
            eax = (uint32_t)((int16_t)eax);
            l_a0.f_0 = 1u;
            l_a4.f_0 = 1u;
            l_a8.f_0 = esi;
            l_ac.f_0 = (uintptr_t)(&l_8c);
            *out_ebx = self;
            *out_edi = edi;
            (XI_AT(-176) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)ebp, 1u, (uintptr_t)(&l_8c), esi, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
            t5 = (*out_ecx);
            l_a0.f_0 = 0u;
            l_a4.f_0 = 0x80808080u;
            l_a8.f_0 = 0u;
            l_ac.f_0 = 0x3f800000u;
            t6 = ((struct o_10008020_v122 *)((unsigned char *)&l_8c.f_0_4 + 2))->f_0_4;
            l_b0.f_0 = t6;
            t7 = l_8c.f_0_4;
            l_b4.f_0 = t7;
            t8 = ((uint32_t)t5 & 0xffff0000u) | (*((uint16_t *)edi));
            l_b8.f_0 = t8;
            *out_eax = t7;
            t9 = (uintptr_t)g_10621808;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = t9;
                t10 = ((XI_AT(-188) CTkItemData_IsLoaded(t8, t7, t6, 0x3f800000u, 0u, 0x80808080u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t11 = (*out_ecx);
            eax = t10;
            ecx = t11;
        }
    }
    if (((int32_t)((uint32_t)esi + 1u)) <= ((int16_t)(*(struct o_10134230_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58))
    {
        edx = (uint32_t)((int16_t)(*(struct o_10134230_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58);
        ebp = (uintptr_t)(*(struct o_10134230_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        esi = (uint32_t)esi + 1u;
        goto L_10133f20;
    }
    edx = (uint32_t)((int16_t)(*(struct o_10134230_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58);
L_10133f80:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (gcEquipInspectOption(&pnx_callee_eax), ((struct o_10134230_v60 *)pnx_callee_eax));
    }
    t13 = (uint32_t)(*out_edx);
    if (t12 == 0)
    {
        eax = (uintptr_t)t12;
        edx = t13;
        goto L_1013416e;
    }
    edx = t13;
    esi = (uintptr_t)t12;
    l_a0.f_0 = (uintptr_t)(&l_8c);
    *out_edx = (uint32_t)edx;
    (XI_AT(-164) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)(*(struct o_10134230_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (*out_edi), (*out_esi), (uintptr_t)(&l_8c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t14 = (*out_edx);
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        edx = t14;
        ecx = ((uint32_t)ecx) & 0xffffff00u;
    }
    else
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        edx = t14;
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_10077950_v12 *)eax)->f_1ff;
    }
    if (((struct o_10134230_v60 *)esi)->f_22 < 2u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10134230_v60 *)esi)->f_22;
        goto L_1013409c;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10134230_v60 *)esi)->f_22;
    if (((uint16_t)((uint32_t)eax)) > 6u)
    {
        goto L_1013409c;
    }
    if (((uint8_t)((uint32_t)ecx)) < 2u)
    {
        goto L_1013409c;
    }
    if (((uint8_t)((uint32_t)ecx)) > 6u)
    {
        goto L_1013409c;
    }
    l_a0.f_0 = 2u;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t15 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22200 **)pnx_callee_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    l_84 = (struct o_n23165 **)t15;
    if (t15 == 0)
    {
        eax = (uintptr_t)t15;
        edx = t17;
        goto L_1013416e;
    }
    eax = (uintptr_t)t15;
    ecx = t16;
    loc_84 = (uintptr_t)t15;
    if ((*((struct o_n22200 **)eax))->f_59c == 0)
    {
        ebp = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_8c.f_0_4 + 2))->f_0_2)) + 0xa2u;
        edi = ((uint32_t)((int16_t)l_8c.f_0_2)) + 0x10u;
    }
    else
    {
        edx = (uintptr_t)(*((struct o_n22200 **)eax));
        ebx = (*((struct o_n22200 **)eax))->f_59c;
        ebp = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_8c.f_0_4 + 2))->f_0_2)) + 0xa2u;
        edi = ((uint32_t)((int16_t)l_8c.f_0_2)) + 0x10u;
        l_a0.f_0 = 0u;
        l_a4.f_0 = 0u;
        l_a8.f_0 = 0x80808080u;
        l_ac.f_0 = ebp;
        l_b0.f_0 = edi;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (XI_AT(-180) YmMenuShape_Draw(0u, (uintptr_t)ebx, 0u, edi, ebp, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        ecx = (uint32_t)((int16_t)ebx->f_20);
        edi = (((uint32_t)edi + ((uint32_t)((int16_t)ebx->f_22))) - ((uint32_t)((int16_t)ebx->f_20))) + 2u;
    }
    t18 = ((struct o_10134230_v60 *)esi)->f_1c;
    l_a0.f_0 = t18;
    l_a4.f_0 = (uintptr_t)(&g_1036f890);
    l_a8.f_0 = (uintptr_t)(&l_80);
    *out_eax = (uintptr_t)(&l_80);
    {
        l_a0.f_0 = t18;
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        pnx_callee_eax = (*out_eax);
        t19 = ((uint32_t)fn_10312031(-172, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_1036f890), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_1036f890)));
    }
    l_ac.f_0 = 0x80808080u;
    l_b0.f_0 = (uintptr_t)(&l_80);
    l_b4.f_0 = (uint32_t)((uint32_t)ebp + 4u);
    l_b8.f_0 = edi;
    *out_ecx = (uintptr_t)(&l_80);
    *out_edx = (uint32_t)ebp + 4u;
    {
        l_a8.f_0 = (uintptr_t)(&l_80);
        l_a4.f_0 = (uintptr_t)(&g_1036f890);
        l_a0.f_0 = l_a0.f_0;
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-188) draw_string(edi, (uint32_t)ebp + 4u, (uintptr_t)(&l_80), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (!(((struct o_10134230_v60 *)esi)->f_20 & 1u))
    {
        eax = t20;
        edx = t22;
        goto L_1013416e;
    }
    eax = t20;
    if ((*l_84)->f_5a0 == 0u)
    {
        edx = (uintptr_t)(*l_84);
        goto L_1013416e;
    }
    ecx = (*l_84)->f_5a0;
    edx = (uintptr_t)(*l_84);
    l_a0.f_0 = 0u;
    l_a4.f_0 = 0u;
    l_a8.f_0 = 0x80808080u;
    l_ac.f_0 = ebp;
    l_b0.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (XI_AT(-180) YmMenuShape_Draw(0u, ecx, 0u, eax, ebp, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_edx);
    *out_ebx = l_90.f_0;
    *out_esi = l_98.f_0;
    *out_edi = l_9c.f_0;
    *out_ebp = l_94.f_0;
    *out_edx = t24;
    return t23;
L_1013409c:;
    if (((struct o_10134230_v60 *)esi)->f_1a == 0u)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_10134230_v60 *)esi)->f_1a;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_10134230_v60 *)esi)->f_1a;
        if (((struct o_10134230_0 *)self)->f_120_1 != 0u)
        {
            l_a0.f_0 = (uint32_t)((uint16_t)eax);
            *out_eax = (uint16_t)eax;
            *out_edx = edx;
            t25 = (uintptr_t)g_10621808;
            t26 = (uint32_t)(XI_AT(-164) CTkItemData_GetItemDataMenber(0u, t25, (uint16_t)eax, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t27 = (*out_ecx);
            t28 = (*out_edx);
            if (t26 == 0u)
            {
                eax = t26;
                edx = t28;
            }
            else
            {
                ecx = t27;
                l_a0.f_0 = 0u;
                t29 = ((struct o_10134230_v60 *)esi)->f_18_2;
                t30 = (((((((struct o_10134230_v60 *)esi)->f_19_1 & 0xfu) * 0xdu) + 0x38u) | ((((t29 >> 4u) & 0xfu) * 0xd00u) + 0x3800u)) | ((((t29 & 0xfu) * 0xdu) << 0x10u) + 0x380000u)) | 0x80000000u;
                l_a4.f_0 = t30;
                l_a8.f_0 = 0u;
                l_ac.f_0 = 0x3f000000u;
                t31 = ((struct o_10008020_v122 *)((unsigned char *)&l_8c.f_0_4 + 2))->f_0_4 + 0xa2u;
                l_b0.f_0 = t31;
                t32 = (uint32_t)l_8c.f_0_4 + 0x10u;
                l_b4.f_0 = t32;
                t33 = (((((t29 & 0xfu) * 0xdu) << 0x10u) + 0x380000u) & 0xffff0000u) | ((struct o_10134230_v60 *)esi)->f_1a;
                l_b8.f_0 = t33;
                *out_eax = t33;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = (uintptr_t)g_10621808;
                    t34 = ((XI_AT(-188) CTkItemData_IsLoaded(t33, t32, t31, 0x3f000000u, 0u, t30, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                l_a0.f_0 = 0x80808080u;
                l_a4.f_0 = self + 0x120u;
                t35 = ((struct o_10008020_v122 *)((unsigned char *)&l_8c.f_0_4 + 2))->f_0_4 + 0xa6u;
                l_a8.f_0 = t35;
                t36 = (uint32_t)l_8c.f_0_4 + 0x24u;
                l_ac.f_0 = t36;
                l_b0.f_0 = 0x8cu;
                *out_edx = t36;
                t37 = (uint32_t)(XI_AT(-180) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), self + 0x120u, t36, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), 0x8cu, t36, t35, self + 0x120u, 0x80808080u, out_ecx, out_edx));
                t38 = (*out_edx);
                eax = t37;
                edx = t38;
            }
        }
    }
L_1013416e:;
    *out_ebx = l_90.f_0;
    *out_esi = l_98.f_0;
    *out_edi = l_9c.f_0;
    *out_ebp = l_94.f_0;
    *out_edx = edx;
    return eax;
L_10134180:;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    t39 = *(struct o_10134230_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (((int16_t)t39->f_58) < 1)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ebp = (uintptr_t)t39;
        eax = in_eax;
        edx = in_edx;
        esi = 1u;
    L_101341b1:;
        l_1c.f_0 = esi;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t40 = equip_slot_index_from_id(esi, out_edx);
        t41 = (uint32_t)(*out_edx);
        if (((int16_t)t40) < 0)
        {
            edx = t41;
        }
        else
        {
            eax = t40;
            edx = t41;
            if (((struct o_10134230_0 *)self)->a_22[(int32_t)((uint32_t)((int16_t)eax))] != 0u)
            {
                edi = (uintptr_t)(&((struct o_10134230_0 *)self)->a_22[(int32_t)((uint32_t)((int16_t)eax))]);
                eax = (((uint32_t)((int16_t)eax)) & 0xffffff00u) | ((struct o_10134230_0 *)self)->a_22[(int32_t)((uint32_t)((int16_t)eax))];
                l_1c.f_0 = 1u;
                l_20.f_0 = 1u;
                l_24.f_0 = esi;
                l_28.f_0 = (uintptr_t)(&l_8);
                *out_ebx = self;
                *out_edi = edi;
                *out_eax = eax;
                *out_edx = (uint32_t)edx;
                t42 = (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)ebp, 1u, (uintptr_t)(&l_8), esi, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
                t43 = (uint32_t)(*out_ecx);
                t44 = (*out_edx);
                t45 = ((uint32_t)t44 & 0xffffff00u) | (*((uint8_t *)edi));
                l_1c.f_0 = t45;
                l_20.f_0 = 2u;
                t46 = ((struct o_10132f60_10 *)CTkInspect_fn_100eb490(2u, t45, out_edx));
                l_1c.f_0 = 0u;
                l_20.f_0 = 0x80808080u;
                l_24.f_0 = 0u;
                l_28.f_0 = 0x3f800000u;
                t47 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
                l_2c.f_0 = t47;
                t48 = l_8.f_0_4;
                l_30.f_0 = t48;
                l_34.f_0 = (uintptr_t)t46;
                *out_edx = t48;
                (XI_AT(-56) CTkItemData_CTkItemData_do_GetItemDataMenber((void *)g_10621808, 0x3f800000u, 0u, 0x80808080u, 0u, (struct o_1015bdb0_5 *)t46, t48, t47, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), &pnx_callee_eax));
                t49 = (*out_edx);
                edx = t49;
            }
        }
        if (((int32_t)((uint32_t)esi + 1u)) <= ((int16_t)(*(struct o_10134230_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58))
        {
            eax = (uint32_t)((int16_t)(*(struct o_10134230_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58);
            ebp = (uintptr_t)(*(struct o_10134230_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
            esi = (uint32_t)esi + 1u;
            goto L_101341af;
        }
        eax = (uint32_t)((int16_t)(*(struct o_10134230_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58);
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax;
L_101341af:;
    goto L_101341b1;
L_1013423e:;
    goto L_10134180;
    return 0u;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_80
#undef l_84
#undef l_86
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkInspect_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
