/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10208120 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_10208120.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_100fcf30.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_a_100fcf00.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b_100fced0.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c_100fcea0.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_d_100fce80.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_e_100fce60.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_f_100fce40.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_g_100fce20.h"
#include "draw_string_101c9780.h"
#include "gcZoneDebugErrPrintFlgGet_100fcdc0.h"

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
uintptr_t YkWndItemCtrlPlntSubB_OnDrawPrimitive(uint32_t pnx_entry, struct o_10208120_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10208120_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100fcf30_7 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_101c9fa0_v5 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100fcf30_7 *l_24;
    struct o_101c9fa0_v5 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_24;
    uintptr_t loc_38;
    uintptr_t loc_40;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uint32_t t103;
    uint32_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    struct o_10015510_v146 *t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    uint32_t t111;
    uintptr_t t112;
    uint32_t t113;
    uint32_t t114;
    uintptr_t t115;
    uintptr_t t116;
    struct o_10015510_v146 *t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    struct o_10015510_v146 *t120;
    uintptr_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uintptr_t t126;
    struct o_10015510_v146 *t127;
    uintptr_t t128;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    void *t39;
    uint8_t *t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    void *t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    void *t59;
    uintptr_t t6;
    uint32_t t60;
    void *t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    void *t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uint32_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    void *t80;
    uintptr_t t81;
    uint32_t t82;
    uintptr_t t83;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    void *t89;
    uintptr_t t9;
    uintptr_t t90;
    uint32_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t94;
    void *t95;
    uintptr_t t96;
    uint32_t t97;
    void *t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = (uintptr_t)l_24;
            *out_esi = (uintptr_t)l_24;
            goto E_10208133;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            goto E_10208141;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_40 = l_40.f_0;
            goto E_10208422;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10208466;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10208480;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10208482;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_40 = l_40.f_0;
            loc_38 = l_38.f_0;
            goto E_1020849a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_40 = l_40.f_0;
            goto E_102084a9;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            sf = in_sf;
            loc_40 = l_40.f_0;
            goto E_102084b6;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            sf = in_sf;
            loc_40 = l_40.f_0;
            loc_24 = (uintptr_t)l_24;
            goto E_102084b9;
        default:
            break;
    }
    l_24 = ((struct o_100fcf30_7 *)in_esi);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = (gcZoneDebugErrPrintFlgGet(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_24 = (uintptr_t)((struct o_100fcf30_7 *)in_esi);
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10208133:;
        *out_eax = (uint32_t)eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = ecx;
            *out_edx = edx;
            t4 = (gcZoneDebugErrPrintFlgGet(&pnx_callee_eax, out_ecx, out_edx), ((uint8_t *)pnx_callee_eax));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((*t4) == 0u)
        {
            eax = (uintptr_t)t4;
            edx = t6;
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_24 = in_esi;
        }
        else
        {
            eax = (uintptr_t)t4;
            ecx = t5;
            edx = t6;
        E_10208141:;
            l_28.f_0 = in_ebx;
            l_2c.f_0 = in_ebp;
            l_30.f_0 = in_edi;
            l_34.f_0 = 0x80808080u;
            *out_eax = eax;
            t7 = self->f_14;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = ecx;
                *out_edx = edx;
                t8 = (gcZoneDebugErrPrintFlgGet(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t9 = (*out_edx);
            l_38.f_0 = t8;
            t10 = ((uint32_t)t8 & 0xffff0000u) | ((uint16_t)(self->f_16 + 7u));
            l_3c.f_0 = t10;
            t11 = (((uint32_t)in_edi & 0xffff0000u) | t7) + 4u;
            l_40.f_0 = t11;
            t12 = (((uint32_t)t9 & 0xffff0000u) | ((uint16_t)(self->f_18 - ((uint16_t)t7)))) - 6u;
            l_44.f_0 = t12;
            *out_eax = t10;
            *out_ecx = t11;
            *out_edx = t12;
            t13 = (uint32_t)(XI_AT(-72) YkWndFriendMenuMess_fn_101c9d50(0u, (void *)(*out_ecx), t8, t11, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), t12, t11, t10, t8, 0x80808080u, out_ecx, out_edx));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = t14;
                *out_edx = t15;
                t16 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_g(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t17 = (*out_ecx);
            t18 = (*out_edx);
            l_48.f_0 = (uint32_t)((uint16_t)t16);
            l_4c.f_0 = (uintptr_t)(&g_10352ff0);
            l_50.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uintptr_t)(&l_20);
            *out_edx = t18;
            {
                l_48.f_0 = (uint32_t)((uint16_t)t16);
                l_44.f_0 = l_44.f_0;
                l_40.f_0 = l_40.f_0;
                pnx_callee_eax = (*out_eax);
                t19 = ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
            }
            t20 = (uint32_t)(*out_edx);
            l_54.f_0 = 0x3f800000u;
            l_58.f_0 = 0x3f800000u;
            l_5c.f_0 = 1u;
            l_60.f_0 = 0x80808080u;
            l_64.f_0 = (uintptr_t)(&l_20);
            t21 = (t20 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x14u));
            l_68.f_0 = t21;
            t22 = (t19 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x45u));
            l_6c.f_0 = t22;
            *out_eax = t22;
            *out_edx = t21;
            {
                l_5c.f_0 = 1u;
                t23 = ((uint32_t)draw_string_right(-112, 0x0u, (uintptr_t)(&l_20), 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t22, t21, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t24 = (*out_ecx);
            t25 = (*out_edx);
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = t24;
                *out_edx = t25;
                t26 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_f(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t27 = (*out_edx);
            l_70.f_0 = (uint32_t)((uint16_t)t26);
            l_74.f_0 = (uintptr_t)(&g_103719d4);
            l_78.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uint16_t)t26;
            *out_ecx = (uintptr_t)(&l_20);
            {
                l_70.f_0 = (uint32_t)((uint16_t)t26);
                l_6c.f_0 = l_6c.f_0;
                l_68.f_0 = l_68.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t28 = ((uint32_t)fn_10312031(-124, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103719d4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103719d4)));
            }
            t29 = (uint32_t)(*out_ecx);
            l_34.f_0 = 0x80808080u;
            l_38.f_0 = (uintptr_t)(&l_20);
            t30 = (t28 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x14u));
            l_3c.f_0 = t30;
            t31 = (t29 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x47u));
            l_40.f_0 = t31;
            *out_eax = t30;
            *out_ecx = t31;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_30.f_0 = in_edi;
                l_2c.f_0 = in_ebp;
                l_28.f_0 = in_ebx;
                l_24 = l_24;
                l_20.f_0 = l_20.f_0;
                pnx_callee_eax = (*out_eax);
                t32 = ((XI_AT(-68) draw_string(t31, t30, (uintptr_t)(&l_20), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t33 = (*out_ecx);
            t34 = (*out_edx);
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = t33;
                *out_edx = t34;
                t35 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_e(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t36 = (*out_ecx);
            l_44.f_0 = (uint32_t)((uint16_t)t35);
            l_48.f_0 = (uintptr_t)(&g_10352ff0);
            l_4c.f_0 = (uintptr_t)(&l_20);
            *out_ecx = t36;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_44.f_0 = (uint32_t)((uint16_t)t35);
                l_40.f_0 = l_40.f_0;
                l_3c.f_0 = l_3c.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-80, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
            }
            t37 = (*out_ecx);
            t38 = (uint32_t)(*out_edx);
            l_50.f_0 = 0x3f800000u;
            l_54.f_0 = 0x3f800000u;
            l_58.f_0 = 1u;
            l_5c.f_0 = 0x80808080u;
            l_60.f_0 = (uintptr_t)(&l_20);
            t39 = (void *)XI_NARROW(((uint32_t)t37 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x21u)));
            l_64.f_0 = (uintptr_t)t39;
            t40 = (t38 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x45u));
            l_68.f_0 = t40;
            *out_eax = (uintptr_t)(&l_20);
            *out_edx = t40;
            {
                l_58.f_0 = 1u;
                t41 = ((uint32_t)draw_string_right(-108, 0x0u, (uintptr_t)t39, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t40, (uintptr_t)t39, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t42 = (*out_ecx);
            t43 = (*out_edx);
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = t42;
                *out_edx = t43;
                t44 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_d(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t45 = (*out_ecx);
            t46 = (*out_edx);
            l_6c.f_0 = (uint32_t)((uint16_t)t44);
            l_70.f_0 = (uintptr_t)(&g_103719d4);
            l_74.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uintptr_t)(&l_20);
            *out_edx = t46;
            {
                l_6c.f_0 = (uint32_t)((uint16_t)t44);
                l_68.f_0 = l_68.f_0;
                l_64.f_0 = l_64.f_0;
                pnx_callee_eax = (*out_eax);
                t47 = ((uint32_t)fn_10312031(-120, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103719d4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103719d4)));
            }
            t48 = (uint32_t)(*out_edx);
            l_34.f_0 = 0x80808080u;
            l_38.f_0 = (uintptr_t)(&l_20);
            t49 = (t48 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x21u));
            l_3c.f_0 = t49;
            t50 = (t47 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x47u));
            l_40.f_0 = t50;
            *out_eax = t50;
            *out_ecx = (uintptr_t)(&l_20);
            *out_edx = t49;
            {
                l_30.f_0 = in_edi;
                l_2c.f_0 = in_ebp;
                l_28.f_0 = in_ebx;
                l_24 = l_24;
                l_20.f_0 = l_20.f_0;
                pnx_callee_eax = (*out_eax);
                t51 = ((XI_AT(-68) draw_string(t50, t49, (uintptr_t)(&l_20), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t52 = ((void *)(*out_ecx));
            t53 = (*out_edx);
            l_44.f_0 = 0u;
            {
                l_40.f_0 = l_40.f_0;
                l_3c.f_0 = l_3c.f_0;
                t54 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c(t52, 0u, (*out_ebx), t53, &pnx_callee_ebx);
            }
            t55 = (*out_edx);
            l_48.f_0 = (uint32_t)((uint16_t)t54);
            l_4c.f_0 = (uintptr_t)(&g_10352ff0);
            l_50.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uint16_t)t54;
            *out_ecx = (uintptr_t)(&l_20);
            {
                l_48.f_0 = (uint32_t)((uint16_t)t54);
                l_44.f_0 = 0u;
                l_40.f_0 = l_40.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t56 = ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
            }
            t57 = (*out_ecx);
            l_54.f_0 = 0x3f800000u;
            l_58.f_0 = 0x3f800000u;
            l_5c.f_0 = 1u;
            l_60.f_0 = 0x80808080u;
            l_64.f_0 = (uintptr_t)(&l_20);
            t58 = (t56 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x37u));
            l_68.f_0 = t58;
            t59 = (void *)XI_NARROW(((uint32_t)t57 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x4du)));
            l_6c.f_0 = (uintptr_t)t59;
            *out_eax = t58;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_5c.f_0 = 1u;
                t60 = ((uint32_t)draw_string_right(-112, 0x0u, (uintptr_t)t59, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t59, t58, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t61 = ((void *)(*out_ecx));
            t62 = (*out_edx);
            l_70.f_0 = 0u;
            {
                l_6c.f_0 = l_6c.f_0;
                l_68.f_0 = l_68.f_0;
                t63 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b(t61, 0u, (*out_eax), (*out_ebx), t62, &pnx_callee_eax, &pnx_callee_ebx);
            }
            t64 = (uintptr_t)((void *)(*out_ecx));
            l_34.f_0 = (uint32_t)((uint16_t)t63);
            l_38.f_0 = (uintptr_t)(&g_103719d4);
            l_3c.f_0 = (uintptr_t)(&l_20);
            *out_ecx = t64;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_34.f_0 = (uint32_t)((uint16_t)t63);
                l_30.f_0 = in_edi;
                l_2c.f_0 = in_ebp;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-64, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103719d4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103719d4)));
            }
            t65 = (uint32_t)(*out_ecx);
            t66 = (uint32_t)(*out_edx);
            l_40.f_0 = 0x80808080u;
            l_44.f_0 = (uintptr_t)(&l_20);
            t67 = (t65 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x37u));
            l_48.f_0 = t67;
            t68 = (t66 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x4fu));
            l_4c.f_0 = t68;
            *out_eax = (uintptr_t)(&l_20);
            *out_ecx = t67;
            *out_edx = t68;
            {
                l_3c.f_0 = (uintptr_t)(&l_20);
                l_38.f_0 = (uintptr_t)(&g_103719d4);
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = in_edi;
                l_2c.f_0 = in_ebp;
                pnx_callee_eax = (*out_eax);
                t69 = ((XI_AT(-80) draw_string(t68, t67, (uintptr_t)(&l_20), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t70 = ((void *)(*out_ecx));
            t71 = (*out_edx);
            l_50.f_0 = 1u;
            {
                l_4c.f_0 = l_4c.f_0;
                l_48.f_0 = l_48.f_0;
                t72 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c(t70, 1u, (*out_ebx), t71, &pnx_callee_ebx);
            }
            t73 = (uintptr_t)((void *)(*out_ecx));
            t74 = (*out_edx);
            l_54.f_0 = (uint32_t)((uint16_t)t72);
            l_58.f_0 = (uintptr_t)(&g_10352ff0);
            l_5c.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uintptr_t)(&l_20);
            *out_edx = t74;
            {
                l_54.f_0 = (uint32_t)((uint16_t)t72);
                l_50.f_0 = 1u;
                l_4c.f_0 = l_4c.f_0;
                pnx_callee_eax = (*out_eax);
                t75 = ((uint32_t)fn_10312031(-96, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
            }
            t76 = (uint32_t)(*out_edx);
            l_60.f_0 = 0x3f800000u;
            l_64.f_0 = 0x3f800000u;
            l_68.f_0 = 1u;
            l_6c.f_0 = 0x80808080u;
            l_70.f_0 = (uintptr_t)(&l_20);
            t77 = (t76 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x44u));
            l_74.f_0 = t77;
            t78 = (t75 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x4du));
            l_78.f_0 = t78;
            *out_eax = t78;
            *out_edx = t77;
            {
                l_68.f_0 = 1u;
                t79 = ((uint32_t)draw_string_right(-124, 0x0u, (uintptr_t)(&l_20), 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t78, t77, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t80 = ((void *)(*out_ecx));
            t81 = (*out_edx);
            l_34.f_0 = 1u;
            {
                l_30.f_0 = in_edi;
                l_2c.f_0 = in_ebp;
                t82 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b(t80, 1u, (*out_eax), (*out_ebx), t81, &pnx_callee_eax, &pnx_callee_ebx);
            }
            t83 = (*out_edx);
            l_38.f_0 = (uint32_t)((uint16_t)t82);
            l_3c.f_0 = (uintptr_t)(&g_103719d4);
            l_40.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uint16_t)t82;
            *out_ecx = (uintptr_t)(&l_20);
            {
                l_38.f_0 = (uint32_t)((uint16_t)t82);
                l_34.f_0 = 1u;
                l_30.f_0 = in_edi;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t84 = ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103719d4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103719d4)));
            }
            t85 = (uint32_t)(*out_ecx);
            l_44.f_0 = 0x80808080u;
            l_48.f_0 = (uintptr_t)(&l_20);
            t86 = (t84 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x44u));
            l_4c.f_0 = t86;
            t87 = (t85 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x4fu));
            l_50.f_0 = t87;
            *out_eax = t86;
            *out_ecx = t87;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_40.f_0 = (uintptr_t)(&l_20);
                l_3c.f_0 = (uintptr_t)(&g_103719d4);
                l_38.f_0 = l_38.f_0;
                l_34.f_0 = 1u;
                l_30.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                t88 = ((XI_AT(-84) draw_string(t87, t86, (uintptr_t)(&l_20), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t89 = ((void *)(*out_ecx));
            t90 = (*out_edx);
            l_54.f_0 = 2u;
            {
                l_50.f_0 = l_50.f_0;
                l_4c.f_0 = l_4c.f_0;
                t91 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c(t89, 2u, (*out_ebx), t90, &pnx_callee_ebx);
            }
            t92 = (uintptr_t)((void *)(*out_ecx));
            l_58.f_0 = (uint32_t)((uint16_t)t91);
            l_5c.f_0 = (uintptr_t)(&g_10352ff0);
            l_60.f_0 = (uintptr_t)(&l_20);
            *out_ecx = t92;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_58.f_0 = (uint32_t)((uint16_t)t91);
                l_54.f_0 = 2u;
                l_50.f_0 = l_50.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-100, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
            }
            t93 = (*out_ecx);
            t94 = (uint32_t)(*out_edx);
            l_64.f_0 = 0x3f800000u;
            l_68.f_0 = 0x3f800000u;
            l_6c.f_0 = 1u;
            l_70.f_0 = 0x80808080u;
            l_74.f_0 = (uintptr_t)(&l_20);
            t95 = (void *)XI_NARROW(((uint32_t)t93 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x51u)));
            l_78.f_0 = (uintptr_t)t95;
            t96 = (t94 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x4du));
            l_7c.f_0 = t96;
            *out_eax = (uintptr_t)(&l_20);
            *out_edx = t96;
            {
                l_6c.f_0 = 1u;
                t97 = ((uint32_t)draw_string_right(-128, 0x0u, (uintptr_t)t95, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t96, (uintptr_t)t95, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t98 = ((void *)(*out_ecx));
            t99 = (*out_edx);
            l_34.f_0 = 2u;
            {
                l_30.f_0 = in_edi;
                l_2c.f_0 = in_ebp;
                t100 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b(t98, 2u, (*out_eax), (*out_ebx), t99, &pnx_callee_eax, &pnx_callee_ebx);
            }
            t101 = (uintptr_t)((void *)(*out_ecx));
            t102 = (*out_edx);
            l_38.f_0 = (uint32_t)((uint16_t)t100);
            l_3c.f_0 = (uintptr_t)(&g_103719d4);
            l_40.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uintptr_t)(&l_20);
            *out_edx = t102;
            {
                l_38.f_0 = (uint32_t)((uint16_t)t100);
                l_34.f_0 = 2u;
                l_30.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                t103 = ((uint32_t)fn_10312031(-68, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&l_20), (uintptr_t)(&g_103719d4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103719d4)));
            }
            t104 = (uint32_t)(*out_edx);
            l_44.f_0 = 0x80808080u;
            l_48.f_0 = (uintptr_t)(&l_20);
            t105 = (t104 & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x51u));
            l_4c.f_0 = t105;
            t106 = (t103 & 0xffff0000u) | ((uint16_t)(self->f_14 + 0x4fu));
            l_50.f_0 = t106;
            *out_eax = t106;
            *out_ecx = (uintptr_t)(&l_20);
            *out_edx = t105;
            {
                l_40.f_0 = (uintptr_t)(&l_20);
                l_3c.f_0 = (uintptr_t)(&g_103719d4);
                l_38.f_0 = l_38.f_0;
                l_34.f_0 = 2u;
                l_30.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                t107 = ((XI_AT(-84) draw_string(t106, t105, (uintptr_t)(&l_20), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t108 = ((struct o_10015510_v146 *)(*out_ecx));
            t109 = (*out_edx);
            eax = t107;
            ecx = (uintptr_t)t108;
            edx = t109;
            ebx = in_ebx;
            ebp = 0u;
            edi = (((uint32_t)in_edi | t7) & 0xffff0000u) | ((uint16_t)(self->f_16 + 0x60u));
        L_10208422:;
        E_10208422:;
            l_34.f_0 = ebp;
            *out_eax = eax;
            t110 = self->f_14;
            {
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                t111 = (XI_AT(-56) YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_a(0u, ((struct o_10015510_v146 *)ecx), ebp, (*out_eax), (*out_ebx), edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
            }
            t112 = (*out_edx);
            l_38.f_0 = (uint32_t)((uint16_t)t111);
            l_3c.f_0 = (uintptr_t)(&g_1036f9d0);
            l_40.f_0 = (uintptr_t)(&l_20);
            *out_ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(t110 + 0x32u));
            *out_eax = (uint16_t)t111;
            *out_ecx = (uintptr_t)(&l_20);
            {
                l_38.f_0 = (uint32_t)((uint16_t)t111);
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                pnx_callee_eax = (*out_eax);
                t113 = ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036f9d0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036f9d0)));
            }
            t114 = (uint32_t)(*out_ecx);
            l_44.f_0 = 0x80808080u;
            l_48.f_0 = (uintptr_t)(&l_20);
            l_4c.f_0 = edi;
            t115 = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(t110 + 0x32u));
            l_50.f_0 = t115;
            *out_ecx = t114;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_40.f_0 = (uintptr_t)(&l_20);
                l_3c.f_0 = (uintptr_t)(&g_1036f9d0);
                l_38.f_0 = l_38.f_0;
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                pnx_callee_eax = (*out_eax);
                t116 = ((XI_AT(-84) draw_string(t115, edi, (uintptr_t)(&l_20), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t117 = ((struct o_10015510_v146 *)(*out_ecx));
            t118 = (*out_edx);
            l_54.f_0 = ebp;
            {
                l_50.f_0 = l_50.f_0;
                l_4c.f_0 = l_4c.f_0;
                t119 = (XI_AT(-88) YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step(0u, (void *)t117, ebp, (*out_eax), (*out_ebx), t118, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
            }
            t120 = ((struct o_10015510_v146 *)(*out_ecx));
            t121 = (*out_edx);
            if (((int16_t)t119) <= 0)
            {
                eax = t119;
                ecx = (uintptr_t)t120;
                edx = t121;
                ebx = t116;
                sf = ((int16_t)t119) < 0;
                goto L_10208480;
            }
            eax = t119;
            edx = t121;
            ebx = t116;
        E_10208466:;
            l_34.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
            l_38.f_0 = (uintptr_t)(&g_103715c0);
            l_3c.f_0 = (uintptr_t)(&l_20);
            *out_ebx = ebx;
            *out_eax = (uint32_t)((int16_t)eax);
            *out_ecx = (uintptr_t)(&l_20);
            {
                l_34.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t122 = ((uint32_t)fn_10312031(-64, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_103715c0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_103715c0)));
            }
            t123 = (uint32_t)(*out_ecx);
            l_40.f_0 = 0x80408040u;
            eax = t122;
            ecx = t123;
            loc_40 = 0x80408040u;
            loc_38 = (uintptr_t)(&g_103715c0);
        L_1020849a:;
        E_1020849a:;
            l_44.f_0 = (uintptr_t)(&l_20);
            l_48.f_0 = edi;
            l_4c.f_0 = ebx;
            *out_eax = (uint32_t)eax;
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(&l_20);
            {
                l_3c.f_0 = (uintptr_t)(&l_20);
                l_38.f_0 = loc_38;
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t126 = ((XI_AT(-80) draw_string(ebx, edi, (uintptr_t)(&l_20), loc_40, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t127 = ((struct o_10015510_v146 *)(*out_ecx));
            t128 = (*out_edx);
            eax = t126;
            ecx = (uintptr_t)t127;
            edx = t128;
        L_102084a9:;
        E_102084a9:;
            if (((int32_t)(ebp + 1u)) < 7)
            {
                ebp = ebp + 1u;
                edi = (uint32_t)edi + 0xdu;
                goto L_10208422;
            }
        E_102084b6:;
            ebx = l_28.f_0;
            ebp = l_2c.f_0;
            edi = l_30.f_0;
            loc_24 = (uintptr_t)l_24;
        }
    }
E_102084b9:;
    *out_ebx = ebx;
    *out_esi = loc_24;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10208480:;
E_10208480:;
    if (!sf)
    {
        goto L_102084a9;
    }
E_10208482:;
    l_34.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
    l_38.f_0 = (uintptr_t)(&g_1036c00c);
    l_3c.f_0 = (uintptr_t)(&l_20);
    *out_ebx = ebx;
    *out_eax = (uint32_t)((int16_t)eax);
    *out_ecx = (uintptr_t)(&l_20);
    {
        l_34.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t124 = ((uint32_t)fn_10312031(-64, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036c00c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036c00c)));
    }
    t125 = (uint32_t)(*out_ecx);
    l_40.f_0 = 0x80804040u;
    eax = t124;
    ecx = t125;
    loc_40 = 0x80804040u;
    loc_38 = (uintptr_t)(&g_1036c00c);
    goto L_1020849a;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) YkWndItemCtrlPlntSubB_OnDrawPrimitive(((a0) == 0x10208133u ? 1u : (a0) == 0x10208141u ? 2u : (a0) == 0x10208422u ? 3u : (a0) == 0x10208466u ? 4u : (a0) == 0x10208480u ? 5u : (a0) == 0x10208482u ? 6u : (a0) == 0x1020849au ? 7u : (a0) == 0x102084a9u ? 8u : (a0) == 0x102084b6u ? 9u : (a0) == 0x102084b9u ? 10u : 0u), (struct o_10208120_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_10208120_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
