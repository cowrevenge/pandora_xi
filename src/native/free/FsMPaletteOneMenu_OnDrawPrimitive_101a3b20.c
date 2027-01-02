/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3b20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMPaletteOneMenu_OnDrawPrimitive_101a3b20.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"
#include "macro_palette_key_char_is_valid_101b9840.h"

uintptr_t FsMPaletteOneMenu_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100873b0_v102 *machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10008020_v206 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10008020_v206 l_14;
    struct o_102e5039_v51 l_10;
    struct o_102e5039_v51 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_2c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_101a3b20_t3 *t3;
    uintptr_t t4;
    struct o_100a3f10_v110 *t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_101a3b20_v315 *t8;
    struct o_100873b0_v102 *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_20.f_0;
            *out_ebx = l_20.f_0;
            goto E_101a3b31;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3b49;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3b72;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_24 = l_24.f_0;
            goto E_101a3b79;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_24 = l_24.f_0;
            goto E_101a3b8c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_24 = l_24.f_0;
            goto E_101a3b8e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            goto E_101a3ba2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3bb5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3bc7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3bd2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3be0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_101a3c1e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_101a3c26;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3c6a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3c6f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3c74;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3c9a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3c9f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3ca4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a3cca;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            goto E_101a3cdc;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101a3cdf;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    if ((*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        eax = (uintptr_t)(*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = in_edx;
        ebp = (uint32_t)in_ebp;
        esi = (uint32_t)in_esi;
        edi = in_edi;
        loc_20 = in_ebx;
    }
    else
    {
        eax = (uintptr_t)(*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    E_101a3b31:;
        l_24.f_0 = (uintptr_t)((struct o_10118980_0 *)eax);
        l_14.f_0_2 = (uint16_t)((struct o_10118980_0 *)eax)->f_4c;
        *out_eax = (uintptr_t)((struct o_10118980_0 *)eax);
        t1 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), (uintptr_t)((struct o_10118980_0 *)eax));
        if (((uint8_t)t1) == 0u)
        {
        E_101a3b72:;
            (*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_63 = (uint8_t)0u;
        }
        else
        {
            eax = t1;
        E_101a3b49:;
            l_24.f_0 = 2u;
            t2 = l_14.f_0_1;
            t3 = *(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
            t3->f_63 = (uint8_t)1u;
            t4 = (uint32_t)((int8_t)(t2 - 1u));
            l_28.f_0 = t4;
            *out_eax = t4;
            *out_edx = (uintptr_t)t3;
            t5 = ((struct o_100a3f10_v110 *)FsMacroContainer_getName((struct o_101a1b90_0 *)(*(struct o_101a3b20_v315 **)((unsigned char *)self + XI_BY(0x20, 0x40))), t4, (*out_edx), out_edx));
            t6 = (*out_edx);
            l_28.f_0 = (uintptr_t)t5;
            (XI_AT(-44) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)g_1057847c, g_1057847c, t5, 2u, (*out_edx)));
        }
    E_101a3b79:;
        if (((uint32_t)(((int32_t)((uint32_t)(*(struct o_101a3b20_v315 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8 - ((uint32_t)(((int32_t)(*(struct o_101a3b20_v315 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8) >> 0x1fu)))) >> 1u)) < 0xau)
        {
            eax = (uint32_t)(((int32_t)((uint32_t)(*(struct o_101a3b20_v315 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8 - ((uint32_t)(((int32_t)(*(struct o_101a3b20_v315 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8) >> 0x1fu)))) >> 1u);
            edx = (uint32_t)(((int32_t)(*(struct o_101a3b20_v315 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8) >> 0x1fu);
        }
        else
        {
            edx = (uint32_t)(((int32_t)(*(struct o_101a3b20_v315 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8) >> 0x1fu);
        E_101a3b8c:;
            eax = 0u;
        }
    E_101a3b8e:;
        l_24.f_0 = in_ebp;
        t7 = g_1037aa80[(int32_t)((uint32_t)eax)];
        l_14.f_0_4 = t7;
        l_28.f_0 = in_esi;
        l_2c.f_0 = in_edi;
        l_1c.f_0 = 0u;
        eax = 0u;
        loc_24 = in_ebp;
        loc_14 = t7;
        loc_28 = in_esi;
        loc_2c = in_edi;
        loc_1c = 0u;
    L_101a3ba2:;
    E_101a3ba2:;
        l_30.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t8 = *(struct o_101a3b20_v315 **)((unsigned char *)self + XI_BY(0x20, 0x40));
        t9 = FsMacroContainer_getName((struct o_101a1b90_0 *)t8, eax, (*out_edx), out_edx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0)
        {
            edx = t11;
        }
        else
        {
            ecx = t10;
            edx = t11;
            ebp = (uintptr_t)t9;
        E_101a3bb5:;
            edi = (uintptr_t)((struct o_10076ff0_v2252 *)ebp);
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
                    uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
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
            if ((~((uint32_t)ecx)) != 1u)
            {
            E_101a3bc7:;
                if ((*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))) != 0)
                {
                    esi = (uintptr_t)(*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
                E_101a3bd2:;
                    if (((int32_t)l_1c.f_0) <= ((int16_t)((struct o_101187a0_1 *)esi)->f_58))
                    {
                    E_101a3be0:;
                        l_30.f_0 = (uintptr_t)(&l_8);
                        l_18.f_0 = 2u;
                        l_8 = (uint16_t)0u;
                        l_6 = (uint16_t)0u;
                        l_4 = (uint16_t)0u;
                        l_2 = (uint16_t)0u;
                        CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)((struct o_1011acc0_0 *)esi), (uintptr_t)(&l_8));
                        if (((int32_t)(((uint32_t)((int16_t)l_4)) - ((uint32_t)((int16_t)l_8)))) < 800)
                        {
                            loc_18 = 2u;
                        }
                        else
                        {
                        E_101a3c1e:;
                            l_18.f_0 = 4u;
                            loc_18 = 4u;
                        }
                    E_101a3c26:;
                        l_30.f_0 = 1u;
                        l_34.f_0 = 1u;
                        t12 = (uint32_t)l_1c.f_0 + 1u;
                        l_38.f_0 = t12;
                        l_3c.f_0 = (uintptr_t)(&l_10);
                        l_10.f_0_2 = (uint16_t)0u;
                        *((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2)) = (uint16_t)0u;
                        l_c.f_0_2 = (uint16_t)0u;
                        *((uint16_t *)((unsigned char *)&l_c.f_0_4 + 2)) = (uint16_t)0u;
                        *out_ebx = self;
                        *out_edi = 0u;
                        *out_eax = (uintptr_t)(&l_10);
                        *out_edx = t12;
                        t13 = (XI_AT(-64) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)esi, 1u, (uintptr_t)(&l_10), t12, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
                        t14 = (*out_edx);
                        l_30.f_0 = (uintptr_t)((struct o_100a3f10_v110 *)ebp);
                        t15 = l_c.f_0_4;
                        t16 = l_10.f_0_4;
                        {
                            pnx_callee_eax = t13;
                            t17 = (macro_palette_key_char_is_valid((uintptr_t)((struct o_100a3f10_v110 *)ebp), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                        }
                        if (((uint8_t)t17) == 0u)
                        {
                            esi = (uint32_t)((int16_t)(t15 - t16));
                        E_101a3c9a:;
                            if (((int32_t)esi) < 48)
                            {
                            E_101a3c9f:;
                                esi = 0x30u;
                            }
                        E_101a3ca4:;
                            l_30.f_0 = 1u;
                            l_34.f_0 = esi;
                            t23 = l_14.f_0_4;
                            l_38.f_0 = t23;
                            l_3c.f_0 = (uintptr_t)((struct o_100873b0_v102 *)ebp);
                            t24 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2))))) + 2u;
                            l_40.f_0 = t24;
                            t25 = l_18.f_0 + ((uint32_t)((int16_t)l_10.f_0_2));
                            l_44.f_0 = t25;
                            *out_edx = t23;
                            {
                                pnx_callee_eax = (*out_eax);
                                *out_ecx = t25;
                                (XI_AT(-72) draw_string_with_gaiji_shapes(0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10076ff0_v2252 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t25, (uint32_t)t24, ((struct o_100873b0_v102 *)ebp), t23, esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t26 = (*out_edx);
                            edx = t26;
                        }
                        else
                        {
                            esi = (uint32_t)((int16_t)(t15 - t16));
                        E_101a3c6a:;
                            if (((int32_t)esi) < 38)
                            {
                            E_101a3c6f:;
                                esi = 0x26u;
                            }
                        E_101a3c74:;
                            l_30.f_0 = esi;
                            t18 = l_14.f_0_4;
                            l_34.f_0 = t18;
                            l_38.f_0 = (uintptr_t)((struct o_100a3f10_v110 *)ebp);
                            t19 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2))))) + 4u;
                            l_3c.f_0 = t19;
                            t20 = l_18.f_0 + ((uint32_t)((int16_t)l_10.f_0_2));
                            l_40.f_0 = t20;
                            *out_edx = l_18.f_0;
                            t21 = l_18.f_0;
                            (XI_AT(-68) FsTinyString_drawStringSegment((struct o_101b9760_0 *)(*(struct o_101a37a0_v0 **)((unsigned char *)self + XI_BY(0x18, 0x30))), t18, esi, t20, t19, (struct o_10190830_1 *)((struct o_100a3f10_v110 *)ebp), (*out_ebx), (*out_edx), 0u));
                            t22 = (uint32_t)(*out_edx);
                            edx = t22;
                        }
                    }
                }
            }
        }
    E_101a3cca:;
        t27 = (uint32_t)l_1c.f_0 + 1u;
        t28 = l_1c.f_0;
        l_1c.f_0 = t27;
        if (((int32_t)((uint32_t)t28 + 1u)) < 10)
        {
            eax = t27;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0_4;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_1c = t27;
            goto L_101a3ba2;
        }
        eax = t27;
    E_101a3cdc:;
        ebp = l_24.f_0;
        esi = l_28.f_0;
        edi = l_2c.f_0;
        loc_20 = l_20.f_0;
    }
E_101a3cdf:;
    *out_ebx = loc_20;
    *out_esi = esi;
    *out_edi = (uint32_t)edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteOneMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) FsMPaletteOneMenu_OnDrawPrimitive(((a0) == 0x101a3b31u ? 1u : (a0) == 0x101a3b49u ? 2u : (a0) == 0x101a3b72u ? 3u : (a0) == 0x101a3b79u ? 4u : (a0) == 0x101a3b8cu ? 5u : (a0) == 0x101a3b8eu ? 6u : (a0) == 0x101a3ba2u ? 7u : (a0) == 0x101a3bb5u ? 8u : (a0) == 0x101a3bc7u ? 9u : (a0) == 0x101a3bd2u ? 10u : (a0) == 0x101a3be0u ? 11u : (a0) == 0x101a3c1eu ? 12u : (a0) == 0x101a3c26u ? 13u : (a0) == 0x101a3c6au ? 14u : (a0) == 0x101a3c6fu ? 15u : (a0) == 0x101a3c74u ? 16u : (a0) == 0x101a3c9au ? 17u : (a0) == 0x101a3c9fu ? 18u : (a0) == 0x101a3ca4u ? 19u : (a0) == 0x101a3ccau ? 20u : (a0) == 0x101a3cdcu ? 21u : (a0) == 0x101a3cdfu ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_100873b0_v102 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
