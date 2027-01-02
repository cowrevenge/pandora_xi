/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5150 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacroEditTwo_OnDrawPrimitive_101a5150.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"
#include "macro_palette_key_char_is_valid_101b9840.h"

uintptr_t FsMacroEditTwo_OnDrawPrimitive(uint32_t pnx_entry, struct o_101a4a80_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101a4a80_1 *machine_ebp, struct o_100873b0_v102 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_101a4a80_v359 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_101a4a80_v359 *l_18;
    struct o_10005a40_v6146 l_14;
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
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_101a4a80_v359 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct x_FsMacroContainer *t2;
    uintptr_t t20;
    struct o_100873b0_v102 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            goto E_101a5165;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            goto E_101a5178;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            goto E_101a517a;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_101a5190;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a51b1;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a51c3;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a51ce;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a51dc;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5216;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a521b;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5260;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5265;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a526a;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5290;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5295;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a529a;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a52c0;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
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
            goto E_101a52d1;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_101a52d4;
        default:
            break;
    }
    l_24.f_0 = in_ebp;
    l_18 = (struct o_101a4a80_v359 *)self;
    if ((*(struct o_101a3b20_17 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        eax = (uintptr_t)(*(struct o_101a3b20_17 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = in_edx;
        ebx = (uint32_t)in_ebx;
        esi = (uint32_t)in_esi;
        edi = (uint32_t)in_edi;
        loc_24 = in_ebp;
    }
    else
    {
    E_101a5165:;
        if (((uint32_t)(((int32_t)((uint32_t)(*(struct o_101a2a70_0 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8 - ((uint32_t)(((int32_t)(*(struct o_101a2a70_0 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8) >> 0x1fu)))) >> 1u)) < 0xau)
        {
            eax = (uint32_t)(((int32_t)((uint32_t)(*(struct o_101a2a70_0 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8 - ((uint32_t)(((int32_t)(*(struct o_101a2a70_0 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8) >> 0x1fu)))) >> 1u);
        }
        else
        {
        E_101a5178:;
            eax = 0u;
        }
    E_101a517a:;
        l_28.f_0 = in_ebx;
        l_2c.f_0 = in_esi;
        l_30.f_0 = in_edi;
        t1 = g_1037aa80[(int32_t)((uint32_t)eax)];
        l_1c.f_0 = t1;
        l_20.f_0 = 0u;
        ebp = (uintptr_t)self;
        loc_24 = in_ebp;
        loc_18 = (uintptr_t)self;
        loc_28 = in_ebx;
        loc_2c = in_esi;
        loc_30 = in_edi;
        loc_1c = t1;
        loc_20 = 0u;
    L_101a5190:;
    E_101a5190:;
        l_14.f_0 = (uint32_t)((uint32_t)loc_20 + 1u);
        l_34.f_0 = (uint32_t)((uint32_t)loc_20 + 0xau);
        *out_eax = (uint32_t)loc_20 + 0xau;
        *out_edx = loc_20;
        t2 = *(struct x_FsMacroContainer **)((unsigned char *)((struct o_101a4a80_v266 *)ebp) + XI_BY(0x20, 0x40));
        t3 = FsMacroContainer_getName((struct o_101a1b90_0 *)t2, (uint32_t)loc_20 + 0xau, (*out_edx), out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            edx = t5;
        }
        else
        {
            ecx = t4;
            edx = t5;
            ebx = (uintptr_t)t3;
        E_101a51b1:;
            edi = (uintptr_t)((struct o_10076ff0_v2252 *)ebx);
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
            E_101a51c3:;
                if ((*(struct o_101a3b20_17 **)((unsigned char *)((struct o_101a4a80_v266 *)ebp) + XI_BY(0x8, 0x10))) != 0)
                {
                    esi = (uintptr_t)(*(struct o_101a3b20_17 **)((unsigned char *)((struct o_101a4a80_v266 *)ebp) + XI_BY(0x8, 0x10)));
                E_101a51ce:;
                    if (((int32_t)l_20.f_0) <= ((int16_t)((struct o_101187a0_1 *)esi)->f_58))
                    {
                    E_101a51dc:;
                        l_34.f_0 = (uintptr_t)(&l_8);
                        l_8 = (uint16_t)0u;
                        l_6 = (uint16_t)0u;
                        l_4 = (uint16_t)0u;
                        l_2 = (uint16_t)0u;
                        CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)((struct o_1011acc0_0 *)esi), (uintptr_t)(&l_8));
                        if (((int32_t)(((uint32_t)((int16_t)l_4)) - ((uint32_t)((int16_t)l_8)))) < 800)
                        {
                            edi = 2u;
                        }
                        else
                        {
                        E_101a5216:;
                            edi = 4u;
                        }
                    E_101a521b:;
                        l_34.f_0 = 1u;
                        l_38.f_0 = 1u;
                        t6 = l_14.f_0;
                        l_3c.f_0 = t6;
                        l_40.f_0 = (uintptr_t)(&l_10);
                        l_10.f_0_2 = (uint16_t)0u;
                        *((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2)) = (uint16_t)0u;
                        l_c.f_0_2 = (uint16_t)0u;
                        *((uint16_t *)((unsigned char *)&l_c.f_0_4 + 2)) = (uint16_t)0u;
                        *out_ebx = ebx;
                        *out_edi = edi;
                        *out_edx = (uintptr_t)(&l_10);
                        (XI_AT(-68) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)esi, 1u, (uintptr_t)(&l_10), t6, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
                        t7 = (*out_edx);
                        l_34.f_0 = ebx;
                        t8 = l_c.f_0_4;
                        t9 = l_10.f_0_4;
                        {
                            pnx_callee_eax = t8 - t9;
                            t10 = (macro_palette_key_char_is_valid(ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                        }
                        if (((uint8_t)t10) == 0u)
                        {
                            esi = (uint32_t)((int16_t)(t8 - t9));
                        E_101a5290:;
                            if (((int32_t)esi) < 48)
                            {
                            E_101a5295:;
                                esi = 0x30u;
                            }
                        E_101a529a:;
                            l_34.f_0 = 1u;
                            l_38.f_0 = esi;
                            t16 = l_1c.f_0;
                            l_3c.f_0 = t16;
                            l_40.f_0 = (uintptr_t)((struct o_100873b0_v102 *)ebx);
                            t17 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2))))) + 2u;
                            l_44.f_0 = t17;
                            t18 = (uint32_t)edi + ((uint32_t)((int16_t)l_10.f_0_2));
                            l_48.f_0 = t18;
                            *out_edx = t17;
                            {
                                pnx_callee_eax = (*out_eax);
                                *out_ecx = t16;
                                (XI_AT(-76) draw_string_with_gaiji_shapes(0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10076ff0_v2252 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t18, (uint32_t)t17, ((struct o_100873b0_v102 *)ebx), t16, esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t19 = (*out_edx);
                            edx = t19;
                            ebp = (uintptr_t)l_18;
                        }
                        else
                        {
                            esi = (uint32_t)((int16_t)(t8 - t9));
                        E_101a5260:;
                            if (((int32_t)esi) < 38)
                            {
                            E_101a5265:;
                                esi = 0x26u;
                            }
                        E_101a526a:;
                            l_34.f_0 = esi;
                            t11 = l_1c.f_0;
                            l_38.f_0 = t11;
                            l_3c.f_0 = (uintptr_t)((struct o_100a3f10_v110 *)ebx);
                            t12 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2))))) + 4u;
                            l_40.f_0 = t12;
                            t13 = (uint32_t)edi + ((uint32_t)((int16_t)l_10.f_0_2));
                            l_44.f_0 = t13;
                            *out_edx = t12;
                            t14 = l_18;
                            (XI_AT(-72) FsTinyString_drawStringSegment((struct o_101b9760_0 *)(*(struct o_101a37a0_v0 **)((unsigned char *)t14 + XI_BY(0x18, 0x30))), t11, esi, t13, t12, (struct o_10190830_1 *)((struct o_100a3f10_v110 *)ebx), (*out_ebx), (*out_edx), 0u));
                            t15 = (*out_edx);
                            edx = t15;
                            ebp = (uintptr_t)t14;
                        }
                    }
                }
            }
        }
    E_101a52c0:;
        t20 = l_14.f_0;
        l_20.f_0 = t20;
        if (((int32_t)l_14.f_0) < 10)
        {
            loc_24 = l_24.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = t20;
            goto L_101a5190;
        }
        eax = t20;
    E_101a52d1:;
        ebx = l_28.f_0;
        esi = l_2c.f_0;
        edi = l_30.f_0;
        loc_24 = l_24.f_0;
    }
E_101a52d4:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_24;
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
#undef l_48
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditTwo_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) FsMacroEditTwo_OnDrawPrimitive(((a0) == 0x101a5165u ? 1u : (a0) == 0x101a5178u ? 2u : (a0) == 0x101a517au ? 3u : (a0) == 0x101a5190u ? 4u : (a0) == 0x101a51b1u ? 5u : (a0) == 0x101a51c3u ? 6u : (a0) == 0x101a51ceu ? 7u : (a0) == 0x101a51dcu ? 8u : (a0) == 0x101a5216u ? 9u : (a0) == 0x101a521bu ? 10u : (a0) == 0x101a5260u ? 11u : (a0) == 0x101a5265u ? 12u : (a0) == 0x101a526au ? 13u : (a0) == 0x101a5290u ? 14u : (a0) == 0x101a5295u ? 15u : (a0) == 0x101a529au ? 16u : (a0) == 0x101a52c0u ? 17u : (a0) == 0x101a52d1u ? 18u : (a0) == 0x101a52d4u ? 19u : 0u), (struct o_101a4a80_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_101a4a80_1 *)(uintptr_t)(a14), (struct o_100873b0_v102 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
