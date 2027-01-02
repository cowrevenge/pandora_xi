/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317c51 */
#define XI_TYPED
#include "free_setlocale_get_all_10317c51_10317c51.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317510_10317510.h"
#include "fn_10320960_10320960.h"

/* not converted yet: free_strcats_10317e25 */
#ifdef XI_JUDGE32
#include "free_strcats_10317e25_10317e25.h"
#ifdef XI_STACK
#define free_strcats_10317e25(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_strcats_10317e25)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_strcats_10317e25(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_strcats_10317e25)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_strcats_10317e25(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define free_strcats_10317e25(sp, ...) (free_strcats_10317e25)(__VA_ARGS__)
#endif
uintptr_t free_setlocale_get_all_10317c51(uint32_t pnx_entry, void *self, uintptr_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10317c51_9 *machine_ebx, uintptr_t machine_edi, struct o_10317c51_11 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    struct x_menu_conf1 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10317c61;
        case 2:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10317c6b;
        case 3:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10317c71;
        case 4:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10317c93;
        case 5:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10317c9d;
        case 6:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10317cad;
        case 7:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10317cba;
        case 8:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10317cc1;
        case 9:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10317cc3;
        case 10:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10317cd8;
        case 11:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10317ce3;
        case 12:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10317ceb;
        case 13:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10317cf1;
        case 14:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10317cfc;
        default:
            break;
    }
    if (g_103d0734.f_0 != 0)
    {
        eax = (uintptr_t)g_103d0734.f_0;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)g_103d0734.f_0;
    E_10317c61:;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            t1 = ((struct x_menu_conf1 *)(XI_AT(-24) fn_10312fd6(0x351u, out_ecx)));
        }
        t2 = (*out_edx);
        eax = (uintptr_t)t1;
        edx = t2;
    E_10317c6b:;
        g_103d0734.f_0 = ((struct x_menu_conf1 *)eax);
        ecx = 0x351u;
    }
E_10317c71:;
    t3 = *((uint8_t *)eax);
    *((uint8_t *)eax) = (uint8_t)0u;
    *out_ecx = ecx;
    {
        l_1c.f_0 = *(&g_103d0734.f_8);
        l_18.f_0 = (uintptr_t)(&g_1034f918);
        l_14.f_0 = g_103d0740.a_0[0].f_0;
        t4 = free_strcats_10317e25(-40, (*out_ecx), (uintptr_t)g_103d0734.f_0, 3u, (uintptr_t)((uint8_t *)eax), (*out_edi), edx, (*out_esi), out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)g_103d0734.f_0, 3u);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10317c93:;
    ebx = (uintptr_t)(&g_103d0740);
    ebp = 1u;
    esi = (uintptr_t)(&g_103d0740);
    edi = (uintptr_t)(&g_1034f918);
L_10317c9d:;
E_10317c9d:;
    *out_ecx = ecx;
    t7 = fn_10317510(0u, (uintptr_t)g_103d0734.f_0, (uintptr_t)(&g_1034a2b4), eax, (uintptr_t *)(*out_ecx), (uintptr_t *)(*out_edi), edx, eax, edx, &pnx_callee_edi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10317cad:;
    t10 = ((struct o_10317c51_v131 *)esi)[1].f_0;
    *out_edi = edi;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = fn_10320960(0u, ((struct o_10317c51_v135 *)ebx)->a_0[0].f_0, (struct o_100df7c0_4 *)t10, in_cf, eax, (struct o_10001520_v178 *)(*out_ecx), eax, out_edx);
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    t14 = (*out_edi);
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = (uintptr_t)((((struct o_10317c51_v131 *)esi) + (1)));
    edi = t14;
E_10317cba:;
    if (eax != 0)
    {
    E_10317cc1:;
        ebp = 0u;
    }
E_10317cc3:;
    t15 = ((struct o_n22995 *)((unsigned char *)((struct o_10317c51_v151 *)esi) - 4))->f_0;
    *out_ecx = ecx;
    {
        l_1c.f_0 = t15;
        l_18.f_0 = edi;
        l_14.f_0 = ((struct o_10317c51_v151 *)esi)->f_0;
        t16 = free_strcats_10317e25(-40, (*out_ecx), (uintptr_t)g_103d0734.f_0, 3u, eax, (*out_edi), edx, (*out_esi), out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)g_103d0734.f_0, 3u);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    ebx = (uintptr_t)((struct o_10317c51_v151 *)esi);
E_10317cd8:;
    if (esi < (uintptr_t)(&g_103d0770))
    {
        goto L_10317c9d;
    }
E_10317ce3:;
    if (ebp != 0)
    {
        goto L_10317cf1;
    }
E_10317ceb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)g_103d0734.f_0;
L_10317cf1:;
E_10317cf1:;
    t19 = (uintptr_t)g_103d0734.f_0;
    (XI_AT(-8) fn_10312eed((void *)ecx, t19, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    loc_4 = t19;
E_10317cfc:;
    t20 = (uintptr_t)g_103d0734.f_0;
    g_103d0734.f_0 = 0;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return *((uintptr_t *)&g_103d0740.p_c);
}

#undef free_strcats_10317e25
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_setlocale_get_all_10317c51(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) free_setlocale_get_all_10317c51(((a0) == 0x10317c61u ? 1u : (a0) == 0x10317c6bu ? 2u : (a0) == 0x10317c71u ? 3u : (a0) == 0x10317c93u ? 4u : (a0) == 0x10317c9du ? 5u : (a0) == 0x10317cadu ? 6u : (a0) == 0x10317cbau ? 7u : (a0) == 0x10317cc1u ? 8u : (a0) == 0x10317cc3u ? 9u : (a0) == 0x10317cd8u ? 10u : (a0) == 0x10317ce3u ? 11u : (a0) == 0x10317cebu ? 12u : (a0) == 0x10317cf1u ? 13u : (a0) == 0x10317cfcu ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10317c51_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10317c51_11 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20))))
