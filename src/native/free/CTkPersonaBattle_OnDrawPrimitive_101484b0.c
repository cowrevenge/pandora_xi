/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101484b0 */
#define XI_TYPED
#include "CTkPersonaBattle_OnDrawPrimitive_101484b0.h"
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
uintptr_t CTkPersonaBattle_OnDrawPrimitive(uint32_t pnx_entry, struct o_101484b0_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_101484b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c ((uint16_t *)(uintptr_t)(xi_my + (-44)))
#define l_2a (*(uint16_t *)(uintptr_t)(xi_my + (-42)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c ((uint16_t *)(uintptr_t)(xi_my + (-28)))
#define l_1a (*(uint16_t *)(uintptr_t)(xi_my + (-26)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-20)))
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
    struct o_10005a40_v6146 l_34;
    struct o_100013c0_t3 l_30;
    uint16_t l_2c[1];
    uint16_t l_2a;
    struct o_10005a40_v6146 l_28;
    uint32_t l_24;
    uintptr_t l_20;
    uint16_t l_1c[1];
    uint16_t l_1a;
    uint32_t l_18;
    struct o_10001520_v178 *l_14;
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
    uint32_t loc_18;
    uintptr_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_30.f_0;
            *out_esi = l_30.f_0;
            goto E_101484c3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_14 = (uintptr_t)l_14;
            goto E_101484d9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_14 = (uintptr_t)l_14;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            goto E_1014851e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_14 = (uintptr_t)l_14;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            goto E_10148523;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_14 = (uintptr_t)l_14;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            goto E_10148528;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_14 = (uintptr_t)l_14;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            goto E_1014852c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_14 = (uintptr_t)l_14;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            goto E_1014853e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014855b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014856e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014857a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101485fa;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_101485ff;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_10148610;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_1014862e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_18 = l_18;
            loc_14 = (uintptr_t)l_14;
            goto E_10148631;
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
    E_101484c3:;
        l_34.f_0 = 2u;
        *out_eax = eax;
        *out_edx = edx;
        t4 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
        t5 = (*out_edx);
        l_14 = (struct o_10001520_v178 *)t4;
        if (t4 == 0)
        {
            eax = t4;
            edx = t5;
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_30 = in_esi;
        }
        else
        {
            eax = t4;
            loc_14 = t4;
        E_101484d9:;
            l_34.f_0 = in_ebx;
            l_38.f_0 = in_ebp;
            l_3c.f_0 = in_edi;
            t6 = self->f_18;
            l_1c[0] = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t6) + 0xau));
            l_2c[0] = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t6) + 0x6eu));
            t7 = g_10456a28;
            l_1a = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t6) + 0x82u));
            t8 = ((struct o_10001240_v326 *)t7)->f_18_1;
            l_2a = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t6) + 0xe6u));
            l_24 = 0u;
            if (((int8_t)t8) >= 0)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | t6;
                edx = ((struct o_10001240_v326 *)t7)->f_8_4;
                goto L_10148528;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | t6;
            edx = ((struct o_10001240_v326 *)t7)->f_8_4;
        E_1014851e:;
            if (edx == 2u)
            {
                goto L_1014852c;
            }
        E_10148523:;
            if (edx == 3u)
            {
                goto L_1014852c;
            }
        L_10148528:;
        E_10148528:;
            if (edx == 0)
            {
                goto L_1014853e;
            }
        L_1014852c:;
        E_1014852c:;
            l_2c[0] = (uint16_t)((uint16_t)((uint32_t)eax + 0x78u));
            l_2a = (uint16_t)((uint16_t)((uint32_t)eax + 0xf0u));
        L_1014853e:;
        E_1014853e:;
            l_18 = 0x344u;
            t9 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(self->f_1a + 0x13u));
            l_28.f_0 = t9;
            l_20 = (uintptr_t)(&g_104856a6);
            ecx = 0x344u;
            edx = t9;
            edi = in_edi;
            loc_34 = in_ebx;
            loc_38 = in_ebp;
            loc_3c = in_edi;
            loc_24 = 0u;
            loc_18 = 0x344u;
            loc_28 = t9;
            loc_20 = (uintptr_t)(&g_104856a6);
        L_1014855b:;
        E_1014855b:;
            t10 = (edi & 0xffff0000u) | (*((uint16_t *)loc_20));
            if ((t10 & 0x8000u) == 0u)
            {
                eax = t10 & 0x8000u;
                edi = t10;
                goto L_1014857a;
            }
            eax = t10 & 0x8000u;
            edi = t10;
        E_1014856e:;
            if ((edi & 0x7fffu) == 0u)
            {
                goto L_10148610;
            }
        L_1014857a:;
        E_1014857a:;
            l_40.f_0 = 0u;
            l_44.f_0 = 0u;
            l_48.f_0 = 0x80808080u;
            t11 = ((-(((uint16_t)eax) != 0u)) & 0xff9fe020u) - 0x7f7f7f80u;
            l_4c.f_0 = (uint32_t)((uint32_t)((int16_t)edx));
            t12 = (uint32_t)((int16_t)l_1c[(int32_t)((uint32_t)((int16_t)(loc_24 & 1u)))]);
            l_50.f_0 = t12;
            *out_eax = ((struct o_100013c0_t3 *)loc_14)->f_0;
            *out_edx = loc_14;
            t13 = ((struct o_100013c0_t3 *)loc_14)->f_0;
            {
                pnx_callee_eax = (*out_eax);
                t14 = (XI_AT(-84) YmMenuShape_Draw(0u, *(uintptr_t *)(ecx + t13), 0u, t12, (uint32_t)((int16_t)edx), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t15 = (*out_edx);
            l_40.f_0 = (uint32_t)(edi & 0x7fffu);
            l_44.f_0 = (uintptr_t)(&g_10352ff0);
            l_48.f_0 = (uintptr_t)(&l_10);
            *out_ebx = t11;
            *out_ecx = (uintptr_t)(&l_10);
            {
                l_40.f_0 = (uint32_t)(edi & 0x7fffu);
                l_3c.f_0 = l_3c.f_0;
                l_38.f_0 = l_38.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-76, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_10352ff0)));
            }
            t16 = (*out_ecx);
            l_4c.f_0 = 0x3f800000u;
            l_50.f_0 = 0x3f800000u;
            l_54.f_0 = 1u;
            l_58.f_0 = t11;
            l_5c.f_0 = (uintptr_t)(&l_10);
            t17 = l_28.f_0;
            l_60.f_0 = t17;
            t18 = (void *)XI_NARROW(((uint32_t)t16 & 0xffff0000u) | l_2c[(int32_t)((uint32_t)((int16_t)(loc_24 & 1u)))]);
            l_64.f_0 = (uintptr_t)t18;
            {
                l_54.f_0 = 1u;
                ((uint32_t)draw_string_right(-104, 0x0u, (uintptr_t)t18, 0x3f800000u, (uintptr_t)(&l_10), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t18, t17, t11, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            if (!(loc_24 & 1u))
            {
                edi = edi & 0x7fffu;
                loc_28 = l_28.f_0;
            }
            else
            {
                edi = edi & 0x7fffu;
            E_101485fa:;
                t19 = (uint32_t)l_28.f_0 + 0xeu;
                l_28.f_0 = t19;
                loc_28 = t19;
            }
        E_101485ff:;
            t20 = l_24 + 1u;
            l_24 = t20;
            eax = t20;
            ecx = l_18;
            edx = loc_28;
            loc_34 = l_34.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
            loc_24 = t20;
            loc_20 = l_20;
        L_10148610:;
        E_10148610:;
            l_18 = (uint32_t)((uint32_t)ecx + 4u);
            l_20 = (uint32_t)((uint32_t)loc_20 + 2u);
            if (((int32_t)((uint32_t)ecx + 4u)) < 960)
            {
                loc_18 = (uint32_t)ecx + 4u;
                ecx = (uint32_t)ecx + 4u;
                loc_20 = (uint32_t)loc_20 + 2u;
                goto L_1014855b;
            }
        E_1014862e:;
            ebx = loc_34;
            ebp = loc_38;
            edi = loc_3c;
            loc_30 = l_30.f_0;
        }
    }
E_10148631:;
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
#undef l_1a
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2a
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
#define CTkPersonaBattle_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) CTkPersonaBattle_OnDrawPrimitive(((a0) == 0x101484c3u ? 1u : (a0) == 0x101484d9u ? 2u : (a0) == 0x1014851eu ? 3u : (a0) == 0x10148523u ? 4u : (a0) == 0x10148528u ? 5u : (a0) == 0x1014852cu ? 6u : (a0) == 0x1014853eu ? 7u : (a0) == 0x1014855bu ? 8u : (a0) == 0x1014856eu ? 9u : (a0) == 0x1014857au ? 10u : (a0) == 0x101485fau ? 11u : (a0) == 0x101485ffu ? 12u : (a0) == 0x10148610u ? 13u : (a0) == 0x1014862eu ? 14u : (a0) == 0x10148631u ? 15u : 0u), (struct o_101484b0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (struct o_101484b0_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
