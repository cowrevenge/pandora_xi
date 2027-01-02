/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011be10 */
#define XI_TYPED
#include "font_print_string_1011be10.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "font_char_advance_1011d840.h"
#include "font_draw_glyph_1011bba0.h"
#include "font_moji_shape_get_1011bae0.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

uint32_t font_print_string(uint32_t pnx_entry, struct o_100108b0_v159 *self, struct x_menu_conf1 *arg1, uintptr_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uintptr_t machine_edi, struct o_100108b0_v159 *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_8 (*(struct o_10004f10_v370 **)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100be060_v844 l_8;
    struct o_10004f10_v370 *arg_at_8;
    arg_at_8 = (struct o_10004f10_v370 *)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    struct o_100f3c20_6 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011be39;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011be40;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011be52;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011be5b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011be65;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011be6f;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011be76;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011be91;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011bea8;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011beb3;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011bec7;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    t1 = ((struct o_100f3c20_6 *)arg_0x8)->f_0;
    l_8.f_0 = t1;
    l_18.f_0 = in_edi;
    t2 = ((struct o_100f3c20_6 *)arg_0x8)->f_4;
    *(&l_8.f_4) = t2;
    t3 = ((struct o_100f3c20_6 *)arg_0x8);
    arg_0x8 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)t3;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t2;
        t4 = (XI_AT(-28) Gfx_SetAdditiveBlend(0u, &pnx_callee_eax, out_edx));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1011be39:;
    (XI_AT(-28) font_moji_shape_get((uintptr_t)self, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
E_1011be40:;
    edi = (uintptr_t)arg1;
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
    if (((int32_t)((~((uint32_t)ecx)) - 1u)) <= 0)
    {
        goto L_1011bec7;
    }
    ebx = 0u;
L_1011be52:;
E_1011be52:;
    t8 = *((uint8_t *)arg_0x8);
    if (((uint8_t)t8) == 0u)
    {
        goto L_1011bec7;
    }
    eax = arg_0x8;
E_1011be5b:;
    l_1c.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        t9 = menu_cnqframe_fn_1011ce80((uintptr_t)((void *)(*out_ecx)), &arg_at_8, (*out_eax), (*out_edx), out_ecx, out_edx);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1011be65:;
    if (((int16_t)eax) >= 0)
    {
        edi = eax;
    }
    else
    {
        edi = eax;
    E_1011be6f:;
        if (((int16_t)edi) > (-256))
        {
        E_1011be76:;
            t11 = *(uint32_t *)((uintptr_t)(&g_1036c200) - ((intptr_t)(int32_t)(((uint32_t)((int16_t)edi)) << 2u)));
            self->f_64 = t11;
            self->f_48 = t11;
            self->f_2c = t11;
            self->f_10 = t11;
            eax = t11;
            edx = ((uint32_t)((int16_t)edi)) << 2u;
        }
    }
E_1011be91:;
    l_1c.f_0 = 0x3f800000u;
    l_20.f_0 = 0x3f800000u;
    l_24.f_0 = (uintptr_t)(&l_8);
    l_28.f_0 = edi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t12 = ((XI_AT(-44) font_draw_glyph(edi, (struct o_10018370_0 *)(&l_8), 0x3f800000u, 0x3f800000u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = ((void *)(*out_ecx));
    eax = t12;
    ecx = (uintptr_t)t13;
E_1011bea8:;
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_20.f_0 = edi;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&l_8);
    font_char_advance(edi, (uintptr_t)(&l_8), eax, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    ecx = t14;
    edx = t15;
E_1011beb3:;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)(ebx + 1u));
    af = ((ebx ^ (ebx + 1u)) >> 4u) & 1u;
    zf = (ebx + 1u) == 0u;
    sf = ((int32_t)(ebx + 1u)) < 0;
    of = (ebx + 1u) == 0x80000000u;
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
    if (((int32_t)(ebx + 1u)) < ((int32_t)((~((uint32_t)ecx)) - 1u)))
    {
        ebx = ebx + 1u;
        goto L_1011be52;
    }
L_1011bec7:;
E_1011bec7:;
    t16 = l_18.f_0;
    self->f_64 = 0x80808080u;
    self->f_48 = 0x80808080u;
    self->f_2c = 0x80808080u;
    self->f_10 = 0x80808080u;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = t16;
    *out_ebp = l_10.f_0;
    return 0x80808001u;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_print_string(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a17) font_print_string(((a0) == 0x1011be39u ? 1u : (a0) == 0x1011be40u ? 2u : (a0) == 0x1011be52u ? 3u : (a0) == 0x1011be5bu ? 4u : (a0) == 0x1011be65u ? 5u : (a0) == 0x1011be6fu ? 6u : (a0) == 0x1011be76u ? 7u : (a0) == 0x1011be91u ? 8u : (a0) == 0x1011bea8u ? 9u : (a0) == 0x1011beb3u ? 10u : (a0) == 0x1011bec7u ? 11u : 0u), (struct o_100108b0_v159 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (struct o_100108b0_v159 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
