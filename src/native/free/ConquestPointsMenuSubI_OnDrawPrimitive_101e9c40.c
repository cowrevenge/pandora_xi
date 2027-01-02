/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e9c40 */
#define XI_TYPED
#include "ConquestPointsMenuSubI_OnDrawPrimitive_101e9c40.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "ConquestPointsMenuSubI_OnDrawPrimitive_step_ExtraDraw_101e9af0.h"
#include "ConquestPointsMenuSubI_do_Draw_101e97c0.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: draw_string_right */
#ifdef XI_JUDGE32
#include "draw_string_right_101c9b50.h"
#ifdef XI_STACK
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#else
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#endif
#else
extern uintptr_t draw_string_right(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define draw_string_right(sp, ...) (draw_string_right)(__VA_ARGS__)
#endif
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
uintptr_t ConquestPointsMenuSubI_OnDrawPrimitive(struct o_101e9c40_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint16_t *)(uintptr_t)(xi_my + (-40)))
#define l_26 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-38)))
#define l_22 (*(uint16_t *)(uintptr_t)(xi_my + (-34)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    uint16_t l_28;
    struct o_10008020_v122 l_26;
    uint16_t l_22;
    struct x_YmMcb l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_101e9c40_v8 *eax;
    uintptr_t ecx;
    uint32_t *edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_101e9c40_v8 *t1;
    uintptr_t t10;
    struct o_101e9c40_v34 **t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_101e9c40_v34 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    void *t29;
    struct o_1012bf60_v5 *t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1012bf60_v5 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    l_34.f_0 = 1u;
    *out_edx = in_edx;
    t1 = ((struct o_101e9c40_v8 *)(XI_AT(-56) YkWndConquestData_Open(1u, (*out_edx), &pnx_callee_eax, out_edx)));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_101e9c6d;
    }
    edx = t2;
    l_34.f_0 = 1u;
    t3 = self->f_8;
    l_38.f_0 = (uintptr_t)t3;
    *out_edx = edx;
    t4 = (XI_AT(-60) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t3, 1u, (uintptr_t)t3, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_101e9c6d:;
    l_34.f_0 = in_edi;
    t6 = self->f_3c;
    l_28 = (uint16_t)0u;
    l_38.f_0 = (uintptr_t)(&l_28);
    t7 = self->f_8;
    l_26.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_26.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_22 = (uint16_t)0u;
    *out_edx = (uintptr_t)(&l_28);
    t8 = (XI_AT(-60) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t7, (*out_edi), (*out_esi), (uintptr_t)(&l_28), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_38.f_0 = 2u;
    t11 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_101e9c40_v34 **)pnx_callee_eax));
    l_38.f_0 = 0u;
    l_3c.f_0 = 0u;
    l_40.f_0 = 0x80808080u;
    t12 = ((uint32_t)((int16_t)l_26.f_0_2)) + 0x18u;
    l_44.f_0 = t12;
    t13 = ((uint32_t)((int16_t)l_28)) + 8u;
    l_48.f_0 = t13;
    *out_edx = (uintptr_t)(*t11);
    t14 = *t11;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-76) YmMenuShape_Draw(0u, t14->a_5d8[(int32_t)((uint32_t)self->f_3c)], 0u, t13, t12, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    t16 = (uint8_t)(eax->a_a0[(int32_t)((uint32_t)t6)] >> 3u);
    l_38.f_0 = t16;
    l_3c.f_0 = (uintptr_t)(&g_10352ff0);
    l_40.f_0 = (uintptr_t)(&l_20);
    *out_ebx = 0u;
    {
        l_38.f_0 = t16;
        l_34.f_0 = in_edi;
        l_30.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
    }
    l_44.f_0 = 0x3f800000u;
    l_48.f_0 = 0x3f800000u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0x80808080u;
    l_54.f_0 = (uintptr_t)(&l_20);
    t17 = l_26.f_0_4 + 0x42u;
    l_58.f_0 = t17;
    t18 = ((struct o_10008020_v122 *)((unsigned char *)&l_26.f_0_4 + 2))->f_0_4 - 8u;
    l_5c.f_0 = t18;
    {
        l_4c.f_0 = 1u;
        ((uint32_t)draw_string_right(-96, 0x0u, t18, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), t18, t17, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = (uint8_t)(eax->a_a0[(int32_t)((uint32_t)t6)] >> 3u);
    l_38.f_0 = t19;
    t20 = ((uint32_t)((int16_t)l_26.f_0_2)) + 0x44u;
    l_3c.f_0 = t20;
    t21 = ((uint32_t)((int16_t)l_28)) + 8u;
    l_40.f_0 = t21;
    ((XI_AT(-68) ConquestPointsMenuSubI_OnDrawPrimitive_step_ExtraDraw((void *)self, t21, t20, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), in_fswx, t19, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t22 = eax->a_a0[(int32_t)((uint32_t)t6)];
    l_38.f_0 = (uint32_t)(t22 & 7u);
    t23 = (t22 >> 0xbu) & 0xfu;
    l_3c.f_0 = t23;
    t24 = self->f_3c;
    l_40.f_0 = t24;
    t25 = ((uint32_t)((int16_t)l_26.f_0_2)) + 0x54u;
    l_44.f_0 = t25;
    t26 = ((uint32_t)((int16_t)l_28)) + 8u;
    l_48.f_0 = t26;
    *out_edx = t26;
    ((XI_AT(-76) ConquestPointsMenuSubI_do_Draw((uintptr_t)self, t23, t22 & 7u, t26, t25, t24, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t27 = (*out_edx);
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)t27 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        edi = &eax->a_a0[(int32_t)((uint32_t)t6)];
        goto L_101e9d7f;
    }
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)t27 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    edi = &eax->a_a0[(int32_t)((uint32_t)t6)];
    if (ecx == 2u)
    {
        goto L_101e9d8d;
    }
    if (ecx == 3u)
    {
        goto L_101e9d8d;
    }
L_101e9d7f:;
    if (ecx != 0)
    {
        goto L_101e9d8d;
    }
    esi = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_26.f_0_4 + 2))->f_0_2)) - 0x14u;
L_101e9d95:;
    t28 = ((*edi) >> 0xfu) & 0xfu;
    l_38.f_0 = t28;
    l_3c.f_0 = (uintptr_t)(&g_10352ff0);
    l_40.f_0 = (uintptr_t)(&l_20);
    *out_ebx = 0u;
    *out_ecx = (uintptr_t)(&l_20);
    {
        l_38.f_0 = t28;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
    }
    t29 = ((void *)(*out_ecx));
    l_44.f_0 = 0x3f800000u;
    l_48.f_0 = 0x3f800000u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0x80808080u;
    l_54.f_0 = (uintptr_t)(&l_20);
    t30 = l_26.f_0_4 + 0xa2u;
    l_58.f_0 = t30;
    l_5c.f_0 = esi;
    *out_eax = t30;
    {
        l_4c.f_0 = 1u;
        t31 = ((uint32_t)draw_string_right(-96, 0x0u, (uintptr_t)t29, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), esi, t30, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t32 = ((*edi) >> 0x13u) & 0xfu;
    l_60.f_0 = t32;
    l_64.f_0 = (uintptr_t)(&g_10352ff0);
    l_68.f_0 = (uintptr_t)(&l_20);
    *out_ebx = 0u;
    *out_edx = (uintptr_t)(&l_20);
    {
        l_60.f_0 = t32;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-108, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
    }
    t33 = (*out_edx);
    l_6c.f_0 = 0x3f800000u;
    l_70.f_0 = 0x3f800000u;
    l_74.f_0 = 1u;
    l_78.f_0 = 0x80808080u;
    l_7c.f_0 = (uintptr_t)(&l_20);
    t34 = l_26.f_0_4 + 0xb2u;
    l_80.f_0 = t34;
    l_84.f_0 = esi;
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = t33;
    {
        l_74.f_0 = 1u;
        t35 = ((uint32_t)draw_string_right(-136, 0x0u, t34, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), esi, t34, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t36 = (*out_edx);
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_edx = t36;
    return t35;
L_101e9d8d:;
    esi = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_26.f_0_4 + 2))->f_0_2)) - 8u;
    goto L_101e9d95;
    return 0u;
}

#undef draw_string_right
#undef fn_10312031
#undef l_20
#undef l_22
#undef l_26
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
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
#undef l_7c
#undef l_80
#undef l_84

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubI_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) ConquestPointsMenuSubI_OnDrawPrimitive((struct o_101e9c40_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
