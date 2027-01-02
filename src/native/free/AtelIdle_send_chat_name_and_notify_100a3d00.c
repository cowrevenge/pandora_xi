/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3d00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "AtelIdle_send_chat_name_and_notify_100a3d00.h"
#include "AtelIdle_send_chat_name_and_notify_get_member_helper_1014e1c0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gmtell_close_window_100a3ed0.h"
#include "gmtell_open_from_text_100a3f10.h"
#include "player_get_display_name_100a3ea0.h"
#include "send_0x0B6_chat_name_100e3570.h"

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
uintptr_t AtelIdle_send_chat_name_and_notify(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#else
    struct o_10005a40_v6732 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_100013c0_t3 l_100;
    struct o_100013c0_t3 l_fc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    struct o_100a3d00_v105 *t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_100a3d00_v105 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_100a3d11;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_100a3d16;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_100a3d1e;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_100a3d2a;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_100a3d37;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100a3d4b;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100a3d55;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100a3d5e;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_100a3dac;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100a3e09;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100a3e3e;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_100a3e69;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_100a3e70;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_100a3e75;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100a3e82;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_100a3e89;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100a3e92;
        default:
            break;
    }
    eax = (uintptr_t)(((struct o_10485bb4 *)&g_10485a78.p_13c));
    ecx = ((uint32_t)self & 0xffffff00u) | g_10487e48;
L_100a3d11:;
E_100a3d11:;
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_100a3d1e;
    }
E_100a3d16:;
    if (((uint8_t)ecx) != 0u)
    {
        goto L_100a3dac;
    }
L_100a3d1e:;
E_100a3d1e:;
    if (((int32_t)((uint32_t)eax + 0x140u)) < (uintptr_t)(&g_104860b4))
    {
        eax = (uint32_t)eax + 0x140u;
        goto L_100a3d11;
    }
E_100a3d2a:;
    if (g_10487f0c == 0)
    {
        goto L_100a3e69;
    }
    eax = g_10487f0c;
E_100a3d37:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t14 = (AtelIdle_send_chat_name_and_notify_get_member_helper((struct o_1014e1c0_0 *)g_10487f14, &pnx_callee_eax), pnx_callee_eax);
    }
    t15 = (*out_edx);
    if (((uint16_t)t14) == 0u)
    {
        goto L_100a3e92;
    }
    eax = t14;
    edx = t15;
E_100a3d4b:;
    if (((uint16_t)eax) == 0xffu)
    {
        goto L_100a3e09;
    }
E_100a3d55:;
    if (((int16_t)eax) < 0)
    {
        goto L_100a3e09;
    }
E_100a3d5e:;
    t16 = ((struct o_n22031 *)&((struct o_10485a90 *)&g_10485a78.a_18[0])->a_0[(int32_t)((uint32_t)g_10487f10)])->a_0[(int32_t)((uint32_t)((int16_t)eax))];
    l_104.f_0 = t16;
    t17 = ((struct o_10485a90 *)&g_10485a78.a_18[0])->a_0[(int32_t)((uint32_t)g_10487f10)].a_0[0];
    l_108.f_0 = t17;
    *out_ecx = t17;
    *out_edx = t16;
    t18 = g_10487f10;
    {
        pnx_callee_eax = (uint32_t)t18 * 0x140u;
        t19 = (player_get_display_name(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_10c.f_0 = t19;
    l_110.f_0 = 0x86u;
    l_114.f_0 = 9u;
    *out_ecx = t20;
    t22 = StringPageDestroyAll((void *)(*out_ecx), 0x86u, (*out_edx), 9u, 0x86u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_ecx);
    l_110.f_0 = t22;
    l_114.f_0 = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_100);
    {
        l_10c.f_0 = l_10c.f_0;
        l_108.f_0 = l_108.f_0;
        l_104.f_0 = l_104.f_0;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-280, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t22, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t22));
    }
    t24 = (uint32_t)(*out_edx);
    edx = t24;
L_100a3e3e:;
E_100a3e3e:;
    l_104.f_0 = (uintptr_t)(&l_100);
    l_108.f_0 = 0u;
    l_10c.f_0 = 3u;
    t33 = (struct o_100a3d00_v105 *)((r_10485a78 + ((int32_t)((uint32_t)g_10487f10)) * XI_BY(320, 332)));
    l_110.f_0 = (uintptr_t)t33;
    *out_ecx = (uintptr_t)t33;
    *out_edx = edx;
    t34 = g_10487f10;
    {
        l_100.f_0 = l_100.f_0;
        t35 = (XI_AT(-276) send_0x0B6_chat_name(0u, (struct o_10067bf0_v13 *)(&l_100), (struct o_10067bf0_v13 *)t33, 3u, 0u, 0u, 0u, 0u, t34, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    *out_edx = t37;
    {
        pnx_callee_eax = t35;
        pnx_callee_ebx = reg_ebx;
        reg_eax = ((XI_AT(0) gmtell_close_window(&pnx_callee_eax, &pnx_callee_ebx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return reg_eax;
L_100a3dac:;
E_100a3dac:;
    t1 = ((struct o_10485a90 *)&g_10485a78.a_18[0])->a_0[(int32_t)((uint32_t)g_10487f10)].a_0[0];
    l_104.f_0 = t1;
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = g_10487f10;
    {
        pnx_callee_eax = (uint32_t)t2 * 0x140u;
        t3 = (player_get_display_name(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_108.f_0 = t3;
    l_10c.f_0 = 0x84u;
    l_110.f_0 = 9u;
    *out_ecx = t4;
    t6 = StringPageDestroyAll((void *)(*out_ecx), 0x84u, (*out_edx), 9u, 0x84u, &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_ecx);
    l_10c.f_0 = t6;
    l_110.f_0 = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_100);
    {
        l_108.f_0 = l_108.f_0;
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-276, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t6, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t6));
    }
    t8 = (uint32_t)(*out_edx);
    l_114.f_0 = (uintptr_t)(&l_100);
    l_118.f_0 = 0u;
    l_11c.f_0 = 3u;
    t9 = (struct o_100a3d00_v105 *)((r_10485a78 + ((int32_t)((uint32_t)g_10487f10)) * XI_BY(320, 332)));
    l_120.f_0 = (uintptr_t)t9;
    *out_ecx = (uintptr_t)t9;
    *out_edx = t8;
    t10 = g_10487f10;
    {
        l_110.f_0 = (uintptr_t)(&l_100);
        t11 = (XI_AT(-292) send_0x0B6_chat_name(0u, (struct o_10067bf0_v13 *)(&l_100), (struct o_10067bf0_v13 *)t9, 3u, 0u, 0u, 0u, 0u, t10, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_edx = t13;
    {
        pnx_callee_eax = t11;
        pnx_callee_ebx = reg_ebx;
        reg_eax = ((XI_AT(0) gmtell_close_window(&pnx_callee_eax, &pnx_callee_ebx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return reg_eax;
L_100a3e09:;
E_100a3e09:;
    t25 = ((struct o_10485a90 *)&g_10485a78.a_18[0])->a_0[(int32_t)((uint32_t)g_10487f10)].a_0[0];
    l_104.f_0 = t25;
    *out_ecx = t25;
    *out_edx = edx;
    t26 = g_10487f10;
    {
        pnx_callee_eax = (uint32_t)t26 * 0x140u;
        t27 = (player_get_display_name(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    l_108.f_0 = t27;
    l_10c.f_0 = 0x85u;
    l_110.f_0 = 9u;
    *out_ecx = t28;
    t30 = StringPageDestroyAll((void *)(*out_ecx), 0x85u, (*out_edx), 9u, 0x85u, &pnx_callee_eax, out_ecx, out_edx);
    t31 = (*out_ecx);
    l_10c.f_0 = t30;
    l_110.f_0 = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_100);
    {
        l_108.f_0 = l_108.f_0;
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-276, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t30, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t30));
    }
    t32 = (uint32_t)(*out_edx);
    edx = t32;
    goto L_100a3e3e;
L_100a3e69:;
E_100a3e69:;
    eax = (uintptr_t)(((struct o_10485bb4 *)&g_10485a78.p_13c));
    ecx = 0u;
L_100a3e70:;
E_100a3e70:;
    if ((*((uint8_t *)eax)) != 0u)
    {
        goto L_100a3e89;
    }
E_100a3e75:;
    if (((int32_t)((uint32_t)eax + 0x140u)) < (uintptr_t)(&g_104860b4))
    {
        eax = (uint32_t)eax + 0x140u;
        ecx = (uint32_t)ecx + 1u;
        goto L_100a3e70;
    }
E_100a3e82:;
    return reg_eax;
L_100a3e89:;
E_100a3e89:;
    l_104.f_0 = ecx;
    {
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        pnx_callee_eax = reg_eax;
        (XI_AT(-264) gmtell_open_from_text(0u, (void *)(*out_ecx), ecx, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_100a3e92:;
E_100a3e92:;
    return reg_eax;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_send_chat_name_and_notify(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) AtelIdle_send_chat_name_and_notify(((a0) == 0x100a3d11u ? 1u : (a0) == 0x100a3d16u ? 2u : (a0) == 0x100a3d1eu ? 3u : (a0) == 0x100a3d2au ? 4u : (a0) == 0x100a3d37u ? 5u : (a0) == 0x100a3d4bu ? 6u : (a0) == 0x100a3d55u ? 7u : (a0) == 0x100a3d5eu ? 8u : (a0) == 0x100a3dacu ? 9u : (a0) == 0x100a3e09u ? 10u : (a0) == 0x100a3e3eu ? 11u : (a0) == 0x100a3e69u ? 12u : (a0) == 0x100a3e70u ? 13u : (a0) == 0x100a3e75u ? 14u : (a0) == 0x100a3e82u ? 15u : (a0) == 0x100a3e89u ? 16u : (a0) == 0x100a3e92u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
