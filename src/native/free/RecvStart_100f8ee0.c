/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8ee0 */
#define XI_TYPED
#include "RecvStart_100f8ee0.h"
#include "Acter_reset_message_list_10093e30.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "fn_10312090_10312090.h"
#include "system_message_show_formatted_100a1ab0.h"

/* not converted yet: ntSysChatPrint */
#ifdef XI_JUDGE32
#include "ntSysChatPrint_100d9b20.h"
#ifdef XI_STACK
#define ntSysChatPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(ntSysChatPrint)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define ntSysChatPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(ntSysChatPrint)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t ntSysChatPrint(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ntSysChatPrint(sp, ...) (ntSysChatPrint)(__VA_ARGS__)
#endif
uint32_t RecvStart(uint32_t pnx_entry, uintptr_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_10023010_1 *machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    uint32_t l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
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
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100f8f20;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100f8f2d;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100f8f34;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100f8f42;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100f8f50;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100f8f5e;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100f8f6c;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100f8f7a;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100f8f86;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100f8fcf;
        default:
            break;
    }
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    t1 = arg_0xc;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_60.f_0 = 0xfu;
    l_64 = (uint32_t)(t1 + 0xeu);
    l_68.f_0 = (uintptr_t)(((void *)&l_54.a_c[5]));
    *out_edx = in_edx;
    t2 = fn_10312090((struct o_10001520_v178 *)(((void *)&l_54.a_c[5])), t1 + 0xeu, 0xfu, (uintptr_t)(((void *)&l_54.a_c[5])), (*out_edx), out_edx);
    t3 = (*out_edx);
    *((uint8_t *)((unsigned char *)&l_54.a_c[8] + 3)) = (uint8_t)0u;
    l_6c.f_0 = (uintptr_t)(((void *)&l_54.a_c[5]));
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((void *)&l_54.a_c[5]));
        t4 = ((XI_AT(-112) chat_sender_is_blacklisted((uintptr_t)(((void *)&l_54.a_c[5])), reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        edx = t6;
        goto L_100f8fcf;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t1;
    edi = t1 + 0xeu;
E_100f8f20:;
    if (((((uint32_t)eax & 0xffffff00u) | ((struct o_100f8ee0_v86 *)esi)->f_1d) - 1u) > 5u)
    {
        eax = (((uint32_t)eax & 0xffffff00u) | ((struct o_100f8ee0_v86 *)esi)->f_1d) - 1u;
        goto L_100f8fcf;
    }
    eax = (((uint32_t)eax & 0xffffff00u) | ((struct o_100f8ee0_v86 *)esi)->f_1d) - 1u;
E_100f8f2d:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100f8f34;
        case 1:
            goto L_100f8f42;
        case 2:
            goto L_100f8f50;
        case 3:
            goto L_100f8f5e;
        case 4:
            goto L_100f8f6c;
        case 5:
            goto L_100f8f7a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f8f34:;
E_100f8f34:;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0xfu)) << 0);
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x65u;
L_100f8f86:;
E_100f8f86:;
    l_60.f_0 = (uintptr_t)(&l_54);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_54);
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-100) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ((XI_AT(-100) Acter_reset_message_list((struct o_10093e30_0 *)t8, t10, &pnx_callee_eax)), (uint32_t)pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_64 = (uint32_t)((uint32_t)esi + 0x1eu);
    l_68.f_0 = (uintptr_t)(&g_1034f7e0);
    l_6c.f_0 = 0u;
    l_70.f_0 = 0u;
    l_74.f_0 = 0u;
    l_78.f_0 = 0u;
    t13 = arg_0xc;
    l_7c.f_0 = t13;
    *out_eax = t13;
    *out_ecx = t11;
    *out_edx = t12;
    {
        l_64 = (uint32_t)((uint32_t)esi + 0x1eu);
        pnx_callee_eax = (*out_eax);
        t14 = ntSysChatPrint(-128, 0x0u, 0u, 0u, (uintptr_t)(&g_1034f7e0), t13, 0u, 0u, 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t13, 0u, 0u, 0u, 0u, (uintptr_t)(&g_1034f7e0));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    l_80.f_0 = 0x10u;
    l_84.f_0 = edi;
    l_88.f_0 = (uintptr_t)(&g_104df910);
    *out_edx = t16;
    t17 = fn_10312090((struct o_10001520_v178 *)(&g_104df910), edi, 0x10u, t14, (*out_edx), out_edx);
    t18 = (uint32_t)(*out_edx);
    g_104df91f = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return ((uint32_t)t17 & 0xffffff00u) | 1u;
L_100f8f42:;
E_100f8f42:;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x10u)) << 0);
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x66u;
    goto L_100f8f86;
L_100f8f50:;
E_100f8f50:;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x1cu)) << 0);
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x121u;
    goto L_100f8f86;
L_100f8f5e:;
E_100f8f5e:;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x1fu)) << 0);
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x121u;
    goto L_100f8f86;
L_100f8f6c:;
E_100f8f6c:;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0xdu)) << 0);
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x92u;
    goto L_100f8f86;
L_100f8f7a:;
E_100f8f7a:;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0xeu)) << 0);
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x64u;
    goto L_100f8f86;
L_100f8fcf:;
E_100f8fcf:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef ntSysChatPrint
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
#undef l_80
#undef l_84
#undef l_88

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvStart(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) RecvStart(((a0) == 0x100f8f20u ? 1u : (a0) == 0x100f8f2du ? 2u : (a0) == 0x100f8f34u ? 3u : (a0) == 0x100f8f42u ? 4u : (a0) == 0x100f8f50u ? 5u : (a0) == 0x100f8f5eu ? 6u : (a0) == 0x100f8f6cu ? 7u : (a0) == 0x100f8f7au ? 8u : (a0) == 0x100f8f86u ? 9u : (a0) == 0x100f8fcfu ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10023010_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
