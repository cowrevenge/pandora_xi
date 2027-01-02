/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ddcb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndBazarMessage_OnDrawPrimitive_101ddcb0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "FsTextInput_get_language_10190140.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YkWndSearchMain_fn_1020b4b0_1020b4b0.h"
#include "YmMenuShape_Draw_1011fb60.h"

/* not converted yet: YkWndBazarMessage_draw_text_line */
#ifdef XI_JUDGE32
#include "YkWndBazarMessage_draw_text_line_101ca250.h"
#ifdef XI_STACK
#define YkWndBazarMessage_draw_text_line(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(YkWndBazarMessage_draw_text_line)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define YkWndBazarMessage_draw_text_line(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(YkWndBazarMessage_draw_text_line)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t YkWndBazarMessage_draw_text_line(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndBazarMessage_draw_text_line(sp, ...) (YkWndBazarMessage_draw_text_line)(__VA_ARGS__)
#endif
uintptr_t YkWndBazarMessage_OnDrawPrimitive(uint32_t pnx_entry, struct o_101ddcb0_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_101ddcb0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_248 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(uint32_t *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_100013c0_t3 l_248;
    struct o_100013c0_t3 l_244;
    struct o_10005a40_v6732 l_240;
    struct o_10005a40_v6732 l_23c;
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6732 l_228;
    struct o_10005a40_v6146 l_224;
    struct o_100013c0_t3 l_220;
    struct o_10005a40_v6146 l_21c;
    struct o_10005a40_v6146 l_218;
    uint32_t l_214;
    struct o_102e5039_v51 l_210;
    struct o_102e5039_v51 l_20c;
    struct o_10005a40_v6146 l_208;
    struct o_10005a40_v6146 l_204;
    struct x_menu_conf1 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_204;
    uintptr_t loc_208;
    uint32_t loc_214;
    uintptr_t loc_218;
    uintptr_t loc_21c;
    uint32_t loc_220;
    uintptr_t loc_224;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_1012bf60_v5 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_101a5af0_v740 *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_224.f_0;
            in_esi = l_220.f_0;
            in_ebp = l_21c.f_0;
            in_ebx = l_218.f_0;
            loc_214 = l_214;
            *out_ebp = l_21c.f_0;
            *out_ebx = l_218.f_0;
            *out_edi = l_224.f_0;
            *out_esi = l_220.f_0;
            goto E_101ddcfa;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_224.f_0;
            in_esi = l_220.f_0;
            in_ebp = l_21c.f_0;
            in_ebx = l_218.f_0;
            loc_214 = l_214;
            *out_ebp = l_21c.f_0;
            *out_ebx = l_218.f_0;
            *out_edi = l_224.f_0;
            *out_esi = l_220.f_0;
            goto E_101ddd0a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            loc_204 = l_204.f_0;
            goto E_101ddd1d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_224 = l_224.f_0;
            loc_220 = l_220.f_0;
            loc_21c = l_21c.f_0;
            loc_218 = l_218.f_0;
            loc_214 = l_214;
            loc_208 = l_208.f_0;
            loc_204 = l_204.f_0;
            goto E_101ddd23;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_224 = l_224.f_0;
            loc_220 = l_220.f_0;
            loc_21c = l_21c.f_0;
            loc_218 = l_218.f_0;
            loc_214 = l_214;
            loc_208 = l_208.f_0;
            loc_204 = l_204.f_0;
            goto E_101ddd2b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_224 = l_224.f_0;
            loc_220 = l_220.f_0;
            loc_21c = l_21c.f_0;
            loc_218 = l_218.f_0;
            loc_214 = l_214;
            loc_208 = l_208.f_0;
            loc_204 = l_204.f_0;
            goto E_101ddd35;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_224 = l_224.f_0;
            loc_220 = l_220.f_0;
            loc_21c = l_21c.f_0;
            loc_218 = l_218.f_0;
            loc_214 = l_214;
            loc_208 = l_208.f_0;
            loc_204 = l_204.f_0;
            goto E_101ddd80;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101dddf9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            loc_204 = l_204.f_0;
            goto E_101dde12;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            loc_204 = l_204.f_0;
            goto E_101dde18;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101dde2c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_208 = l_208.f_0;
            loc_204 = l_204.f_0;
            goto E_101dde4e;
        default:
            break;
    }
    l_218.f_0 = in_ebx;
    l_21c.f_0 = in_ebp;
    l_220.f_0 = in_esi;
    l_224.f_0 = in_edi;
    l_228.f_0 = (uintptr_t)(&l_210);
    t1 = *(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_210.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_210.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_20c.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_20c.f_0_4 + 2)) = (uint16_t)0u;
    (XI_AT(-556) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_210), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t2 = l_210.f_0_4 + 4u;
    l_214 = t2;
    if (self->a_0[0].f_16_1 != 2u)
    {
        ebp = (l_20c.f_0_4 - l_210.f_0_4) - 8u;
        loc_214 = t2;
    }
    else
    {
        loc_214 = t2;
    E_101ddcfa:;
        l_214 = (uint32_t)(loc_214 + 0x10u);
        ebp = 0x14fu;
        loc_214 = loc_214 + 0x10u;
    }
E_101ddd0a:;
    l_208.f_0 = 0u;
    t3 = ((struct o_10008020_v122 *)((unsigned char *)&l_210.f_0_4 + 2))->f_0_4 + 4u;
    l_204.f_0 = t3;
    edx = 0u;
    ebx = t3;
    loc_218 = in_ebx;
    loc_21c = in_ebp;
    loc_220 = in_esi;
    loc_224 = in_edi;
    loc_208 = 0u;
    loc_204 = t3;
L_101ddd23:;
E_101ddd23:;
    if (((uint32_t)((int8_t)self->a_0[0].f_14_1)) != ((uint32_t)edx))
    {
        goto L_101ddd80;
    }
    eax = (uint32_t)((int8_t)self->a_0[0].f_14_1);
E_101ddd2b:;
    if (self->f_378 == 0)
    {
        goto L_101ddd80;
    }
    ecx = (uintptr_t)self->f_378;
E_101ddd35:;
    l_228.f_0 = 1u;
    l_22c.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
    l_230.f_0 = (uint32_t)((uint32_t)((int16_t)ebx));
    l_234.f_0 = (uint32_t)((uint32_t)((int16_t)loc_214));
    *out_edx = (uint32_t)((int16_t)ebp);
    {
        l_234.f_0 = (uint32_t)((uint32_t)((int16_t)loc_214));
        l_230.f_0 = (uint32_t)((uint32_t)((int16_t)ebx));
        l_22c.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
        l_228.f_0 = 1u;
        pnx_callee_eax = eax;
        t4 = (XI_AT(-568) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)ecx, (*out_esi), (struct o_101c6060_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t5 = (uint32_t)(*out_edx);
    l_238.f_0 = t4;
    *out_edx = t5;
    {
        l_238.f_0 = t4;
        pnx_callee_eax = t4;
        t6 = (XI_AT(-572) XiTextInputContext_getDisplayString(0u, (uintptr_t)self->f_378, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t7 = (uint32_t)(*out_edx);
    l_23c.f_0 = t6;
    *out_edx = t7;
    XI_CALL_AT(-548, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)self->f_378, (uintptr_t)0u, 6u, (uintptr_t)t6, (uintptr_t)l_238.f_0, (uintptr_t)l_234.f_0, (uintptr_t)l_230.f_0, (uintptr_t)l_22c.f_0, (uintptr_t)1u);
    t8 = (uint32_t)(*out_edx);
    t9 = self->f_378;
    t9->f_6a8 = (uint32_t)((uint32_t)((int16_t)loc_214));
    t10 = ((uint32_t)((int16_t)ebx)) - 0x88u;
    t11 = l_204.f_0;
    t9->f_6ac = t10;
    edx = t8;
    ebx = t11;
L_101dddf9:;
E_101dddf9:;
    l_204.f_0 = (uint32_t)((uint32_t)ebx + 0x10u);
    t22 = (uint32_t)l_208.f_0 + 1u;
    t23 = (uint32_t)l_208.f_0;
    l_208.f_0 = t22;
    if (((int32_t)(t23 + 1u)) < 3)
    {
        loc_204 = (uint32_t)ebx + 0x10u;
        ebx = (uint32_t)ebx + 0x10u;
        loc_208 = t22;
        goto L_101ddd1d;
    }
    eax = t22;
E_101dde12:;
    if (self->a_0[0].f_16_1 == 2u)
    {
    E_101dde18:;
        t24 = (uint32_t)((int8_t)self->a_0[0].f_17_1);
        l_228.f_0 = t24;
        *out_eax = t24;
        *out_edx = edx;
        t25 = YkWndSearchMain_fn_1020b4b0((struct o_1020b4a0_0 *)g_10664494, (*out_edx), t24, &pnx_callee_eax);
        t26 = (*out_edx);
        if (t25 == 0)
        {
            eax = t25;
            edx = t26;
        }
        else
        {
            eax = t25;
        E_101dde2c:;
            l_228.f_0 = 0u;
            l_22c.f_0 = 0u;
            l_230.f_0 = 0x80808080u;
            t27 = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_210.f_0_4 + 2))->f_0_2)) + 8u;
            l_234.f_0 = t27;
            t28 = ((uint32_t)((int16_t)l_210.f_0_2)) + 8u;
            l_238.f_0 = t28;
            *out_eax = eax;
            *out_edx = t28;
            {
                pnx_callee_eax = (*out_eax);
                t29 = (XI_AT(-572) YmMenuShape_Draw(0u, eax, 0u, t28, t27, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        }
    }
E_101dde4e:;
    *out_ebx = l_218.f_0;
    *out_esi = l_220.f_0;
    *out_edi = l_224.f_0;
    *out_ebp = l_21c.f_0;
    *out_edx = edx;
    return eax;
L_101ddd1d:;
E_101ddd1d:;
    edx = loc_208;
    loc_218 = l_218.f_0;
    loc_21c = l_21c.f_0;
    loc_220 = l_220.f_0;
    loc_224 = l_224.f_0;
    loc_214 = l_214;
    goto L_101ddd23;
L_101ddd80:;
E_101ddd80:;
    l_228.f_0 = 0u;
    l_22c.f_0 = 1u;
    l_230.f_0 = 0x200u;
    l_234.f_0 = (uintptr_t)(&l_200);
    t12 = (uintptr_t)(((unsigned char *)self + XI_BY(0x1a, 0x32) + ((int32_t)((uint32_t)edx)) * XI_BY(41, 81) + ((int32_t)((uint32_t)((int8_t)self->a_0[0].f_16_1))) * XI_BY(123, 247)));
    edi = t12;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t13 = (~((uint32_t)ecx)) - 1u;
    l_238.f_0 = t13;
    l_23c.f_0 = t12;
    t14 = g_10662d40;
    (XI_AT(-576) FsTextInput_convertToString((struct o_101b7280_0 *)t14, 0x200u, 1u, 0u, t12, t13, (uintptr_t)(&l_200), out_edx));
    t15 = (*out_ecx);
    l_228.f_0 = 0x200u;
    edi = (uintptr_t)(&l_200);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t16 = (~((uint32_t)ecx)) - 1u;
    l_22c.f_0 = t16;
    l_230.f_0 = (uintptr_t)(&l_200);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-564) FsTextInput_get_language(0u, (uintptr_t)(&l_200), t16, in_df, (*out_ebp), (*out_ebx), (*out_edi), (uintptr_t)(&l_200), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_10001520_v178 *)(*out_esi), 0x200u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    t19 = ((uint32_t)t17 & 0xffffff00u) | (self->a_0[0].f_16_1 == 1u);
    l_234.f_0 = t19;
    l_238.f_0 = 0x80808080u;
    l_23c.f_0 = (uintptr_t)(&l_200);
    l_240.f_0 = ebx;
    t20 = l_214;
    l_244.f_0 = t20;
    l_248.f_0 = ebp;
    *out_edx = t20;
    ((uint32_t)YkWndBazarMessage_draw_text_line(-588, (uintptr_t)(&l_200), (uintptr_t)(&l_200), 0x80808080u, t19, ebp, t20, ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t21 = (*out_edx);
    edx = t21;
    goto L_101dddf9;
    return 0u;
}

#undef YkWndBazarMessage_draw_text_line
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c
#undef l_240
#undef l_244
#undef l_248

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) YkWndBazarMessage_OnDrawPrimitive(((a0) == 0x101ddcfau ? 1u : (a0) == 0x101ddd0au ? 2u : (a0) == 0x101ddd1du ? 3u : (a0) == 0x101ddd23u ? 4u : (a0) == 0x101ddd2bu ? 5u : (a0) == 0x101ddd35u ? 6u : (a0) == 0x101ddd80u ? 7u : (a0) == 0x101dddf9u ? 8u : (a0) == 0x101dde12u ? 9u : (a0) == 0x101dde18u ? 10u : (a0) == 0x101dde2cu ? 11u : (a0) == 0x101dde4eu ? 12u : 0u), (struct o_101ddcb0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (a16), (struct o_101ddcb0_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
