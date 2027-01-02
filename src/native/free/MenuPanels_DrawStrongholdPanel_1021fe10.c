/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021fe10 */
#define XI_TYPED
#include "MenuPanels_DrawStrongholdPanel_1021fe10.h"
#include "AtelIdle_wraps_GetMaskedFlagByte_b_10087690.h"
#include "MenuPanels_DrawLabelBar_102201a0.h"
#include "MenuPanels_DrawStrongholdPanel_test_member_helper_10087760.h"
#include "MenuPanels_GetWindowRect_1021f360.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "content_flags_get_if_active_100876b0.h"
#include "draw_string_101c9780.h"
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
void MenuPanels_DrawStrongholdPanel(void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ec (*(uint32_t *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(uint32_t *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(float *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-148)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-128)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uint32_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(float *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_101c9fa0_v5 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_100013c0_t3 l_d4;
    uint32_t l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_10005a40_v6146 l_bc;
    struct o_10005a40_v6146 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6146 l_9c;
    float l_98;
    struct o_1022f8a0_v97 l_94;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10002f00_r l_80;
    uint32_t l_50;
    uint32_t l_4c;
    struct o_10005a40_v6732 l_48;
    uint32_t l_44;
    struct o_10005a40_v6146 l_40;
    float l_3c;
    float l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_1022f8a0_v97 l_1c;
    struct o_101c9fa0_v5 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100669d0_v1636 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    double d27;
    double d53;
    double d58;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_84;
    uintptr_t loc_8c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    void *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_1021fe10_v113 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    void *t26;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_n22539 **t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    l_4.f_0_4 = in_esi;
    if (g_104dfd98 == 0)
    {
        goto L_1021fe61;
    }
    eax = g_104dfd98;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = content_flags_get_if_active(eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint32_t)t1 & 2u) == 0u)
    {
        goto L_1021fe61;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (uint32_t)AtelIdle_wraps_GetMaskedFlagByte_b(&pnx_callee_eax, out_ecx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0xffffu)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1021fe39;
    }
    eax = t4;
    edx = t6;
    esi = l_4.f_0_4;
    l_24.f_0 = in_ebx;
    l_28.f_0 = esi;
    l_2c.f_0 = in_edi;
    *out_edx = edx;
    t7 = (uintptr_t)MenuPanels_DrawStrongholdPanel_test_member_helper((uint32_t)eax, &pnx_callee_eax);
    t8 = (*out_edx);
    if (t7 == 0)
    {
        ebp = in_ebp;
    }
    else
    {
        edx = t8;
        esi = t7;
        l_30.f_0 = in_ebp;
        l_34.f_0 = (uintptr_t)(&l_1c);
        l_1c.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&l_1c.f_0_4 + 2)) = (uint16_t)0u;
        ((struct o_100bdbe0_2 *)&l_1c.f_4)->f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&l_1c.f_4 + 2)) = (uint16_t)0u;
        *out_ecx = (uintptr_t)self;
        *out_edx = edx;
        ((XI_AT(-56) MenuPanels_GetWindowRect((struct o_10119020_4 *)(&l_1c), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t9 = ((void *)(*out_ecx));
        t10 = (*out_edx);
        l_20.f_0 = 6u;
        eax = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_1c.f_4 + 2))))) + 4u;
        ecx = (uintptr_t)t9;
        edx = t10;
        ebp = (uint32_t)((int16_t)l_1c.f_0_2);
        esi = (uint32_t)esi + 4u;
        edi = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_1c.f_4 + 2))))) + 0xcu;
        loc_20 = 6u;
    L_1021fec5:;
        if (((struct o_1021fe10_v47 *)esi)->f_0_1 != 0u)
        {
            l_34.f_0 = 0u;
            *(uint32_t *)&l_38 = (uint32_t)ecx;
            d11 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1021fe10_v47 *)esi)[-1].f_10)) * ((double)g_10329a18)));
            l_38 = (float)((float)d11);
            *(uint32_t *)&l_3c = (uint32_t)edi;
            l_40.f_0 = (uint32_t)(((uint32_t)ebp) + 0x18u);
            *out_edi = edi;
            {
                *(uint32_t *)&l_38 = (uint32_t)cow_f2bits(d11);
                (XI_AT(-68) YkCommon_DrawFractionItem1A(((void *)(*out_ecx)), 0u, ((uint32_t)ebp) + 0x18u, edi, out_ecx));
            }
            l_44 = 0x80808080u;
            l_4.f_0_1 = (uint8_t)0u;
            l_14.f_0 = ((struct o_1021fe10_v47 *)esi)->f_0_4;
            t12 = ((struct o_1021fe10_v47 *)esi)->f_4;
            l_10.f_0 = t12;
            t13 = ((struct o_1021fe10_v47 *)esi)->f_8;
            l_c.f_0 = t13;
            t14 = ((struct o_1021fe10_v47 *)esi)->f_c;
            l_8.f_0 = t14;
            l_48.f_0 = (uintptr_t)(&l_14);
            l_4c = (uint32_t)((uint32_t)edi - 8u);
            l_50 = (uint32_t)(((uint32_t)ebp) + 0x10u);
            *out_ecx = ((uint32_t)ebp) + 0x10u;
            *out_edx = (uintptr_t)(&l_14);
            {
                l_40.f_0 = l_40.f_0;
                *(uint32_t *)&l_3c = *(uint32_t *)&l_3c;
                *(uint32_t *)&l_38 = *(uint32_t *)&l_38;
                l_34.f_0 = 0u;
                l_30.f_0 = l_30.f_0;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-84) draw_string(((uint32_t)ebp) + 0x10u, (uint32_t)edi - 8u, (uintptr_t)(&l_14), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t15 = ((void *)(*out_ecx));
            t16 = (*out_edx);
            ecx = (uintptr_t)t15;
            edx = t16;
        }
        l_20.f_0 = (uint32_t)(((uint32_t)loc_20) - 1u);
        if (((uint32_t)loc_20) != 1u)
        {
            eax = ((uint32_t)loc_20) - 1u;
            esi = (uintptr_t)((((struct o_1021fe10_v47 *)esi) + (1)));
            edi = (uint32_t)edi + 0x10u;
            loc_20 = ((uint32_t)loc_20) - 1u;
            goto L_1021fec5;
        }
        ebp = l_30.f_0;
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = ebp;
    return;
L_1021fe39:;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = (uint32_t)AtelIdle_wraps_GetMaskedFlagByte_b(&pnx_callee_eax, out_ecx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 != 0xfffeu)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_1021fe4d;
    }
    eax = t17;
    edx = t19;
    esi = l_4.f_0_4;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = esi;
    l_30.f_0 = in_edi;
    *out_edx = edx;
    t20 = ((struct o_1021fe10_v113 *)MenuPanels_DrawStrongholdPanel_test_member_helper((uint32_t)eax, &pnx_callee_eax));
    t21 = (*out_edx);
    if (t20 == 0)
    {
        ebp = in_ebp;
    }
    else
    {
        edx = t21;
        edi = (uintptr_t)t20;
        l_34.f_0 = in_ebp;
        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&l_1c);
        l_1c.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&l_1c.f_0_4 + 2)) = (uint16_t)0u;
        ((struct o_100bdbe0_2 *)&l_1c.f_4)->f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&l_1c.f_4 + 2)) = (uint16_t)0u;
        ((XI_AT(-60) MenuPanels_GetWindowRect((struct o_10119020_4 *)(&l_1c), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        l_24.f_0 = 6u;
        ebp = (uint32_t)((int16_t)l_1c.f_0_2);
        esi = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_1c.f_4 + 2))))) + 0xcu;
        loc_24 = 6u;
    L_1021ff92:;
        if (((struct o_1021fe10_v127 *)edi)->f_4_1 != 0u)
        {
            t22 = ((struct o_1021fe10_v127 *)edi)->f_4_4;
            l_14.f_0 = t22;
            t23 = ((struct o_1021fe10_v127 *)edi)->f_8;
            l_10.f_0 = t23;
            t24 = ((struct o_1021fe10_v127 *)edi)->f_c;
            l_c.f_0 = t24;
            t25 = ((struct o_1021fe10_v127 *)edi)->f_10;
            l_8.f_0 = t25;
            *(uint32_t *)&l_38 = 0x80808080u;
            *(uint32_t *)&l_3c = (uint32_t)(uintptr_t)(&l_14);
            l_40.f_0 = (uint32_t)((uint32_t)esi - 8u);
            l_44 = (uint32_t)(((uint32_t)ebp) + 0x10u);
            l_4.f_0_1 = (uint8_t)0u;
            *out_ecx = ((uint32_t)ebp) + 0x10u;
            {
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = loc_24;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-72) draw_string(((uint32_t)ebp) + 0x10u, (uint32_t)esi - 8u, (uintptr_t)(&l_14), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t26 = ((void *)(*out_ecx));
            l_20.f_0 = ((struct o_1021fe10_v127 *)edi)->f_0;
            if (((int32_t)((struct o_1021fe10_v127 *)edi)->f_0) >= 0)
            {
                eax = ((struct o_1021fe10_v127 *)edi)->f_0;
                ecx = (uintptr_t)t26;
                loc_20 = ((struct o_1021fe10_v127 *)edi)->f_0;
                *(uint32_t *)&l_38 = 0u;
                *(uint32_t *)&l_3c = (uint32_t)(uintptr_t)((void *)ecx);
                d27 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)loc_20)) * ((double)g_10329a18)));
                l_3c = (float)((float)d27);
                l_40.f_0 = esi;
                l_44 = (uint32_t)(((uint32_t)ebp) + 0x18u);
                *out_edi = edi;
                {
                    *(uint32_t *)&l_3c = (uint32_t)cow_f2bits(d27);
                    (XI_AT(-72) YkCommon_DrawFractionItem1A(((void *)(*out_ecx)), 0u, ((uint32_t)ebp) + 0x18u, esi, out_ecx));
                }
            }
        }
        l_24.f_0 = (uint32_t)((uint32_t)loc_24 - 1u);
        if (loc_24 != 1u)
        {
            esi = (uint32_t)esi + 0x10u;
            edi = edi + 0x14u;
            loc_24 = (uint32_t)loc_24 - 1u;
            goto L_1021ff92;
        }
        ebp = l_34.f_0;
    }
    *out_ebx = l_28.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = ebp;
    return;
L_1021fe4d:;
    *out_edx = edx;
    t28 = (uint32_t)AtelIdle_wraps_GetMaskedFlagByte_b(&pnx_callee_eax, out_ecx);
    t29 = (*out_edx);
    if (t28 != 0x1000u)
    {
        goto L_1021fe61;
    }
    eax = t28;
    edx = t29;
    esi = l_4.f_0_4;
    l_9c.f_0 = in_ebx;
    l_a0.f_0 = esi;
    l_a4.f_0 = in_edi;
    l_88.f_0 = (uintptr_t)self;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t30 = (uintptr_t)MenuPanels_DrawStrongholdPanel_test_member_helper((uint32_t)eax, &pnx_callee_eax);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (t30 == 0)
    {
        ebp = in_ebp;
    }
    else
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        edi = t30;
        l_a8.f_0 = 2u;
        *out_eax = eax;
        *out_edx = edx;
        t33 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22539 **)pnx_callee_eax));
        t34 = (*out_edx);
        if (t33 == 0)
        {
            ebp = in_ebp;
        }
        else
        {
            eax = (uintptr_t)t33;
            edx = t34;
            l_a8.f_0 = in_ebp;
            l_ac.f_0 = (uintptr_t)(&l_94);
            t35 = (*((struct o_n22539 **)eax))->f_870;
            l_8c.f_0 = t35;
            t36 = *(uint32_t *)&(*((struct o_n22539 **)eax))->f_874;
            *(uint32_t *)&l_98 = (uint32_t)t36;
            l_94.f_0_2 = (uint16_t)0u;
            *((uint16_t *)((unsigned char *)&l_94.f_0_4 + 2)) = (uint16_t)0u;
            ((struct o_100bdbe0_2 *)&l_94.f_4)->f_0_2 = (uint16_t)0u;
            *((uint16_t *)((unsigned char *)&l_94.f_4 + 2)) = (uint16_t)0u;
            *out_eax = t36;
            *out_edx = edx;
            t37 = ((XI_AT(-176) MenuPanels_GetWindowRect((struct o_10119020_4 *)(&l_94), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t38 = (*out_edx);
            l_ac.f_0 = 0u;
            l_b0.f_0 = 0u;
            l_b4.f_0 = 0x80808080u;
            t39 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_94.f_4 + 2))))) + 4u;
            l_b8.f_0 = t39;
            t40 = (uint32_t)((int16_t)l_94.f_0_2);
            l_bc.f_0 = t40;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-192) YmMenuShape_Draw(0u, t35, 0u, t40, t39, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t41 = (*out_ecx);
            l_ac.f_0 = ((struct o_1021fe10_v192 *)edi)->a_0[0].f_0;
            l_b0.f_0 = (uintptr_t)(&g_10385f54);
            l_b4.f_0 = (uintptr_t)(&l_80);
            *out_ebx = t40;
            *out_eax = (uintptr_t)(&l_80);
            *out_edx = ((struct o_1021fe10_v192 *)edi)->a_0[0].f_0;
            t42 = ((struct o_1021fe10_v192 *)edi)->a_0[0].f_0;
            {
                l_ac.f_0 = t42;
                l_a8.f_0 = in_ebp;
                l_a4.f_0 = l_a4.f_0;
                pnx_callee_eax = (*out_eax);
                t43 = ((uint32_t)fn_10312031(-184, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10385f54), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10385f54)));
            }
            t44 = (*out_edx);
            l_b8.f_0 = 0x3f800000u;
            l_bc.f_0 = 0x3f800000u;
            l_c0.f_0 = 1u;
            l_c4.f_0 = 0x80808080u;
            l_c8.f_0 = (uintptr_t)(&l_80);
            l_cc.f_0 = t39;
            l_d0 = (uint32_t)((uint32_t)t40 + 0x28u);
            {
                l_c0.f_0 = 1u;
                ((uint32_t)draw_string_right(-212, 0x0u, (uintptr_t)(&l_80), 0x3f800000u, (uintptr_t)(&l_80), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)t40 + 0x28u, t39, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t45 = (*out_ecx);
            t46 = ((struct o_1021fe10_v192 *)edi)->a_0[0].f_4_4;
            l_d4.f_0 = t46;
            l_d8.f_0 = (uintptr_t)(&g_1036f9fc);
            l_dc.f_0 = (uintptr_t)(&l_80);
            *out_ebx = t40;
            *out_eax = (uintptr_t)(&l_80);
            *out_edx = t46;
            {
                l_d4.f_0 = t46;
                l_d0 = l_d0;
                l_cc.f_0 = l_cc.f_0;
                pnx_callee_eax = (*out_eax);
                t47 = ((uint32_t)fn_10312031(-224, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_1036f9fc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_1036f9fc)));
            }
            t48 = (*out_edx);
            l_e0.f_0 = 0x80808080u;
            l_e4.f_0 = (uintptr_t)(&l_80);
            l_e8.f_0 = t39;
            l_ec = (uint32_t)((uint32_t)t40 + 0x28u);
            *out_edx = t48;
            {
                l_dc.f_0 = (uintptr_t)(&l_80);
                l_d8.f_0 = (uintptr_t)(&g_1036f9fc);
                l_d4.f_0 = l_d4.f_0;
                l_d0 = l_d0;
                l_cc.f_0 = l_cc.f_0;
                pnx_callee_eax = (*out_eax);
                t49 = ((XI_AT(-240) draw_string((uint32_t)t40 + 0x28u, t39, (uintptr_t)(&l_80), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t50 = (*out_edx);
            t51 = *(uint32_t *)&l_98;
            l_ac.f_0 = 0u;
            l_b0.f_0 = 0u;
            l_b4.f_0 = 0x80808080u;
            l_b8.f_0 = t39;
            l_bc.f_0 = (uint32_t)((uint32_t)t40 + 0x38u);
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-192) YmMenuShape_Draw(0u, t51, 0u, (uint32_t)t40 + 0x38u, t39, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            *(uint32_t *)&l_98 = 0u;
            t52 = ((struct o_1021fe10_v192 *)edi)->a_0[0].f_c;
            l_84.f_0 = t52;
            if (((struct o_1021fe10_v192 *)edi)->a_0[0].f_c == 0u)
            {
                ebx = (uint32_t)((int16_t)l_94.f_0_2);
                ebp = t51;
                esi = t39 + 0x10u;
            }
            else
            {
                ebx = (uint32_t)((int16_t)l_94.f_0_2);
                ebp = t51;
                esi = t39 + 0x10u;
                loc_84 = t52;
                d53 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1021fe10_v192 *)edi)->a_0[0].f_8)) / ((double)((int32_t)loc_84))));
                l_98 = (float)((float)d53);
            }
            l_ac.f_0 = (uintptr_t)(&g_10385f48);
            t54 = *(uint32_t *)&l_98;
            l_b0.f_0 = t54;
            t55 = l_8c.f_0;
            l_b4.f_0 = t55;
            l_b8.f_0 = esi;
            l_bc.f_0 = ebx;
            *out_edx = t54;
            ((XI_AT(-192) MenuPanels_DrawLabelBar(ebx, esi, t55, t54, (struct o_1021fe10_v389 *)(&g_10385f48), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t56 = (*out_edx);
            *(uint32_t *)&l_98 = 0u;
            t57 = ((struct o_1021fe10_v192 *)edi)->f_14;
            l_8c.f_0 = t57;
            if (((struct o_1021fe10_v192 *)edi)->f_14 == 0)
            {
                edx = t56;
            }
            else
            {
                edx = t56;
                loc_8c = t57;
                d58 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1021fe10_v192 *)edi)->a_0[0].f_10)) / ((double)((int32_t)loc_8c))));
                l_98 = (float)((float)d58);
            }
            if (((struct o_1021fe10_v192 *)edi)->f_1c == 0u)
            {
                eax = (uintptr_t)(&g_10385f3c);
            }
            else
            {
                eax = (uintptr_t)(&g_10385f24);
            }
            l_ac.f_0 = (uintptr_t)((struct o_1021fe10_v389 *)eax);
            t59 = *(uint32_t *)&l_98;
            l_b0.f_0 = t59;
            l_b4.f_0 = ebp;
            l_b8.f_0 = esi + 0x10u;
            l_bc.f_0 = ebx;
            ((XI_AT(-192) MenuPanels_DrawLabelBar(ebx, esi + 0x10u, ebp, t59, ((struct o_1021fe10_v389 *)eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            ebp = l_a8.f_0;
        }
    }
    *out_ebx = l_9c.f_0;
    *out_esi = l_a0.f_0;
    *out_edi = l_a4.f_0;
    *out_ebp = ebp;
    return;
L_1021fe61:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}

#undef draw_string_right
#undef fn_10312031
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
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
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawStrongholdPanel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) MenuPanels_DrawStrongholdPanel((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
