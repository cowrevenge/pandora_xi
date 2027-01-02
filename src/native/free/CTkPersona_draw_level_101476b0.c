/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101476b0 */
#define XI_TYPED
#include "CTkPersona_draw_level_101476b0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"
#include "draw_string_101c9780.h"
#include "format_number_with_separators_101c9440.h"
#include "player_get_main_job_level_101cc610.h"
#include "player_get_sub_job_level_101cc5d0.h"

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
uintptr_t CTkPersona_draw_level(struct o_101476b0_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    float l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10002f00_r l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    double d92;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_101476b0_0 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    void *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10002f00_r *t35;
    uintptr_t t36;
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
    void *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_101476b0_0 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    void *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    void *t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    struct o_10002f00_r *t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    void *t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    double x0;
    double x1;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t2 = ((struct o_101476b0_0 *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        *out_ecx = (uintptr_t)((struct o_101476b0_0 *)ecx);
        *out_edx = edx;
        t4 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
        t5 = ((struct o_101476b0_0 *)(*out_ecx));
        t6 = (*out_edx);
        if (t4 == 0)
        {
            eax = t4;
            ecx = (uintptr_t)t5;
            edx = t6;
            goto L_101476e0;
        }
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
        if ((((struct o_1003e660_0 *)eax)->f_3 & 0x40u) == 0u)
        {
            goto L_101476e0;
        }
        ebp = 0x802060a0u;
        edi = 0x80404040u;
    L_101476e7:;
        if (self->f_1c != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_1c;
            goto L_10147863;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_1c;
        if (!((*((uint8_t *)((unsigned char *)&g_10485698.f_0 + 2))) & 1u))
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485698.f_0 + 2)));
            goto L_10147863;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485698.f_0 + 2)));
        if ((((uint32_t)eax) & 2u) == 0u)
        {
            goto L_1014771f;
        }
        if ((uint32_t)g_1048569c < ((*(uint32_t *)&g_104856a0) - 1u))
        {
            eax = (*(uint32_t *)&g_104856a0) - 1u;
            ecx = g_1048569c;
            goto L_1014771f;
        }
        eax = (*(uint32_t *)&g_104856a0) - 1u;
        ecx = g_1048569c;
        ebp = 0x802060a0u;
        edi = 0x80404040u;
    L_10147726:;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t7 = player_get_main_job_level();
        t8 = (uintptr_t)((void *)(*out_ecx));
        t9 = (*out_edx);
        l_38.f_0 = t7;
        *(uint32_t *)&l_3c = 0x203u;
        l_40.f_0 = 0xcu;
        *out_edx = t9;
        t10 = StringPageDestroyAll(((void *)(*out_ecx)), 0x203u, (*out_edx), 0xcu, 0x203u, &pnx_callee_eax, out_ecx, out_edx);
        t11 = (*out_edx);
        *(uint32_t *)&l_3c = (uint32_t)t10;
        l_40.f_0 = (uintptr_t)(&g_1036ff70);
        l_44.f_0 = (uintptr_t)(&l_20);
        *out_ecx = (uintptr_t)(&l_20);
        {
            *(uint32_t *)&l_3c = (uint32_t)t10;
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = l_34.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t12 = ((uint32_t)fn_10312031(-72, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036ff70), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036ff70)));
        }
        t13 = (uint32_t)(*out_ecx);
        l_48.f_0 = ebp;
        l_4c.f_0 = (uintptr_t)(&l_20);
        t14 = (t12 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0xau));
        l_50.f_0 = t14;
        t15 = (t13 & 0xffff0000u) | ((uint16_t)(self->f_14 + 8u));
        l_54.f_0 = t15;
        *out_eax = t14;
        *out_ecx = t15;
        *out_edx = (uintptr_t)(&l_20);
        {
            l_44.f_0 = (uintptr_t)(&l_20);
            l_40.f_0 = (uintptr_t)(&g_1036ff70);
            *(uint32_t *)&l_3c = *(uint32_t *)&l_3c;
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = l_34.f_0;
            pnx_callee_eax = (*out_eax);
            t16 = ((XI_AT(-88) draw_string(t15, t14, (uintptr_t)(&l_20), ebp, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        l_38.f_0 = edi;
        *(uint32_t *)&l_3c = 0x204u;
        l_40.f_0 = 0xcu;
        *out_ecx = (uintptr_t)t17;
        *out_edx = t18;
        t19 = StringPageDestroyAll(((void *)(*out_ecx)), 0x204u, (*out_edx), 0xcu, 0x204u, &pnx_callee_eax, out_ecx, out_edx);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *(uint32_t *)&l_3c = (uint32_t)t19;
        t22 = ((uint32_t)t21 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x16u));
        l_40.f_0 = t22;
        t23 = ((uint32_t)t19 & 0xffff0000u) | ((uint16_t)(self->f_14 + 7u));
        l_44.f_0 = t23;
        *out_eax = t23;
        *out_edx = t22;
        {
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = l_24.f_0;
            pnx_callee_eax = (*out_eax);
            t24 = ((XI_AT(-72) draw_string(t23, t22, t19, l_38.f_0, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t25 = (*out_edx);
        l_38.f_0 = 0x3f800000u;
        *(uint32_t *)&l_3c = 0x3f800000u;
        l_40.f_0 = 1u;
        l_44.f_0 = edi;
        l_48.f_0 = 1u;
        l_4c.f_0 = 0u;
        l_50.f_0 = g_1048569c;
        *out_ecx = g_1048569c;
        *out_edx = t25;
        t26 = g_1048569c;
        {
            l_44.f_0 = edi;
            l_40.f_0 = 1u;
            t27 = (XI_AT(-84) format_number_with_separators(t26, 0u, 1u, 0u, (*out_ebp), (*out_edi), (*out_esi), out_ecx));
        }
        t28 = ((void *)(*out_ecx));
        t29 = (*out_edx);
        l_48.f_0 = t27;
        t30 = ((uint32_t)t29 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x22u));
        l_4c.f_0 = t30;
        t31 = ((uint32_t)t27 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x5au));
        l_50.f_0 = t31;
        *out_eax = t31;
        *out_edx = t30;
        {
            l_40.f_0 = 1u;
            t32 = ((uint32_t)draw_string_right(-84, 0x0u, (uintptr_t)t28, 0x3f800000u, t27, 0u, 0u, 0u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), t31, t30, l_44.f_0, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t33 = (*out_ecx);
        t34 = (*out_edx);
        l_38.f_0 = edi;
        *(uint32_t *)&l_3c = 0x205u;
        l_40.f_0 = 0xcu;
        *out_ecx = t33;
        *out_edx = t34;
        t35 = ((struct o_10002f00_r *)StringPageDestroyAll((void *)(*out_ecx), 0x205u, (*out_edx), 0xcu, 0x205u, &pnx_callee_eax, out_ecx, out_edx));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        *(uint32_t *)&l_3c = (uint32_t)(uintptr_t)t35;
        t38 = ((uint32_t)t36 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x2eu));
        l_40.f_0 = t38;
        t39 = ((uint32_t)t37 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0xfu));
        l_44.f_0 = t39;
        *out_ecx = t38;
        *out_edx = t39;
        {
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = l_24.f_0;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-72) draw_string(t39, t38, (uintptr_t)t35, l_38.f_0, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t40 = (*out_ecx);
        t41 = (*out_edx);
        l_38.f_0 = 0x3f800000u;
        *(uint32_t *)&l_3c = 0x3f800000u;
        l_40.f_0 = 1u;
        l_44.f_0 = edi;
        l_48.f_0 = 1u;
        l_4c.f_0 = 0u;
        l_50.f_0 = *(uint32_t *)&g_104856a0;
        *out_ecx = t40;
        *out_edx = t41;
        t42 = *(uint32_t *)&g_104856a0;
        {
            l_44.f_0 = edi;
            l_40.f_0 = 1u;
            t43 = (XI_AT(-84) format_number_with_separators(t42, 0u, 1u, 0u, (*out_ebp), (*out_edi), (*out_esi), out_ecx));
        }
        t44 = (*out_ecx);
        t45 = (*out_edx);
        l_48.f_0 = t43;
        t46 = (void *)XI_NARROW(((uint32_t)t44 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x3au)));
        l_4c.f_0 = (uintptr_t)t46;
        t47 = ((uint32_t)t45 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x5au));
        l_50.f_0 = t47;
        *out_edx = t47;
        {
            l_40.f_0 = 1u;
            ((uint32_t)draw_string_right(-84, 0x0u, (uintptr_t)t46, 0x3f800000u, t43, 0u, 0u, 0u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), t47, (uintptr_t)t46, l_44.f_0, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t48 = (*out_edx);
        l_28.f_0 = g_1048569c;
        l_24.f_0 = 0u;
        l_28.f_0 = *(uint32_t *)&g_104856a0;
        l_24.f_0 = 0u;
        eax = g_1048569c;
        ecx = *(uint32_t *)&g_104856a0;
        edx = t48;
        x1 = (double)((int64_t)cow_i64(*(uint32_t *)&g_104856a0, 0u));
        x0 = (double)((int64_t)cow_i64((uint32_t)g_1048569c, 0u));
    L_10147993:;
        l_38.f_0 = 0u;
        *(uint32_t *)&l_3c = (uint32_t)ecx;
        d92 = (double)((float)xi_fr(pnx_fcw, x0 / x1));
        l_3c = (float)((float)d92);
        t93 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x48u));
        l_40.f_0 = t93;
        t94 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x16u));
        l_44.f_0 = t94;
        *out_edi = edi;
        *out_eax = t94;
        *out_edx = t93;
        {
            *(uint32_t *)&l_3c = (uint32_t)cow_f2bits(d92);
            (XI_AT(-72) YkCommon_DrawFractionItem1A(((void *)(*out_ecx)), 0u, t94, t93, out_ecx));
            t95 = 0u;
        }
        t96 = (*out_edx);
        eax = t95;
        edx = t96;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
    }
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_2c;
    *out_edx = edx;
    return eax;
L_101476e0:;
    ebp = 0x80808080u;
    edi = 0x80808080u;
    goto L_101476e7;
L_1014771f:;
    ebp = 0x80808080u;
    edi = 0x80808080u;
    goto L_10147726;
L_10147863:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t49 = player_get_sub_job_level(&pnx_callee_eax);
    t50 = (uintptr_t)((void *)(*out_ecx));
    t51 = (*out_edx);
    l_38.f_0 = t49;
    *(uint32_t *)&l_3c = 0x56u;
    l_40.f_0 = 0xcu;
    *out_edx = t51;
    t52 = StringPageDestroyAll(((void *)(*out_ecx)), 0x56u, (*out_edx), 0xcu, 0x56u, &pnx_callee_eax, out_ecx, out_edx);
    t53 = (*out_edx);
    *(uint32_t *)&l_3c = (uint32_t)t52;
    l_40.f_0 = (uintptr_t)(&g_1036ff70);
    l_44.f_0 = (uintptr_t)(&l_20);
    *out_ecx = (uintptr_t)(&l_20);
    {
        *(uint32_t *)&l_3c = (uint32_t)t52;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t54 = ((uint32_t)fn_10312031(-72, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036ff70), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036ff70)));
    }
    t55 = (uint32_t)(*out_ecx);
    l_48.f_0 = ebp;
    l_4c.f_0 = (uintptr_t)(&l_20);
    t56 = (t54 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0xau));
    l_50.f_0 = t56;
    t57 = (t55 & 0xffff0000u) | ((uint16_t)(self->f_14 + 8u));
    l_54.f_0 = t57;
    *out_eax = t56;
    *out_ecx = t57;
    *out_edx = (uintptr_t)(&l_20);
    {
        l_44.f_0 = (uintptr_t)(&l_20);
        l_40.f_0 = (uintptr_t)(&g_1036ff70);
        *(uint32_t *)&l_3c = *(uint32_t *)&l_3c;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        pnx_callee_eax = (*out_eax);
        t58 = ((XI_AT(-88) draw_string(t57, t56, (uintptr_t)(&l_20), ebp, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t59 = ((void *)(*out_ecx));
    t60 = (*out_edx);
    l_38.f_0 = edi;
    *(uint32_t *)&l_3c = 0x57u;
    l_40.f_0 = 0xcu;
    *out_ecx = (uintptr_t)t59;
    *out_edx = t60;
    t61 = StringPageDestroyAll(((void *)(*out_ecx)), 0x57u, (*out_edx), 0xcu, 0x57u, &pnx_callee_eax, out_ecx, out_edx);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    *(uint32_t *)&l_3c = (uint32_t)t61;
    t64 = ((uint32_t)t63 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x16u));
    l_40.f_0 = t64;
    t65 = ((uint32_t)t61 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0xfu));
    l_44.f_0 = t65;
    *out_eax = t65;
    *out_edx = t64;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        t66 = ((XI_AT(-72) draw_string(t65, t64, t61, l_38.f_0, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t67 = (*out_edx);
    l_38.f_0 = 0x3f800000u;
    *(uint32_t *)&l_3c = 0x3f800000u;
    l_40.f_0 = 1u;
    l_44.f_0 = edi;
    l_48.f_0 = 1u;
    l_4c.f_0 = 0u;
    t68 = (uint16_t)g_10485644.f_0_4;
    l_50.f_0 = t68;
    *out_ecx = t68;
    *out_edx = t67;
    {
        l_44.f_0 = edi;
        l_40.f_0 = 1u;
        t69 = (XI_AT(-84) format_number_with_separators(t68, 0u, 1u, 0u, (*out_ebp), (*out_edi), (*out_esi), out_ecx));
    }
    t70 = ((void *)(*out_ecx));
    t71 = (*out_edx);
    l_48.f_0 = t69;
    t72 = ((uint32_t)t71 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x22u));
    l_4c.f_0 = t72;
    t73 = ((uint32_t)t69 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x5au));
    l_50.f_0 = t73;
    *out_eax = t73;
    *out_edx = t72;
    {
        l_40.f_0 = 1u;
        t74 = ((uint32_t)draw_string_right(-84, 0x0u, (uintptr_t)t70, 0x3f800000u, t69, 0u, 0u, 0u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), t73, t72, l_44.f_0, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t75 = (*out_ecx);
    t76 = (*out_edx);
    l_38.f_0 = edi;
    *(uint32_t *)&l_3c = 0x58u;
    l_40.f_0 = 0xcu;
    *out_ecx = t75;
    *out_edx = t76;
    t77 = ((struct o_10002f00_r *)StringPageDestroyAll((void *)(*out_ecx), 0x58u, (*out_edx), 0xcu, 0x58u, &pnx_callee_eax, out_ecx, out_edx));
    t78 = (*out_ecx);
    t79 = (*out_edx);
    *(uint32_t *)&l_3c = (uint32_t)(uintptr_t)t77;
    t80 = ((uint32_t)t78 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x2eu));
    l_40.f_0 = t80;
    t81 = ((uint32_t)t79 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0xfu));
    l_44.f_0 = t81;
    *out_ecx = t80;
    *out_edx = t81;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-72) draw_string(t81, t80, (uintptr_t)t77, l_38.f_0, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t82 = (*out_ecx);
    t83 = (*out_edx);
    l_38.f_0 = 0x3f800000u;
    *(uint32_t *)&l_3c = 0x3f800000u;
    l_40.f_0 = 1u;
    l_44.f_0 = edi;
    l_48.f_0 = 1u;
    l_4c.f_0 = 0u;
    l_50.f_0 = (uint32_t)(*((uint16_t *)((unsigned char *)&g_10485644.f_0_4 + 2)));
    *out_ecx = t82;
    *out_edx = t83;
    t84 = *((uint16_t *)((unsigned char *)&g_10485644.f_0_4 + 2));
    {
        l_44.f_0 = edi;
        l_40.f_0 = 1u;
        t85 = (XI_AT(-84) format_number_with_separators(t84, 0u, 1u, 0u, (*out_ebp), (*out_edi), (*out_esi), out_ecx));
    }
    t86 = (*out_ecx);
    t87 = (*out_edx);
    l_48.f_0 = t85;
    t88 = (void *)XI_NARROW(((uint32_t)t86 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x3au)));
    l_4c.f_0 = (uintptr_t)t88;
    t89 = ((uint32_t)t87 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x5au));
    l_50.f_0 = t89;
    *out_edx = t89;
    {
        l_40.f_0 = 1u;
        ((uint32_t)draw_string_right(-84, 0x0u, (uintptr_t)t88, 0x3f800000u, t85, 0u, 0u, 0u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), t89, (uintptr_t)t88, l_44.f_0, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t90 = (*out_edx);
    t91 = (uint16_t)g_10485644.f_0_4;
    l_28.f_0 = t91;
    l_28.f_0 = (uint32_t)(*((uint16_t *)((unsigned char *)&g_10485644.f_0_4 + 2)));
    eax = t91;
    ecx = *((uint16_t *)((unsigned char *)&g_10485644.f_0_4 + 2));
    edx = t90;
    x1 = (double)((int32_t)(*((uint16_t *)((unsigned char *)&g_10485644.f_0_4 + 2))));
    x0 = (double)((int32_t)t91);
    goto L_10147993;
    return 0u;
}

#undef draw_string_right
#undef fn_10312031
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
#define CTkPersona_draw_level(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkPersona_draw_level((struct o_101476b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
