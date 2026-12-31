/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007df60 */
#define XI_TYPED
#include "cmd_autotarget_1007df60.h"

/* not converted yet: system_message_show_formatted */
#ifdef XI_JUDGE32
#include "system_message_show_formatted_100a1ab0.h"
#ifdef XI_STACK
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t system_message_show_formatted(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define system_message_show_formatted(sp, ...) (system_message_show_formatted)(__VA_ARGS__)
#endif
/* not converted yet: gcConfSet2 */
#ifdef XI_JUDGE32
#include "gcConfSet2_100e46a0.h"
#ifdef XI_STACK
#define gcConfSet2(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(gcConfSet2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define gcConfSet2(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(gcConfSet2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t gcConfSet2(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcConfSet2(sp, ...) (gcConfSet2)(__VA_ARGS__)
#endif
/* not converted yet: gcConfFlagGet */
#ifdef XI_JUDGE32
#include "gcConfFlagGet_100e47c0.h"
#define gcConfFlagGet(a0) ((uintptr_t)(uint32_t)(gcConfFlagGet)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t gcConfFlagGet(uintptr_t);
#endif
uint32_t cmd_autotarget(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(uintptr_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uint32_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v111 *)(uintptr_t)(xi_my + (-84)))
#else
    uintptr_t l_68;
    uint32_t l_64;
    uintptr_t l_60;
    uint32_t l_5c;
    uint32_t l_58;
    struct o_10077ed0_v111 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007df7a;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007df87;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007dfa9;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007dfcb;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007dfe6;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007dfeb;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007dfef;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007e022;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007e034;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007e039;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007e03d;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_5c;
            in_esi = l_58;
            *out_edi = l_5c;
            *out_esi = l_58;
            goto E_1007e071;
        default:
            break;
    }
E_1007df60:;
    l_58 = in_esi;
    l_5c = in_edi;
    l_60 = 5u;
    *out_edx = in_edx;
    t1 = gcConfFlagGet(5u);
    t2 = (*out_edx);
    if (g_1047d490 == 2u)
    {
        goto L_1007dfcb;
    }
    eax = t1;
    edx = t2;
E_1007df7a:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1007dfa9;
    }
E_1007df87:;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x7fu;
    l_60 = (uintptr_t)(&l_54);
    *out_edx = edx;
    system_message_show_formatted(-100, 0x0u, (uintptr_t)(&l_54), in_df, in_ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return arg3;
L_1007dfa9:;
E_1007dfa9:;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x80u;
    l_60 = (uintptr_t)(&l_54);
    *out_edx = edx;
    system_message_show_formatted(-100, 0x0u, (uintptr_t)(&l_54), in_df, in_ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return arg3;
L_1007dfcb:;
E_1007dfcb:;
    t5 = ((struct o_10078260_v91 *)g_103551e0)->f_4;
    esi = t5;
    edi = (uintptr_t)(&g_10357d7c);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
        edx = t5;
    }
    else
    {
        edx = t5;
    E_1007dfe6:;
        eax = ((-cf) + 1u) - cf;
    }
E_1007dfeb:;
    if (eax != 0)
    {
        goto L_1007e022;
    }
E_1007dfef:;
    l_60 = eax;
    l_64 = 5u;
    *out_edx = edx;
    gcConfSet2(-104, 5u, eax, &pnx_callee_eax, out_ecx);
    t6 = (*out_edx);
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x7fu;
    l_68 = (uintptr_t)(&l_54);
    *out_edx = t6;
    system_message_show_formatted(-108, 0x0u, (uintptr_t)(&l_54), in_df, in_ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return arg3;
L_1007e022:;
E_1007e022:;
    esi = edx;
    edi = (uintptr_t)(&g_1034f488);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
    E_1007e034:;
        eax = ((-cf) + 1u) - cf;
    }
E_1007e039:;
    if (eax != 0)
    {
        goto L_1007e071;
    }
E_1007e03d:;
    l_60 = 1u;
    l_64 = 5u;
    *out_edx = edx;
    gcConfSet2(-104, 5u, 1u, &pnx_callee_eax, out_ecx);
    t8 = (*out_edx);
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x80u;
    l_68 = (uintptr_t)(&l_54);
    *out_edx = t8;
    system_message_show_formatted(-108, 0x0u, (uintptr_t)(&l_54), in_df, in_ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return arg3;
L_1007e071:;
E_1007e071:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return -arg3;
    return (uint32_t)eax;
}

#undef system_message_show_formatted
#undef gcConfSet2
#undef gcConfFlagGet
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_autotarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a16) cmd_autotarget(((a0) == 0x1007df7au ? 1u : (a0) == 0x1007df87u ? 2u : (a0) == 0x1007dfa9u ? 3u : (a0) == 0x1007dfcbu ? 4u : (a0) == 0x1007dfe6u ? 5u : (a0) == 0x1007dfebu ? 6u : (a0) == 0x1007dfefu ? 7u : (a0) == 0x1007e022u ? 8u : (a0) == 0x1007e034u ? 9u : (a0) == 0x1007e039u ? 10u : (a0) == 0x1007e03du ? 11u : (a0) == 0x1007e071u ? 12u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
