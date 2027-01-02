/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238c60 */
#define XI_TYPED
#include "CIwServMenu_OnDrawPrimitive_10238c60.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "mojishadow_10129f00.h"

uint32_t CIwServMenu_OnDrawPrimitive(uint32_t pnx_entry, struct o_10238c60_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, struct o_10238c60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10008020_v122 l_8;
    struct o_10008020_v122 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10131b70_v120 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_10076ff0_v2252 *t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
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
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10238c96;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebp = machine_ebp;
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
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10238ca6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebp = machine_ebp;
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
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10238cab;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebp = machine_ebp;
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
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10238cb7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10238cc3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10238ccd;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10238cde;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10238d20;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_8);
    t1 = self->f_8;
    l_8.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0u;
    l_4.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    t2 = (XI_AT(-32) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    if (self->f_14 == 1u)
    {
        eax = t2;
        ecx = self->f_14;
        ebp = 0u;
    }
    else
    {
        ecx = self->f_14;
    E_10238c96:;
        t3 = xi_divs(self->f_34, 0x1eu);
        t4 = xi_mods(self->f_34, 0x1eu);
        if (((int32_t)t4) <= 15)
        {
            eax = t3;
            ebp = 0u;
        }
        else
        {
            eax = t3;
        E_10238ca6:;
            ebp = 1u;
        }
    }
E_10238cab:;
    t5 = self->f_34 + 1u;
    self->f_34 = t5;
    if (ecx == 1u)
    {
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
        edx = t5;
    E_10238cb7:;
        l_1c.f_0 = 0u;
        t6 = self->f_38;
        t7 = ((struct o_10076ff0_v2252 *)(XI_AT(-32) XiTextInputContext_getString((struct o_101c5e50_0 *)t6, 0u, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx)));
        t8 = (*out_ecx);
        eax = (uintptr_t)t7;
        ecx = t8;
        edx = (uintptr_t)(&self->p_18);
    L_10238cc3:;
    E_10238cc3:;
        t9 = *((uint8_t *)eax);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t9);
        if (((uint8_t)t9) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t9;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_10238cc3;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | t9;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
E_10238ccd:;
    edi = (uintptr_t)(&self->p_18);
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
            uint8_t a = (uint8_t)eax;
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
    if ((~((uint32_t)ecx)) == 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_10238d20;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_10238cde:;
    t10 = ((uint32_t)ecx & 0xffffff00u) | (ebp != 0u);
    l_1c.f_0 = t10;
    l_20.f_0 = 0x100u;
    t11 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2))))) + 4u;
    l_24.f_0 = t11;
    t12 = ((uint32_t)((int16_t)l_8.f_0_2)) + 0x10u;
    l_28.f_0 = t12;
    edi = (uintptr_t)(&self->p_18);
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
    t13 = (~((uint32_t)ecx)) - 1u;
    l_2c.f_0 = t13;
    l_30.f_0 = (uintptr_t)(&self->p_18);
    *out_edx = (uintptr_t)(&self->p_18);
    XI_CALL_AT(-24, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)self->f_38, (uintptr_t)0u, 6u, (uintptr_t)(&self->p_18), (uintptr_t)t13, (uintptr_t)t12, (uintptr_t)t11, (uintptr_t)0x100u, (uintptr_t)t10);
    t14 = (*out_edx);
    t15 = self->f_34 + 1u;
    t16 = l_18.f_0;
    self->f_34 = t15;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = t16;
    *out_ebp = l_10.f_0;
    *out_edx = t14;
    return t15;
L_10238d20:;
E_10238d20:;
    l_1c.f_0 = 0x80808080u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0x3eu;
    l_28.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = ecx;
    t17 = StringPageDestroyAll((void *)(*out_ecx), 0x3eu, (*out_edx), 8u, 0x3eu, &pnx_callee_eax, out_ecx, out_edx);
    t18 = (*out_ecx);
    l_24.f_0 = t17;
    t19 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2))))) + 4u;
    l_28.f_0 = t19;
    t20 = ((uint32_t)((int16_t)l_8.f_0_2)) + 0x10u;
    l_2c.f_0 = t20;
    *out_edx = t19;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0_4 = l_8.f_0_4;
        l_4.f_0_4 = l_4.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-48) mojishadow(t20, t19, t17, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_edx);
    t22 = self->f_34 + 1u;
    self->f_34 = t22;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    *out_edx = t21;
    return t22;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwServMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a16) CIwServMenu_OnDrawPrimitive(((a0) == 0x10238c96u ? 1u : (a0) == 0x10238ca6u ? 2u : (a0) == 0x10238cabu ? 3u : (a0) == 0x10238cb7u ? 4u : (a0) == 0x10238cc3u ? 5u : (a0) == 0x10238ccdu ? 6u : (a0) == 0x10238cdeu ? 7u : (a0) == 0x10238d20u ? 8u : 0u), (struct o_10238c60_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (struct o_10238c60_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
