/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb9d0 */
#define XI_TYPED
#include "YkWndFriendMenuMess_OnKeyDown_101eb9d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndFriendMenuMess_fn_101eacf0_101eacf0.h"
#include "YkWndMessageList_YkWndMessageList_Open_10200be0.h"
#include "YkWndMessage_YkWndMessage_menu_msgline_a_101ffb60.h"
#include "gcFriendConditionSearch_100e81a0.h"
#include "operator_delete_10311bf0.h"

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
void YkWndFriendMenuMess_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eb9df;
        case 2:
            in_eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eb9eb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eb9f0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eb9f8;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eba07;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eba0e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101eba38;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101eba4b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101eba5a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eba64;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eba6a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eba7c;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eba80;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eba8b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101eba95;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebaa8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebab7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebabb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebac5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebad8;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebadc;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebae9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebaed;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebafc;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebaff;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebb0e;
        default:
            break;
    }
    if (g_10663684 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101ebb0e;
    }
    ecx = g_10663684;
E_101eb9df:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101ebb0e;
    }
E_101eb9eb:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (YkWndFriendMenuMess_fn_101eacf0((struct o_101eacf0_0 *)((struct o_101eb880_13 *)ecx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101eb9f0:;
    if (eax == 0)
    {
        goto L_101ebaff;
    }
E_101eb9f8:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 3u)
    {
        goto L_101ebaff;
    }
E_101eba07:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_101eba0e;
        case 1:
            goto L_101eba80;
        case 2:
            goto L_101ebabb;
        case 3:
            goto L_101ebaed;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_101eba0e:;
E_101eba0e:;
    t21 = eax;
    edi = (uint32_t)t21 + 0x3cu;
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
    t22 = (~((uint32_t)ecx)) - 1u;
    edi = (uintptr_t)(&g_1036f9b0);
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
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
    t23 = (t22 + (~((uint32_t)ecx))) + 3u;
    *out_eax = t23;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = t22;
        t24 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(t23), &pnx_callee_eax, out_ecx, out_edx));
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    ebx = (uint32_t)t21 + 0x3cu;
    loc_10 = t23;
E_101eba38:;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_18.f_0 = (uintptr_t)(&g_1036f9b0);
        l_14.f_0 = ebx;
        l_10.f_0 = loc_10;
        pnx_callee_eax = (*out_eax);
        t27 = ((uint32_t)fn_10312031(-36, 0x0u, (*out_ecx), eax, (uintptr_t)(&g_1036f9a8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, eax, (uintptr_t)(&g_1036f9a8)));
    }
    esi = eax;
    eax = t27;
E_101eba4b:;
    *out_eax = (uint32_t)eax;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t28 = g_10662d40;
    t29 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t30 = XI_CALL_AT(-12, (uintptr_t)((struct o_10017f10_v227 *)t29)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)t28, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_101eba5a:;
    if (esi == 0)
    {
        goto L_101ebaff;
    }
E_101eba64:;
    *out_eax = eax;
    t33 = (uint32_t)(XI_AT(-12) operator_delete(esi, &pnx_callee_eax, out_ecx));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_101eba6a:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t35 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381fd8), (*out_esi), out_edx));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_101eba7c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_101eba80:;
E_101eba80:;
    if (((struct o_1005e290_0 *)eax)->f_1 != 0u)
    {
        goto L_101ebb0e;
    }
E_101eba8b:;
    if (g_10663ab8 == 0)
    {
        goto L_101ebaff;
    }
    ecx = (uintptr_t)g_10663ab8;
E_101eba95:;
    t14 = ((struct o_101eb9d0_v405 *)eax)->f_20;
    t15 = ((struct o_101eb9d0_v405 *)eax)->f_c;
    t16 = ((struct o_101eb9d0_v405 *)eax)->f_8;
    *out_edx = t15;
    t17 = (uint32_t)(XI_AT(-20) YkWndMessage_YkWndMessage_menu_msgline_a((struct o_101ffb60_0 *)((struct o_101eb9d0_v409 *)ecx), t16, t15, t14, (*out_ebx), (*out_edi), (*out_esi), in_zf));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_101ebaa8:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t19 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381fd8), (*out_esi), out_edx));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_101ebab7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_101ebabb:;
E_101ebabb:;
    if (g_10663abc == 0)
    {
        goto L_101ebaff;
    }
    ecx = g_10663abc;
E_101ebac5:;
    t7 = ((struct o_101eb9d0_v432 *)eax)->f_20;
    t8 = ((struct o_101eb9d0_v432 *)eax)->f_c;
    t9 = ((struct o_101eb9d0_v432 *)eax)->f_8;
    *out_eax = t9;
    *out_edx = t8;
    t10 = (XI_AT(-20) YkWndMessageList_YkWndMessageList_Open((struct o_10200be0_0 *)((struct x_YkWndMessageList *)ecx), t9, t8, t7, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_101ebad8:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101ebaff;
    }
E_101ebadc:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t12 = (XI_AT(-12) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, 0x7au, 0x7au >> 8, 0x7au >> 16, &pnx_callee_eax, out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_101ebae9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_101ebaed:;
E_101ebaed:;
    t4 = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)eax)->f_2);
    *out_eax = (uintptr_t)((struct o_10023bd0_v525 *)eax);
    *out_edx = edx;
    t5 = gcFriendConditionSearch(t4, (uintptr_t)c_101ebb30, out_ecx, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101ebafc:;
L_101ebaff:;
E_101ebaff:;
    *out_eax = eax;
    *out_edx = edx;
    t37 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381fd8), (*out_esi), out_edx));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
L_101ebb0e:;
E_101ebb0e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMess_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a19) YkWndFriendMenuMess_OnKeyDown(((a0) == 0x101eb9dfu ? 1u : (a0) == 0x101eb9ebu ? 2u : (a0) == 0x101eb9f0u ? 3u : (a0) == 0x101eb9f8u ? 4u : (a0) == 0x101eba07u ? 5u : (a0) == 0x101eba0eu ? 6u : (a0) == 0x101eba38u ? 7u : (a0) == 0x101eba4bu ? 8u : (a0) == 0x101eba5au ? 9u : (a0) == 0x101eba64u ? 10u : (a0) == 0x101eba6au ? 11u : (a0) == 0x101eba7cu ? 12u : (a0) == 0x101eba80u ? 13u : (a0) == 0x101eba8bu ? 14u : (a0) == 0x101eba95u ? 15u : (a0) == 0x101ebaa8u ? 16u : (a0) == 0x101ebab7u ? 17u : (a0) == 0x101ebabbu ? 18u : (a0) == 0x101ebac5u ? 19u : (a0) == 0x101ebad8u ? 20u : (a0) == 0x101ebadcu ? 21u : (a0) == 0x101ebae9u ? 22u : (a0) == 0x101ebaedu ? 23u : (a0) == 0x101ebafcu ? 24u : (a0) == 0x101ebaffu ? 25u : (a0) == 0x101ebb0eu ? 26u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
