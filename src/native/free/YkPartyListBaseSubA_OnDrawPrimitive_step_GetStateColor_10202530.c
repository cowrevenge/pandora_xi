/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202530 */
#define XI_TYPED
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_10202530.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "TextInputFiles_GetSettingMapped_101938b0.h"
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step_102028a0.h"
#include "YkPartyListBaseSubA_wraps_DrawTruncated_10202380.h"
#include "YkPartyListBase_DrawLeader_10201ff0.h"
#include "YkPartyListBase_DrawRollPoint_10202440.h"
#include "YkPartyListBase_GetStateColor_102023b0.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "draw_mp_bar_101cb1b0.h"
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
void YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uint32_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    uint32_t l_64;
    uint32_t l_60;
    struct o_10005a40_v6146 l_5c;
    uint32_t l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct x_YmMcb l_20;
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
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_3c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            *out_ebp = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1020254b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            *out_ebp = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10202563;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1020256e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_102025b6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_102025c0;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_102025c8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_3c = l_3c.f_0;
            goto E_102025d1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_3c = l_3c.f_0;
            goto E_10202623;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10202630;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_3c = l_3c.f_0;
            goto E_10202649;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_3c = l_3c.f_0;
            goto E_1020264d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            *out_ebp = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10202688;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_3c = l_3c.f_0;
            goto E_102026e0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_102026ff;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_1020270c;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_24.f_0 = self;
    if (g_104dfd98 == 0)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
        ecx = g_104dfd98;
    E_1020254b:;
        if (((struct o_100342a0_v4 *)arg_0xc)->f_32 != ((struct o_1012af30_v537 *)ecx)->f_3c350)
        {
            eax = ((struct o_100342a0_v4 *)arg_0xc)->f_32;
            edx = ((struct o_1012af30_v537 *)ecx)->f_3c350;
            esi = arg_0xc;
            goto L_10202688;
        }
        eax = ((struct o_100342a0_v4 *)arg_0xc)->f_32;
        edx = ((struct o_1012af30_v537 *)ecx)->f_3c350;
        esi = arg_0xc;
    E_10202563:;
        if (((struct o_1001a8e0_v184 *)esi)->f_34 != 0u)
        {
            goto L_10202688;
        }
    E_1020256e:;
        l_38.f_0 = (uintptr_t)((struct o_10202530_v95 *)esi);
        *out_eax = eax;
        *out_ecx = self;
        t1 = (XI_AT(-60) YkPartyListBase_GetStateColor((uintptr_t)((struct o_10202530_v95 *)esi)));
        t2 = (*out_ecx);
        t3 = ((struct o_10202530_v95 *)esi)->f_30;
        arg_0xc = t1;
        l_38.f_0 = (uintptr_t)(&((struct o_10202530_v95 *)esi)->p_78);
        t4 = ((uint32_t)t2 & 0xffffff00u) | t3;
        l_3c.f_0 = t4;
        l_40.f_0 = arg2 + 7u;
        l_44.f_0 = (uint32_t)((uint32_t)arg1 + 0x1au);
        *out_ebx = arg2;
        *out_edx = arg2 + 7u;
        (XI_AT(-72) CTkTarget_fn_101cb090((uint32_t)arg1 + 0x1au, arg2 + 7u, t4, (uintptr_t)(&((struct o_10202530_v95 *)esi)->p_78), (*out_eax), out_ecx, out_edx));
        t5 = (*out_edx);
        l_48.f_0 = (uintptr_t)(&((struct o_10202530_v95 *)esi)->p_79);
        t6 = ((uint32_t)t5 & 0xffffff00u) | ((struct o_10202530_v95 *)esi)->f_31;
        l_4c.f_0 = t6;
        l_50.f_0 = arg2 + 0x11u;
        l_54.f_0 = (uint32_t)((uint32_t)arg1 + 0x31u);
        *out_ebx = arg2;
        *out_eax = arg2 + 0x11u;
        *out_ecx = (uint32_t)arg1 + 0x31u;
        *out_edx = t6;
        t7 = (uint32_t)(XI_AT(-88) draw_mp_bar((uint32_t)arg1 + 0x31u, arg2 + 0x11u, t6, (uintptr_t)(&((struct o_10202530_v95 *)esi)->p_79), (uint32_t)(*out_eax), out_ecx, out_edx));
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        if (((struct o_10202530_v95 *)esi)->f_50 == 0u)
        {
            eax = t7;
            goto L_102025c8;
        }
        ecx = t8;
        edx = t9;
    E_102025b6:;
        if (((struct o_10202530_v139 *)esi)->f_54 == 0u)
        {
            eax = (uintptr_t)(&((struct o_10202530_v139 *)esi)->f_54);
            goto L_102025c8;
        }
        eax = (uintptr_t)(&((struct o_10202530_v139 *)esi)->f_54);
    E_102025c0:;
        l_38.f_0 = 0x80808080u;
        l_3c.f_0 = eax;
        loc_3c = eax;
    L_102025d1:;
    E_102025d1:;
        l_40.f_0 = arg2;
        l_44.f_0 = arg1;
        *out_edx = edx;
        ((XI_AT(-72) YkPartyListBaseSubA_wraps_DrawTruncated(arg1, arg2, (uintptr_t)((struct o_10202380_2 *)loc_3c), (void *)(uintptr_t)0x80808080u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t10 = (*out_edx);
        t11 = ((struct o_10005a40_v7194 *)esi)->f_28;
        l_38.f_0 = t11;
        l_3c.f_0 = (uintptr_t)(&g_10352ff0);
        l_40.f_0 = (uintptr_t)(&l_20);
        *out_ebx = arg2;
        *out_ecx = (uintptr_t)(&l_20);
        {
            l_38.f_0 = t11;
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
        }
        t12 = ((void *)(*out_ecx));
        l_44.f_0 = 0x3f800000u;
        l_48.f_0 = 0x3f800000u;
        l_4c.f_0 = 0u;
        l_50.f_0 = 0x80808080u;
        l_54.f_0 = (uintptr_t)(&l_20);
        l_58 = (uint32_t)(arg2 + 0xau);
        l_5c.f_0 = (uint32_t)((uint32_t)arg1 + 0x62u);
        *out_eax = (uint32_t)arg1 + 0x62u;
        *out_edx = (uintptr_t)(&l_20);
        {
            l_4c.f_0 = 0u;
            t13 = ((uint32_t)draw_string_right(-96, 0x0u, (uintptr_t)t12, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)arg1 + 0x62u, arg2 + 0xau, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        l_60 = 0u;
        l_64 = 0xaeu;
        *out_ecx = t14;
        *out_edx = t15;
        t16 = TextInputFiles_GetSettingMapped(0xaeu, (*out_eax), (*out_edx), 0xaeu, 0u, out_edx);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (((uint8_t)t16) == 0u)
        {
            edx = t18;
            goto L_10202649;
        }
        eax = t16;
        ecx = t17;
        edx = t18;
    E_10202623:;
        l_38.f_0 = (uintptr_t)((struct o_10202530_v221 *)esi);
        *out_eax = eax;
        *out_edx = edx;
        t19 = YkWndSearchMain_fn_10201eb0((uintptr_t)((struct o_10202530_v221 *)esi));
        t20 = (*out_edx);
        if (((uint8_t)t19) != 0u)
        {
            edx = t20;
            goto L_10202649;
        }
    E_10202630:;
        t21 = ((struct o_1017de20_v2845 *)esi)->f_2c;
        l_38.f_0 = t21;
        l_3c.f_0 = arg2 + 0xau;
        l_40.f_0 = (uint32_t)((uint32_t)arg1 + 0x30u);
        t22 = l_24.f_0;
        *out_ebx = arg2;
        *out_edx = (uint32_t)arg1 + 0x30u;
        (XI_AT(-68) draw_tp_number((uint32_t)arg1 + 0x30u, arg2 + 0xau, t21, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, out_ecx));
        t23 = (*out_edx);
        edx = t23;
        ebp = t22;
    L_1020264d:;
    E_1020264d:;
        t24 = ((struct o_10005a40_v6049 *)esi)->f_24;
        l_38.f_0 = t24;
        l_3c.f_0 = (uintptr_t)(&g_10352ff0);
        l_40.f_0 = (uintptr_t)(&l_20);
        *out_ebx = arg2;
        {
            l_38.f_0 = t24;
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0)));
        }
        l_44.f_0 = 0x3f800000u;
        l_48.f_0 = 0x3f800000u;
        l_4c.f_0 = 0u;
        t25 = arg_0xc;
        l_50.f_0 = t25;
        l_54.f_0 = (uintptr_t)(&l_20);
        l_58 = (uint32_t)(arg2 + 1u);
        l_5c.f_0 = (uint32_t)((uint32_t)arg1 + 0x58u);
        *out_eax = (uintptr_t)(&l_20);
        *out_edx = (uint32_t)arg1 + 0x58u;
        {
            l_4c.f_0 = 0u;
            t26 = draw_string_right(-96, 0x0u, arg2 + 1u, 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)arg1 + 0x58u, arg2 + 1u, t25, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
    L_102026e0:;
    E_102026e0:;
        l_38.f_0 = (uintptr_t)((struct o_10201ed0_v0 *)esi);
        l_3c.f_0 = arg2;
        l_40.f_0 = arg1;
        l_44.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t35 = ((XI_AT(-72) YkPartyListBase_DrawLeader((struct o_10201ff0_0 *)((struct o_10202530_v304 *)ebp), (struct o_10201ff0_1 *)((struct o_10201ed0_v0 *)esi), 0u, arg1, arg2, (*out_ebx), in_fswx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t36 = (*out_edx);
        l_38.f_0 = (uintptr_t)((struct o_10201ed0_v0 *)esi);
        l_3c.f_0 = arg2;
        l_40.f_0 = arg1;
        *out_edx = t36;
        ((XI_AT(-68) YkPartyListBase_DrawRollPoint((struct o_10202440_0 *)((struct o_10202530_v304 *)ebp), arg1, arg2, (struct o_10202440_3 *)((struct o_10201ed0_v0 *)esi), t35, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
        t37 = (*out_edx);
        if (g_106643e8 == 0)
        {
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
        }
        else
        {
            eax = g_106643e8;
            edx = t37;
        E_102026ff:;
            l_38.f_0 = esi;
            l_3c.f_0 = arg2;
            l_40.f_0 = (uint32_t)((uint32_t)arg1 - 0x62u);
            *out_ebx = arg2;
            {
                l_38.f_0 = esi;
                (XI_AT(-68) YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step((uint32_t)arg1 - 0x62u, arg2, 0u, (*out_edi)));
            }
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
        }
    }
E_1020270c:;
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_2c;
    return;
L_102025c8:;
E_102025c8:;
    l_38.f_0 = 0x80808080u;
    l_3c.f_0 = (uint32_t)((uint32_t)esi + 6u);
    edx = (uint32_t)esi + 6u;
    loc_3c = (uint32_t)esi + 6u;
    goto L_102025d1;
L_10202649:;
E_10202649:;
    ebp = l_24.f_0;
    goto L_1020264d;
L_10202688:;
E_10202688:;
    l_38.f_0 = 0u;
    l_3c.f_0 = eax;
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_34.f_0 = in_edi;
        l_30.f_0 = in_esi;
        t28 = chat_get_channel_label_string((void *)(*out_ecx), (*out_eax), (*out_ebx), (*out_edx), eax, 0u, &pnx_callee_eax, out_ecx, out_edx);
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    l_40.f_0 = t28;
    l_44.f_0 = (uintptr_t)(&g_10382120);
    l_48.f_0 = (uintptr_t)(&l_20);
    *out_ebx = in_ebx;
    {
        l_40.f_0 = t28;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-76, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_10382120), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_10382120)));
    }
    l_4c.f_0 = 0x3f800000u;
    l_50.f_0 = 0x3f800000u;
    l_54.f_0 = 0u;
    l_58 = 0x80606060u;
    l_5c.f_0 = (uintptr_t)(&l_20);
    l_60 = (uint32_t)(arg2 + 0xbu);
    l_64 = (uint32_t)((uint32_t)arg1 + 0x69u);
    *out_eax = (uint32_t)arg1 + 0x69u;
    *out_edx = arg2 + 0xbu;
    {
        l_54.f_0 = 0u;
        t31 = ((uint32_t)draw_string_right(-104, 0x0u, (uintptr_t)(&l_20), 0x3f800000u, (uintptr_t)(&l_20), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)arg1 + 0x69u, arg2 + 0xbu, 0x80606060u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t32 = (*out_edx);
    l_38.f_0 = 0x80606060u;
    l_3c.f_0 = (uint32_t)((uint32_t)esi + 6u);
    l_40.f_0 = arg2;
    l_44.f_0 = arg1;
    *out_edx = t32;
    t33 = ((XI_AT(-72) YkPartyListBaseSubA_wraps_DrawTruncated(arg1, arg2, (uint32_t)esi + 6u, (void *)(uintptr_t)0x80606060u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    ebp = self;
    goto L_102026e0;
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
#define YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a16) YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor(((a0) == 0x1020254bu ? 1u : (a0) == 0x10202563u ? 2u : (a0) == 0x1020256eu ? 3u : (a0) == 0x102025b6u ? 4u : (a0) == 0x102025c0u ? 5u : (a0) == 0x102025c8u ? 6u : (a0) == 0x102025d1u ? 7u : (a0) == 0x10202623u ? 8u : (a0) == 0x10202630u ? 9u : (a0) == 0x10202649u ? 10u : (a0) == 0x1020264du ? 11u : (a0) == 0x10202688u ? 12u : (a0) == 0x102026e0u ? 13u : (a0) == 0x102026ffu ? 14u : (a0) == 0x1020270cu ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
