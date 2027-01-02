/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201340 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkNetData_Draw_10201340.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkNetData_Draw_compute_helper_100fcb50.h"
#include "YkNetData_Draw_compute_helper_a_100fcb60.h"
#include "YkNetData_Draw_inner_step_102012d0.h"
#include "YkNetData_YkNetData_compute_for_Draw_100fcb40.h"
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
void YkNetData_Draw(uint32_t pnx_entry, struct o_10201340_1 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10201340_t32 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    uint32_t l_40;
    uint32_t l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10201340_t32 *l_10;
    struct o_10002f00_r l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    void *t18;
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
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    struct o_10201340_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    struct o_10028930_v116 **t40;
    uintptr_t t41;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10201340_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10201356;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            goto E_1020141f;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            goto E_10201423;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            goto E_10201429;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            goto E_1020142d;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            goto E_10201432;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            goto E_10201436;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10201438;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_28 = l_28.f_0;
            goto E_1020149b;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102014b6;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_10 = (struct o_10201340_t32 *)self;
    if (g_104e0af4 == 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
    E_10201356:;
        l_1c.f_0 = in_ebx;
        l_20.f_0 = in_ebp;
        t1 = g_104dfd98 + 0x4638u;
        l_24.f_0 = t1;
        *out_eax = t1;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (YkNetData_YkNetData_compute_for_Draw((struct o_100013c0_t3 *)t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_edx);
        l_28.f_0 = t2;
        l_2c.f_0 = (uintptr_t)(&g_10352ff0);
        l_30.f_0 = (uintptr_t)(&l_c);
        *out_ecx = (uintptr_t)(&l_c);
        *out_edx = t3;
        {
            l_28.f_0 = t2;
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            t4 = ((uint32_t)fn_10312031(-52, 0x0u, (*out_ecx), (uintptr_t)(&l_c), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_c), (uintptr_t)(&g_10352ff0)));
        }
        t5 = ((void *)(*out_ecx));
        t6 = (*out_edx);
        l_24.f_0 = 0x60808080u;
        l_28.f_0 = 0x5du;
        l_2c.f_0 = 0xcu;
        *out_ecx = (uintptr_t)t5;
        *out_edx = t6;
        t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5du, (*out_edx), 0xcu, 0x5du, &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        l_28.f_0 = t7;
        l_2c.f_0 = (uint32_t)((uint32_t)arg2 + 0x10u);
        l_30.f_0 = (uint32_t)((uint32_t)arg1 + 0x3au);
        *out_ecx = t8;
        {
            l_20.f_0 = in_ebp;
            l_1c.f_0 = in_ebx;
            l_18.f_0 = in_edi;
            l_14.f_0 = in_esi;
            l_10 = (struct o_10201340_t32 *)self;
            pnx_callee_eax = (*out_eax);
            t10 = ((XI_AT(-52) draw_string((uint32_t)arg1 + 0x3au, (uint32_t)arg2 + 0x10u, t7, 0x60808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t11 = (*out_ecx);
        l_34.f_0 = 0x60808080u;
        l_38.f_0 = (uintptr_t)(&l_c);
        l_3c = (uint32_t)((uint32_t)arg2 + 0x10u);
        l_40 = (uint32_t)((uint32_t)arg1 + 0x44u);
        *out_ecx = t11;
        *out_edx = (uintptr_t)(&l_c);
        {
            l_30.f_0 = (uint32_t)((uint32_t)arg1 + 0x3au);
            l_2c.f_0 = (uint32_t)((uint32_t)arg2 + 0x10u);
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = 0x60808080u;
            l_20.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-68) draw_string((uint32_t)arg1 + 0x44u, (uint32_t)arg2 + 0x10u, (uintptr_t)(&l_c), 0x60808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t14 = g_104dfd98 + 0x4638u;
        l_44.f_0 = t14;
        *out_eax = t14;
        *out_edx = t13;
        {
            pnx_callee_eax = (*out_eax);
            t15 = (YkNetData_Draw_compute_helper((struct o_1000d400_0 *)t14, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t16 = (*out_edx);
        l_48.f_0 = t15;
        l_4c.f_0 = (uintptr_t)(&g_10352ff0);
        l_50.f_0 = (uintptr_t)(&l_c);
        *out_ebx = (uint32_t)arg1 + 0x44u;
        *out_ecx = (uintptr_t)(&l_c);
        *out_edx = t16;
        {
            l_48.f_0 = t15;
            l_44.f_0 = l_44.f_0;
            l_40 = (uint32_t)((uint32_t)arg1 + 0x44u);
            pnx_callee_eax = (*out_eax);
            t17 = ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&l_c), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_c), (uintptr_t)(&g_10352ff0)));
        }
        t18 = ((void *)(*out_ecx));
        t19 = (*out_edx);
        l_24.f_0 = 0x60808080u;
        l_28.f_0 = 0x5cu;
        l_2c.f_0 = 0xcu;
        *out_ecx = (uintptr_t)t18;
        *out_edx = t19;
        t20 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5cu, (*out_edx), 0xcu, 0x5cu, &pnx_callee_eax, out_ecx, out_edx);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        l_28.f_0 = t20;
        l_2c.f_0 = (uint32_t)((uint32_t)arg2 + 4u);
        l_30.f_0 = (uint32_t)((uint32_t)arg1 + 0x3au);
        *out_ecx = t21;
        {
            l_20.f_0 = in_ebp;
            l_1c.f_0 = in_ebx;
            l_18.f_0 = in_edi;
            l_14.f_0 = in_esi;
            l_10 = (struct o_10201340_t32 *)self;
            pnx_callee_eax = (*out_eax);
            t23 = ((XI_AT(-52) draw_string((uint32_t)arg1 + 0x3au, (uint32_t)arg2 + 4u, t20, 0x60808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t24 = (*out_ecx);
        l_34.f_0 = 0x60808080u;
        l_38.f_0 = (uintptr_t)(&l_c);
        l_3c = (uint32_t)((uint32_t)arg2 + 4u);
        l_40 = (uint32_t)((uint32_t)arg1 + 0x44u);
        *out_ecx = t24;
        *out_edx = (uintptr_t)(&l_c);
        {
            l_30.f_0 = (uint32_t)((uint32_t)arg1 + 0x3au);
            l_2c.f_0 = (uint32_t)((uint32_t)arg2 + 4u);
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = 0x60808080u;
            l_20.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-68) draw_string((uint32_t)arg1 + 0x44u, (uint32_t)arg2 + 4u, (uintptr_t)(&l_c), 0x60808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        t27 = g_104dfd98 + 0x4638u;
        l_44.f_0 = t27;
        *out_eax = t27;
        *out_edx = t26;
        {
            pnx_callee_eax = (*out_eax);
            t28 = (YkNetData_Draw_compute_helper_a((struct o_1004e8d0_v14020 *)t27, &pnx_callee_eax), pnx_callee_eax);
        }
        t29 = (*out_edx);
        if (t28 != 0)
        {
            eax = t28;
            edx = t29;
            esi = t28;
        E_10201423:;
            l_24.f_0 = esi;
            if (((int32_t)esi) >= 30)
            {
                loc_24 = esi;
            E_1020142d:;
                if (((int32_t)esi) >= 60)
                {
                E_10201436:;
                    l_28.f_0 = 1u;
                    loc_28 = 1u;
                }
                else
                {
                E_10201432:;
                    l_28.f_0 = 5u;
                    loc_28 = 5u;
                }
            }
            else
            {
                loc_24 = esi;
            E_10201429:;
                l_28.f_0 = 9u;
                loc_28 = 9u;
            }
        }
        else
        {
            eax = t28;
            edx = t29;
            esi = t28;
        E_1020141f:;
            l_24.f_0 = eax;
            l_28.f_0 = eax;
            loc_24 = eax;
            loc_28 = eax;
        }
    E_10201438:;
        *out_eax = eax;
        t30 = YkNetData_Draw_inner_step((struct o_102012d0_0 *)l_10, loc_28, loc_24);
        l_24.f_0 = 0u;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0x80808080u;
        l_30.f_0 = (uint32_t)((uint32_t)((int16_t)arg2));
        l_34.f_0 = (uint32_t)((uint32_t)((int16_t)arg1));
        *out_edx = (uintptr_t)l_10;
        t31 = *(uintptr_t *)((unsigned char *)l_10 + ((int32_t)t30) * XI_BY(4, 8));
        t32 = l_10;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-56) YmMenuShape_Draw(0u, t31, 0u, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t33 = (*out_ecx);
        t34 = (*out_edx);
        l_24.f_0 = esi;
        l_28.f_0 = (uintptr_t)(&g_10385290);
        l_2c.f_0 = (uintptr_t)(&l_c);
        *out_ebx = arg1;
        *out_eax = (uintptr_t)(&l_c);
        *out_edx = t34;
        {
            l_24.f_0 = esi;
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            pnx_callee_eax = (*out_eax);
            t35 = ((uint32_t)fn_10312031(-48, 0x0u, (*out_ecx), (uintptr_t)(&l_c), (uintptr_t)(&g_10385290), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_c), (uintptr_t)(&g_10385290)));
        }
        t36 = (*out_edx);
        l_30.f_0 = 0x60808080u;
        l_34.f_0 = (uintptr_t)(&l_c);
        l_38.f_0 = (uint32_t)((uint32_t)arg2 + 0xau);
        l_3c = (uint32_t)((uint32_t)arg1 + 0x14u);
        *out_ecx = (uintptr_t)(&l_c);
        *out_edx = t36;
        {
            l_2c.f_0 = (uintptr_t)(&l_c);
            l_28.f_0 = (uintptr_t)(&g_10385290);
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            pnx_callee_eax = (*out_eax);
            t37 = ((XI_AT(-64) draw_string((uint32_t)arg1 + 0x14u, (uint32_t)arg2 + 0xau, (uintptr_t)(&l_c), 0x60808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t38 = (*out_ecx);
        t39 = (*out_edx);
        l_40 = 0u;
        t40 = (get_font_by_index(0u, &pnx_callee_eax), ((struct o_10028930_v116 **)pnx_callee_eax));
        if (t40 == 0)
        {
            ebx = l_1c.f_0;
            ebp = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
        else
        {
            eax = (uintptr_t)t40;
            ebx = l_1c.f_0;
            ebp = l_20.f_0;
            esi = t37;
        E_1020149b:;
            l_1c.f_0 = 0u;
            l_20.f_0 = 0u;
            l_24.f_0 = 0x60808080u;
            t41 = ((uint32_t)((int16_t)arg2)) + 0xau;
            l_28.f_0 = t41;
            l_2c.f_0 = (uint32_t)((uint32_t)((int16_t)esi));
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-48) YmMenuShape_Draw(0u, *(uintptr_t *)((unsigned char *)(*((struct o_10028930_v116 **)eax)) + 20), 0u, (uint32_t)((int16_t)esi), t41, 0x60808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    }
E_102014b6:;
    *out_ebx = ebx;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    return;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkNetData_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) YkNetData_Draw(((a0) == 0x10201356u ? 1u : (a0) == 0x1020141fu ? 2u : (a0) == 0x10201423u ? 3u : (a0) == 0x10201429u ? 4u : (a0) == 0x1020142du ? 5u : (a0) == 0x10201432u ? 6u : (a0) == 0x10201436u ? 7u : (a0) == 0x10201438u ? 8u : (a0) == 0x1020149bu ? 9u : (a0) == 0x102014b6u ? 10u : 0u), (struct o_10201340_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
