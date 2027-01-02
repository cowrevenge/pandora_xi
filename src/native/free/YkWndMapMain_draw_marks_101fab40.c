/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fab40 */
#define XI_TYPED
#include "YkWndMapMain_draw_marks_101fab40.h"
#include "ConquestPointsMenuSubE_OnDrawPrimitive_shared_step_101efc00.h"
#include "YkWndMap3_OnDrawPrimitive_101fac60.h"
#include "YkWndMapMain_draw_marks_get_global_helper_101f72b0.h"
#include "YkWndMapMain_draw_marks_inner_step_101f7320.h"
#include "YkWndMapMain_draw_marks_inner_step_a_101f7300.h"
#include "YkWndMapMain_draw_marks_inner_step_b_101f72e0.h"
#include "YkWndMapMain_draw_marks_inner_step_c_101f72c0.h"
#include "YkWndMapMain_world_to_map_pos_101f7570.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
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
void YkWndMapMain_draw_marks(struct o_101f8d50_1 *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(float *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-32)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_54;
    uint32_t l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    float l_40;
    float l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10008020_v122 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10002f00_r l_20;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t **t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_101f8d50_1 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YkWndMapMain_draw_marks_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = ((struct o_101f8d50_1 *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        ebx = in_ebx;
    }
    else
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        l_38.f_0 = in_ebx;
        *(uint32_t *)&l_3c = (uint32_t)arg1;
        *out_ecx = (uintptr_t)((struct o_101f8d50_1 *)ecx);
        *out_edx = edx;
        t4 = YkWndMapMain_draw_marks_inner_step_101f7320(eax, arg1, out_ecx, out_edx);
        t5 = (uintptr_t)((struct o_101f8d50_1 *)(*out_ecx));
        t6 = (*out_edx);
        l_24.f_0 = t4;
        l_3c = (float)((float)((double)((float)((double)((int32_t)t4)))));
        *(uint32_t *)&l_40 = (uint32_t)arg1;
        t7 = YkWndMapMain_draw_marks_inner_step_a(arg1, t4);
        l_24.f_0 = t7;
        l_40 = (float)((float)((double)((float)((double)((int32_t)t7)))));
        l_44.f_0 = (uintptr_t)(&arg_at_4);
        l_48.f_0 = (uintptr_t)(&l_28);
        t8 = self->f_fc;
        l_4c.f_0 = t8;
        *out_edx = t8;
        YkWndMapMain_world_to_map_pos((void *)((struct o_101f8d50_1 *)(*out_ecx)), t8, (uint16_t *)(&l_28), (uint16_t *)(&arg_at_4), (*out_edx), xi_as_f32(0u), xi_as_f32(0u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t9 = (*out_edx);
        *(uint32_t *)&l_3c = (uint32_t)(uintptr_t)(&arg_at_4);
        *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&l_28);
        *out_eax = (uintptr_t)(&arg_at_4);
        *out_edx = t9;
        ConquestPointsMenuSubE_OnDrawPrimitive_shared_step((struct o_101efc00_0 *)self, (uint16_t *)(&arg_at_4), (uintptr_t)(&l_28), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t10 = 0u;
        t11 = (uint32_t)(*out_ecx);
        t12 = (*out_edx);
        *(uint32_t *)&l_3c = (uint32_t)arg1;
        *out_ecx = t11;
        *out_edx = t12;
        t13 = YkWndMapMain_draw_marks_inner_step_b(arg1);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if ((uint32_t)t13 >= 3u)
        {
            ecx = t14;
            edx = t15;
            ebx = t13;
            esi = (uintptr_t)(&g_1033a7bc);
        }
        else
        {
            ecx = t14;
            edx = t15;
            ebx = t13;
            esi = (uintptr_t)(&g_1033a7bc.a_0[(int32_t)((uint32_t)ebx)]);
        }
        *(uint32_t *)&l_3c = 2u;
        t16 = (get_font_by_index(2u, &pnx_callee_eax), ((uintptr_t **)pnx_callee_eax));
        *(uint32_t *)&l_3c = 0u;
        *(uint32_t *)&l_40 = 0x48u;
        l_44.f_0 = ((struct o_101fab40_v62 *)esi)->a_0[0].f_0;
        t17 = ((uint32_t)((int16_t)arg1)) - 6u;
        l_48.f_0 = t17;
        t18 = ((uint32_t)((int16_t)l_28.f_0_2)) - 6u;
        l_4c.f_0 = t18;
        *out_edx = (uint32_t)((int16_t)g_10382178[(int32_t)(((struct o_101fab40_v62 *)esi)->a_0[0].f_4)]);
        t19 = g_10382178[(int32_t)(((struct o_101fab40_v62 *)esi)->a_0[0].f_4)];
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-80) YmMenuShape_Draw(0u, (*t16)[(int32_t)((uint32_t)((int16_t)t19))], 0x48u, t18, t17, ((struct o_101fab40_v62 *)esi)->a_0[0].f_0, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t20 = (*out_edx);
        *(uint32_t *)&l_3c = (uint32_t)arg1;
        *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&g_1038507c);
        l_44.f_0 = (uintptr_t)(&l_20);
        *out_ebx = ebx;
        {
            *(uint32_t *)&l_3c = (uint32_t)arg1;
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = l_34.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-72, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1038507c), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1038507c)));
        }
        l_48.f_0 = 0x80808080u;
        l_4c.f_0 = (uintptr_t)(&l_20);
        l_50 = (uint32_t)((uint32_t)arg1 - 2u);
        t21 = l_28.f_0_4 + 0xau;
        l_54.f_0 = t21;
        *out_eax = (uint32_t)arg1 - 2u;
        *out_ecx = t21;
        {
            l_44.f_0 = (uintptr_t)(&l_20);
            *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&g_1038507c);
            *(uint32_t *)&l_3c = (uint32_t)arg1;
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = l_34.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t22 = ((XI_AT(-88) draw_string(t21, (uint32_t)arg1 - 2u, (uintptr_t)(&l_20), 0x80808080u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t23 = (*out_ecx);
        if (ebx == 0)
        {
            ebx = l_38.f_0;
        }
        else
        {
            eax = t22;
            ecx = t23;
            ebx = l_38.f_0;
            l_38.f_0 = ((struct o_101fab40_v62 *)esi)->a_0[0].f_0;
            *(uint32_t *)&l_3c = (uint32_t)arg1;
            *out_edx = ((struct o_101fab40_v62 *)esi)->a_0[0].f_0;
            t24 = ((struct o_101fab40_v62 *)esi)->a_0[0].f_0;
            t25 = YkWndMapMain_draw_marks_inner_step_c_101f72c0(arg1, out_ecx, out_edx);
            t26 = (*out_edx);
            *(uint32_t *)&l_3c = (uint32_t)t25;
            t27 = ((uint32_t)((int16_t)arg1)) + 0xau;
            *(uint32_t *)&l_40 = (uint32_t)t27;
            t28 = ((uint32_t)((int16_t)l_28.f_0_2)) - 0xdu;
            l_44.f_0 = t28;
            ((XI_AT(-72) YkWndMap3_OnDrawPrimitive(l_38.f_0, t28, t27, reg_ebp, reg_edi, reg_esi, in_fswx, t25, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
    }
    *out_ebx = ebx;
    return;
}

#undef fn_10312031
#undef arg_at_4
#undef l_20
#undef l_24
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_draw_marks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) YkWndMapMain_draw_marks((struct o_101f8d50_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
