/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206640 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TextEntryPromptMenu_OnDrawPrimitive_10206640.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "Font_MeasureText_1011cf70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndPasswd_OnDrawPrimitive_10206740.h"
#include "mojishadow_10129f00.h"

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
uintptr_t TextEntryPromptMenu_OnDrawPrimitive(uint32_t pnx_entry, struct o_10206640_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10206640_1 *machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint16_t *)(uintptr_t)(xi_my + (-132)))
#define l_82 (*(uint16_t *)(uintptr_t)(xi_my + (-130)))
#define l_80 (*(struct o_n23252 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_100013c0_t3 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10008020_v122 l_88;
    uint16_t l_84;
    uint16_t l_82;
    struct o_n23252 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    struct o_10131b70_v120 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_10206676;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_1020667b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_10206682;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_102066d6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_102066db;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_102066e0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_102066e9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_102066f9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_102066fe;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_10206703;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_10206708;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_10206712;
        default:
            break;
    }
    l_8c.f_0 = in_ebx;
    l_90.f_0 = in_esi;
    l_94.f_0 = in_edi;
    l_98.f_0 = (uintptr_t)(&l_88);
    t1 = *(struct o_10131b70_v120 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_88.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_88.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_84 = (uint16_t)0u;
    l_82 = (uint16_t)0u;
    *out_edx = in_edx;
    (XI_AT(-156) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_88), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    if (((int32_t)self->a_0[0].f_14_4) < 1)
    {
        eax = self->a_0[0].f_14_4;
        edx = t2;
        goto L_102066d6;
    }
    eax = self->a_0[0].f_14_4;
    edx = t2;
E_10206676:;
    if (((int32_t)eax) >= 3)
    {
        goto L_102066db;
    }
E_1020667b:;
    ecx = g_103854c4.a_0_4[(int32_t)((uint32_t)eax)];
L_10206682:;
E_10206682:;
    l_98.f_0 = 0u;
    l_9c.f_0 = ecx;
    l_a0.f_0 = 0xbu;
    *out_eax = eax;
    *out_ecx = ecx;
    t3 = StringPageDestroyAll((void *)(*out_ecx), ecx, (*out_edx), 0xbu, ecx, &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_ecx);
    l_9c.f_0 = t3;
    l_a0.f_0 = (uintptr_t)(&l_80);
    *out_ebx = (uintptr_t)self;
    *out_ecx = t4;
    *out_edx = (uintptr_t)(&l_80);
    {
        l_98.f_0 = 0u;
        l_94.f_0 = in_edi;
        l_90.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-164, 0x0u, (*out_ecx), (uintptr_t)(&l_80), t3, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), t3));
    }
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    l_a4.f_0 = 0u;
    l_a8.f_0 = (uintptr_t)(&l_80);
    t7 = (uint32_t)(XI_AT(-172) Font_MeasureText((uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (uintptr_t)(&l_80), out_ecx, out_edx));
    l_ac.f_0 = 0x80808080u;
    t8 = l_88.f_0_2;
    t9 = ((struct o_10008020_v122 *)((unsigned char *)&l_88.f_0_4 + 2))->f_0_2;
    l_88.f_0_2 = (uint16_t)((uint16_t)(t8 + 4u));
    l_b0.f_0 = 0u;
    l_b4.f_0 = (uintptr_t)(&l_80);
    t10 = ((uint32_t)((int16_t)t9)) + 4u;
    l_b8.f_0 = t10;
    t11 = (uint32_t)((int16_t)(t8 + 4u));
    l_bc.f_0 = t11;
    {
        l_a8.f_0 = (uintptr_t)(&l_80);
        l_a4.f_0 = 0u;
        l_a0.f_0 = (uintptr_t)(&l_80);
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = 0u;
        l_94.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-192) mojishadow(t11, t10, (uintptr_t)(&l_80), 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    esi = t7;
L_10206712:;
E_10206712:;
    t13 = ((struct o_10008020_v122 *)((unsigned char *)&l_88.f_0_4 + 2))->f_0_4 + 4u;
    l_98.f_0 = t13;
    t14 = esi + l_88.f_0_4;
    l_9c.f_0 = t14;
    *out_edx = t13;
    t15 = l_88.f_0_4;
    t16 = (XI_AT(-160) YkWndPasswd_OnDrawPrimitive((struct o_10206740_0 *)self, t14, t13, t15, (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t17 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return t16;
L_102066d6:;
E_102066d6:;
    if (((int32_t)eax) < 3)
    {
        goto L_102066e9;
    }
L_102066db:;
E_102066db:;
    if (((int32_t)eax) >= 6)
    {
        goto L_102066e9;
    }
E_102066e0:;
    ecx = g_103854c4.a_0_4[(int32_t)((uint32_t)eax)];
    goto L_10206682;
L_102066e9:;
E_102066e9:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    }
    else
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    E_102066f9:;
        if (eax == 2u)
        {
            goto L_10206703;
        }
    E_102066fe:;
        if (eax != 3u)
        {
            goto L_10206708;
        }
    L_10206703:;
    E_10206703:;
        eax = 1u;
    }
L_10206708:;
E_10206708:;
    t12 = g_103854c4.a_0_1[(int32_t)((uint32_t)eax)];
    esi = t12;
    goto L_10206712;
    return 0u;
}

#undef fn_10312031
#undef l_80
#undef l_82
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextEntryPromptMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) TextEntryPromptMenu_OnDrawPrimitive(((a0) == 0x10206676u ? 1u : (a0) == 0x1020667bu ? 2u : (a0) == 0x10206682u ? 3u : (a0) == 0x102066d6u ? 4u : (a0) == 0x102066dbu ? 5u : (a0) == 0x102066e0u ? 6u : (a0) == 0x102066e9u ? 7u : (a0) == 0x102066f9u ? 8u : (a0) == 0x102066feu ? 9u : (a0) == 0x10206703u ? 10u : (a0) == 0x10206708u ? 11u : (a0) == 0x10206712u ? 12u : 0u), (struct o_10206640_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10206640_1 *)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
