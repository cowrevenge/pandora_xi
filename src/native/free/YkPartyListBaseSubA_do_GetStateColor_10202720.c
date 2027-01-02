/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202720 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkPartyListBaseSubA_do_GetStateColor_10202720.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "TextInputFiles_GetSettingMapped_101938b0.h"
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step_102028a0.h"
#include "YkPartyListBaseSubA_wraps_DrawTruncated_10202380.h"
#include "YkPartyListBase_DrawLeader_10201ff0.h"
#include "YkPartyListBase_DrawRollPoint_10202440.h"
#include "YkPartyListBase_GetStateColor_102023b0.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"
#include "draw_tp_number_10202900.h"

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
void YkPartyListBaseSubA_do_GetStateColor(struct o_10202530_v304 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uint32_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10202530_v304 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    uint32_t l_5c;
    uint32_t l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10202530_v304 *l_24;
    struct x_YmMcb l_20;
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
    struct o_10202530_v304 *ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_24 = self;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        if (((struct o_10202720_14 *)arg_0x10)->f_32 != ((struct o_10014220_v6 *)eax)->f_3c350_4)
        {
            edx = ((struct o_10014220_v6 *)eax)->f_3c350_4;
            esi = (uintptr_t)((struct o_10202720_14 *)arg_0x10);
            goto L_10202845;
        }
        edx = ((struct o_10014220_v6 *)eax)->f_3c350_4;
        esi = (uintptr_t)((struct o_10202720_14 *)arg_0x10);
        if (((struct o_10202720_14 *)esi)->f_34 != 0u)
        {
            goto L_10202845;
        }
        l_38.f_0 = (uintptr_t)((struct o_10202720_14 *)esi);
        *out_eax = eax;
        t1 = (XI_AT(-60) YkPartyListBase_GetStateColor((uintptr_t)((struct o_10202720_14 *)esi)));
        arg_0x10 = t1;
        l_38.f_0 = (uintptr_t)(&((struct o_10202720_14 *)esi)->p_78);
        t2 = ((uint32_t)t1 & 0xffffff00u) | ((struct o_10202720_14 *)esi)->f_30;
        l_3c.f_0 = t2;
        l_40.f_0 = arg3 + 7u;
        l_44.f_0 = (uint32_t)((uint32_t)arg2 + 0x1au);
        *out_ebx = arg2;
        *out_edx = (uint32_t)arg2 + 0x1au;
        (XI_AT(-72) CTkTarget_fn_101cb090((uint32_t)arg2 + 0x1au, arg3 + 7u, t2, (uintptr_t)(&((struct o_10202720_14 *)esi)->p_78), (*out_eax), out_ecx, out_edx));
        t3 = (*out_edx);
        l_38.f_0 = 0x80808080u;
        l_3c.f_0 = (uintptr_t)(((unsigned char *)((struct o_10202720_14 *)esi) + XI_BY(0x6, 0xa)));
        l_40.f_0 = arg3;
        l_44.f_0 = arg2;
        *out_eax = (uintptr_t)(((unsigned char *)((struct o_10202720_14 *)esi) + XI_BY(0x6, 0xa)));
        t4 = ((XI_AT(-72) YkPartyListBaseSubA_wraps_DrawTruncated(arg2, arg3, (uintptr_t)(((unsigned char *)((struct o_10202720_14 *)esi) + XI_BY(0x6, 0xa))), (void *)(uintptr_t)0x80808080u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t5 = ((struct o_10202720_14 *)esi)->f_28;
        l_38.f_0 = t5;
        l_3c.f_0 = (uintptr_t)(&g_10352ff0);
        l_40.f_0 = (uintptr_t)(&l_20);
        *out_ebx = arg2;
        {
            l_38.f_0 = t5;
            l_34.f_0 = in_edi;
            l_30.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
        }
        l_44.f_0 = 0x3f800000u;
        l_48.f_0 = 0x3f800000u;
        l_4c.f_0 = 0u;
        l_50.f_0 = 0x80808080u;
        l_54.f_0 = (uintptr_t)(&l_20);
        l_58 = (uint32_t)(arg3 + 8u);
        l_5c = (uint32_t)((uint32_t)arg2 + 0x68u);
        *out_eax = (uintptr_t)(&l_20);
        *out_edx = (uint32_t)arg2 + 0x68u;
        {
            l_4c.f_0 = 0u;
            t6 = ((uint32_t)draw_string_right(-96, 0x0u, arg3 + 8u, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), reg_edi, reg_esi, (uint32_t)arg2 + 0x68u, arg3 + 8u, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        l_60.f_0 = 0u;
        l_64.f_0 = 0xaeu;
        *out_ecx = t7;
        *out_edx = t8;
        t9 = TextInputFiles_GetSettingMapped(0xaeu, (*out_eax), (*out_edx), 0xaeu, 0u, out_edx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (((uint8_t)t9) == 0u)
        {
            edx = t11;
            goto L_10202806;
        }
        eax = t9;
        ecx = t10;
        edx = t11;
        l_38.f_0 = (uintptr_t)((struct o_10202720_14 *)esi);
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t12 = YkWndSearchMain_fn_10201eb0((uintptr_t)((struct o_10202720_14 *)esi));
        t13 = (*out_edx);
        if (((uint8_t)t12) != 0u)
        {
            edx = t13;
            goto L_10202806;
        }
        t14 = ((struct o_10202720_14 *)esi)->f_2c;
        l_38.f_0 = t14;
        l_3c.f_0 = arg3 + 0xau;
        l_40.f_0 = (uint32_t)((uint32_t)arg2 + 0x30u);
        *out_ebx = arg2;
        *out_edx = (uint32_t)arg2 + 0x30u;
        (XI_AT(-68) draw_tp_number((uint32_t)arg2 + 0x30u, arg3 + 0xau, t14, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, out_ecx));
        t15 = (*out_edx);
        edx = t15;
        ebp = self;
    L_1020280a:;
        t16 = ((struct o_10202720_14 *)esi)->f_24;
        l_38.f_0 = t16;
        l_3c.f_0 = (uintptr_t)(&g_10352ff0);
        l_40.f_0 = (uintptr_t)(&l_20);
        *out_ebx = arg2;
        {
            l_38.f_0 = t16;
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
        }
        l_44.f_0 = 0x3f800000u;
        l_48.f_0 = 0x3f800000u;
        l_4c.f_0 = 0u;
        t17 = arg_0x10;
        l_50.f_0 = t17;
        l_54.f_0 = (uintptr_t)(&l_20);
        l_58 = (uint32_t)(arg3 + 1u);
        l_5c = (uint32_t)((uint32_t)arg2 + 0x58u);
        *out_eax = (uintptr_t)(&l_20);
        *out_edx = (uint32_t)arg2 + 0x58u;
        {
            l_4c.f_0 = 0u;
            t18 = ((uint32_t)draw_string_right(-96, 0x0u, arg3 + 1u, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), reg_edi, reg_esi, (uint32_t)arg2 + 0x58u, arg3 + 1u, t17, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    L_1020285f:;
        l_38.f_0 = (uintptr_t)((struct o_10201ed0_v0 *)esi);
        l_3c.f_0 = arg3;
        l_40.f_0 = arg2;
        l_44.f_0 = arg1;
        *out_eax = eax;
        *out_edx = edx;
        t22 = ((XI_AT(-72) YkPartyListBase_DrawLeader((struct o_10201ff0_0 *)ebp, (struct o_10201ff0_1 *)((struct o_10201ed0_v0 *)esi), arg1, arg2, arg3, (*out_ebx), in_fswx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t23 = (*out_edx);
        l_38.f_0 = (uintptr_t)((struct o_10201ed0_v0 *)esi);
        l_3c.f_0 = arg3;
        l_40.f_0 = arg2;
        *out_edx = t23;
        ((XI_AT(-68) YkPartyListBase_DrawRollPoint((struct o_10202440_0 *)ebp, arg2, arg3, (struct o_10202440_3 *)((struct o_10201ed0_v0 *)esi), t22, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
        t24 = (*out_edx);
        if (g_106643e8 != 0)
        {
            eax = g_106643e8;
            edx = t24;
            l_38.f_0 = (uintptr_t)((struct o_10201ed0_v0 *)esi);
            l_3c.f_0 = arg3;
            l_40.f_0 = (uint32_t)((uint32_t)arg2 - 0x62u);
            *out_ebx = (uint32_t)arg2 - 0x62u;
            {
                l_38.f_0 = (uintptr_t)((struct o_10201ed0_v0 *)esi);
                (XI_AT(-68) YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step((uint32_t)arg2 - 0x62u, arg3, 0u, reg_edi));
            }
        }
    }
    *out_ebx = in_ebx;
    return;
L_10202806:;
    ebp = l_24;
    goto L_1020280a;
L_10202845:;
    l_38.f_0 = 0x80606060u;
    l_3c.f_0 = (uintptr_t)(&((struct o_10201ed0_v0 *)esi)->p_6);
    l_40.f_0 = arg3;
    l_44.f_0 = arg2;
    *out_eax = (uintptr_t)(&((struct o_10201ed0_v0 *)esi)->p_6);
    *out_edx = edx;
    t20 = ((XI_AT(-72) YkPartyListBaseSubA_wraps_DrawTruncated(arg2, arg3, (uintptr_t)(&((struct o_10201ed0_v0 *)esi)->p_6), (void *)(uintptr_t)0x80606060u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    ebp = self;
    goto L_1020285f;
    return;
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
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBaseSubA_do_GetStateColor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a13) YkPartyListBaseSubA_do_GetStateColor((struct o_10202530_v304 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
