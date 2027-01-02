/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101486b0 */
#define XI_TYPED
#include "CTkPersonaMagic_OnDrawPrimitive_101486b0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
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
uintptr_t CTkPersonaMagic_OnDrawPrimitive(uint32_t pnx_entry, struct o_101484b0_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_101484b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 ((uint16_t *)(uintptr_t)(xi_my + (-36)))
#define l_22 (*(uint16_t *)(uintptr_t)(xi_my + (-34)))
#define l_20 ((uint16_t *)(uintptr_t)(xi_my + (-32)))
#define l_1e (*(uint16_t *)(uintptr_t)(xi_my + (-30)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(void **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct x_XiDateTime **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    uint32_t l_2c;
    uintptr_t l_28;
    uint16_t l_24[1];
    uint16_t l_22;
    uint16_t l_20[1];
    uint16_t l_1e;
    uint32_t l_1c;
    void *l_18;
    struct x_XiDateTime *l_14;
    struct x_YmMcb l_10;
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
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uint32_t loc_1c;
    uintptr_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    void *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_30.f_0;
            *out_esi = l_30.f_0;
            goto E_101486c3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_14 = (uintptr_t)l_14;
            goto E_101486db;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_1c = l_1c;
            loc_14 = (uintptr_t)l_14;
            goto E_10148728;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_1c = l_1c;
            loc_14 = (uintptr_t)l_14;
            goto E_1014873b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_1c = l_1c;
            loc_14 = (uintptr_t)l_14;
            goto E_10148747;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101487c5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101487c8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_1c = l_1c;
            loc_14 = (uintptr_t)l_14;
            goto E_101487d9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_1c = l_1c;
            loc_14 = (uintptr_t)l_14;
            goto E_101487f7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_XiDateTime *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_1c = l_1c;
            loc_14 = (uintptr_t)l_14;
            goto E_101487fa;
        default:
            break;
    }
    l_30.f_0 = in_esi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_30 = in_esi;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_101486c3:;
        l_34.f_0 = 2u;
        *out_eax = eax;
        t4 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
        l_14 = (struct x_XiDateTime *)t4;
        if (t4 == 0)
        {
            eax = t4;
            edx = t4;
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_30 = in_esi;
        }
        else
        {
            eax = t4;
            edx = t4;
            loc_14 = t4;
        E_101486db:;
            l_34.f_0 = in_ebx;
            l_38.f_0 = in_ebp;
            l_3c.f_0 = in_edi;
            t5 = self->f_18;
            t6 = self->f_1a;
            l_24[0] = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t5) + 0xau));
            l_22 = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t5) + 0x82u));
            l_20[0] = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t5) + 0x6eu));
            l_2c = 0u;
            l_1e = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t5) + 0xe6u));
            l_1c = 0x3c0u;
            l_28 = (uintptr_t)(&g_104856e4);
            ecx = 0x3c0u;
            ebx = (((uint32_t)in_ebx | t6) & 0xffff0000u) | ((uint16_t)(((uint16_t)t6) + 0x13u));
            edi = in_edi;
            loc_34 = in_ebx;
            loc_38 = in_ebp;
            loc_3c = in_edi;
            loc_2c = 0u;
            loc_1c = 0x3c0u;
            loc_28 = (uintptr_t)(&g_104856e4);
        L_10148728:;
        E_10148728:;
            t7 = (edi & 0xffff0000u) | (*((uint16_t *)loc_28));
            if ((t7 & 0x8000u) == 0u)
            {
                eax = t7 & 0x8000u;
                edi = t7;
                goto L_10148747;
            }
            eax = t7 & 0x8000u;
            edi = t7;
        E_1014873b:;
            if ((edi & 0x7fffu) == 0u)
            {
                goto L_101487d9;
            }
        L_10148747:;
        E_10148747:;
            l_40.f_0 = 0u;
            t8 = (void *)XI_NARROW(((-(((uint16_t)eax) != 0u)) & 0xff9fe020u) - 0x7f7f7f80u);
            l_18 = t8;
            l_44.f_0 = 0u;
            l_48.f_0 = 0x80808080u;
            l_4c.f_0 = (uint32_t)((uint32_t)((int16_t)ebx));
            t9 = (uint32_t)((int16_t)l_24[(int32_t)((uint32_t)((int16_t)(loc_2c & 1u)))]);
            l_50.f_0 = t9;
            *out_edx = *((uintptr_t *)edx);
            t10 = *(uint32_t *)(ecx + *((uintptr_t *)edx));
            t11 = *((uintptr_t *)edx);
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-84) YmMenuShape_Draw(0u, t10, 0u, t9, (uint32_t)((int16_t)ebx), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t12 = (*out_ecx);
            t13 = (*out_edx);
            l_40.f_0 = (uint32_t)(edi & 0x7fffu);
            l_44.f_0 = (uintptr_t)(&g_10352ff0);
            l_48.f_0 = (uintptr_t)(&l_10);
            *out_ebx = ebx;
            *out_eax = (uintptr_t)(&l_10);
            {
                l_40.f_0 = (uint32_t)(edi & 0x7fffu);
                l_3c.f_0 = l_3c.f_0;
                l_38.f_0 = l_38.f_0;
                pnx_callee_eax = (*out_eax);
                t14 = ((uint32_t)fn_10312031(-76, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_10352ff0)));
            }
            l_4c.f_0 = 0x3f800000u;
            l_50.f_0 = 0x3f800000u;
            l_54.f_0 = 1u;
            t15 = l_18;
            l_58.f_0 = (uintptr_t)t15;
            l_5c.f_0 = (uintptr_t)(&l_10);
            l_60.f_0 = ebx;
            t16 = (t14 & 0xffff0000u) | l_20[(int32_t)((uint32_t)((int16_t)(loc_2c & 1u)))];
            l_64.f_0 = t16;
            {
                l_54.f_0 = 1u;
                ((uint32_t)draw_string_right(-104, 0x0u, (uintptr_t)t15, 0x3f800000u, (uintptr_t)(&l_10), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t16, ebx, (uintptr_t)t15, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            if (!(loc_2c & 1u))
            {
                edi = edi & 0x7fffu;
            }
            else
            {
                edi = edi & 0x7fffu;
            E_101487c5:;
                ebx = (uint32_t)ebx + 0xeu;
            }
        E_101487c8:;
            t17 = l_2c + 1u;
            l_2c = t17;
            eax = t17;
            ecx = l_1c;
            edx = (uintptr_t)l_14;
            loc_34 = l_34.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
            loc_2c = t17;
            loc_28 = l_28;
        L_101487d9:;
        E_101487d9:;
            l_1c = (uint32_t)((uint32_t)ecx + 4u);
            l_28 = (uint32_t)((uint32_t)loc_28 + 2u);
            if (((int32_t)((uint32_t)ecx + 4u)) < 1024)
            {
                loc_1c = (uint32_t)ecx + 4u;
                ecx = (uint32_t)ecx + 4u;
                loc_28 = (uint32_t)loc_28 + 2u;
                goto L_10148728;
            }
        E_101487f7:;
            ebx = loc_34;
            ebp = loc_38;
            edi = loc_3c;
            loc_30 = l_30.f_0;
        }
    }
E_101487fa:;
    *out_ebx = ebx;
    *out_esi = loc_30;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef draw_string_right
#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_1e
#undef l_20
#undef l_22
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
#define CTkPersonaMagic_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) CTkPersonaMagic_OnDrawPrimitive(((a0) == 0x101486c3u ? 1u : (a0) == 0x101486dbu ? 2u : (a0) == 0x10148728u ? 3u : (a0) == 0x1014873bu ? 4u : (a0) == 0x10148747u ? 5u : (a0) == 0x101487c5u ? 6u : (a0) == 0x101487c8u ? 7u : (a0) == 0x101487d9u ? 8u : (a0) == 0x101487f7u ? 9u : (a0) == 0x101487fau ? 10u : 0u), (struct o_101484b0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (struct o_101484b0_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
