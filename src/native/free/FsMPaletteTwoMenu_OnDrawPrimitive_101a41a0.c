/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a41a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMPaletteTwoMenu_OnDrawPrimitive_101a41a0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMPaletteOneMenu_SetHelp_101a3d60.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"
#include "macro_palette_key_char_is_valid_101b9840.h"

uintptr_t FsMPaletteTwoMenu_OnDrawPrimitive(uint32_t pnx_entry, struct o_101a41a0_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101a41a0_1 *machine_ebp, struct o_100873b0_v102 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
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
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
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
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    struct o_101a3b20_t3 *t10;
    struct o_101a41a0_v363 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_101a41a0_v363 *t19;
    uintptr_t t2;
    struct o_100873b0_v102 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_101a3b20_t3 *t4;
    uintptr_t t5;
    struct o_100a3f10_v110 *t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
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
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            goto E_101a41b1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a41c7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a41ed;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a41f4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a41fb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a4229;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a423c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a423e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101a4251;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a4272;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a4284;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a428f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a429d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            goto E_101a42db;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            goto E_101a42e3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a4324;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a4329;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a432e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a4354;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a4359;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a435e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a4384;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a4388;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            goto E_101a4395;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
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
            goto E_101a4398;
        default:
            break;
    }
    l_20.f_0 = in_ebp;
    if ((*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        eax = (uintptr_t)(*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = in_edx;
        ebx = (uint32_t)in_ebx;
        esi = in_esi;
        edi = (uint32_t)in_edi;
        loc_20 = in_ebp;
    }
    else
    {
        eax = (uintptr_t)(*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    E_101a41b1:;
        l_24.f_0 = in_ebx;
        l_28.f_0 = in_esi;
        l_2c.f_0 = in_edi;
        l_30.f_0 = (uintptr_t)((struct o_10118980_0 *)eax);
        *out_eax = (uintptr_t)((struct o_10118980_0 *)eax);
        *out_edx = in_edx;
        t1 = ((struct o_10118980_0 *)eax)->f_4c;
        t2 = CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), (uintptr_t)((struct o_10118980_0 *)eax));
        t3 = (uint32_t)(*out_edx);
        if (((uint8_t)t2) == 0u)
        {
            eax = t2;
        E_101a41ed:;
            t10 = *(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
            t10->f_63 = (uint8_t)0u;
            edx = (uintptr_t)t10;
        }
        else
        {
            edx = t3;
            esi = ((uint32_t)in_esi & 0xffff0000u) | t1;
        E_101a41c7:;
            l_30.f_0 = 2u;
            t4 = *(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
            t4->f_63 = (uint8_t)1u;
            t5 = ((uint32_t)((int16_t)esi)) + 9u;
            l_34.f_0 = t5;
            *out_eax = (uintptr_t)t4;
            *out_edx = (uint32_t)edx;
            t6 = ((struct o_100a3f10_v110 *)FsMacroContainer_getName((struct o_101a1b90_0 *)(*(struct o_101a41a0_v363 **)((unsigned char *)self + XI_BY(0x20, 0x40))), t5, (*out_edx), out_edx));
            t7 = (uint32_t)(*out_edx);
            l_34.f_0 = (uintptr_t)t6;
            *out_edx = t7;
            t8 = (XI_AT(-56) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)g_1057847c, g_1057847c, t6, 2u, (*out_edx)));
            t9 = (uint32_t)(*out_edx);
            eax = t8;
            edx = t9;
        }
    E_101a41f4:;
        if (self->a_0[0].f_28_1 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_28_1;
        E_101a41fb:;
            l_30.f_0 = 0xffffffffu;
            *out_eax = eax;
            t11 = *(struct o_101a41a0_v363 **)((unsigned char *)self + XI_BY(0x20, 0x40));
            t12 = (*(struct o_101a41a0_v363 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8;
            {
                pnx_callee_eax = (*out_eax);
                t13 = (TextInputFiles_GetEntryPtr((struct o_101a29f0_0 *)t11, 0xffffffffu, &pnx_callee_eax), pnx_callee_eax);
            }
            t14 = (uint32_t)(*out_ecx);
            l_30.f_0 = t13;
            t15 = (uint32_t)(((int32_t)((uint32_t)t12 - ((uint32_t)(((int32_t)t12) >> 0x1fu)))) >> 1u);
            l_34.f_0 = t15;
            l_38.f_0 = (uintptr_t)(((unsigned char *)&self->a_0[0].f_28_4 + 2));
            *out_eax = t15;
            *out_edx = (uint32_t)(((int32_t)t12) >> 0x1fu);
            {
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                t16 = ((XI_AT(-60) FsMPaletteOneMenu_SetHelp((uintptr_t)(((unsigned char *)&self->a_0[0].f_28_4 + 2)), t15, t13, (*out_ebp), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t17 = (*out_edx);
            l_30.f_0 = (uintptr_t)(((unsigned char *)&self->a_0[0].f_28_4 + 2));
            *out_edi = t12;
            (XI_AT(-52) NetCellFont_AddEntry((void *)(*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (uintptr_t)(((unsigned char *)&self->a_0[0].f_28_4 + 2)), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, out_edx));
        }
    E_101a4229:;
        if (((uint32_t)(((int32_t)((uint32_t)(*(struct o_101a41a0_v363 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8 - ((uint32_t)(((int32_t)(*(struct o_101a41a0_v363 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8) >> 0x1fu)))) >> 1u)) < 0xau)
        {
            eax = (uint32_t)(((int32_t)((uint32_t)(*(struct o_101a41a0_v363 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8 - ((uint32_t)(((int32_t)(*(struct o_101a41a0_v363 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8) >> 0x1fu)))) >> 1u);
        }
        else
        {
        E_101a423c:;
            eax = 0u;
        }
    E_101a423e:;
        l_1c.f_0 = 0u;
        t18 = g_1037aa80[(int32_t)((uint32_t)eax)];
        l_18.f_0 = t18;
        loc_1c = 0u;
        loc_18 = t18;
    L_101a4251:;
    E_101a4251:;
        l_14.f_0 = (uint32_t)((uint32_t)loc_1c + 1u);
        l_30.f_0 = (uint32_t)((uint32_t)loc_1c + 0xau);
        *out_eax = (uint32_t)loc_1c + 0xau;
        *out_edx = loc_1c;
        t19 = *(struct o_101a41a0_v363 **)((unsigned char *)self + XI_BY(0x20, 0x40));
        t20 = FsMacroContainer_getName((struct o_101a1b90_0 *)t19, (uint32_t)loc_1c + 0xau, (*out_edx), out_edx);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (t20 == 0)
        {
            eax = (uintptr_t)t20;
            edx = t22;
            esi = (uint32_t)loc_1c + 1u;
        }
        else
        {
            ecx = t21;
            edx = t22;
            ebx = (uintptr_t)t20;
            esi = (uint32_t)loc_1c + 1u;
        E_101a4272:;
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
                    uint8_t a = (uint8_t)eax;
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
            E_101a4284:;
                if ((*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))) != 0)
                {
                    edi = (uintptr_t)(*(struct o_101a3b20_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
                E_101a428f:;
                    if (((int32_t)l_1c.f_0) <= ((int16_t)((struct o_101187a0_1 *)edi)->f_58))
                    {
                    E_101a429d:;
                        l_30.f_0 = (uintptr_t)(&l_8);
                        l_1c.f_0 = 2u;
                        l_8 = (uint16_t)0u;
                        l_6 = (uint16_t)0u;
                        l_4 = (uint16_t)0u;
                        l_2 = (uint16_t)0u;
                        CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)((struct o_1011acc0_0 *)edi), (uintptr_t)(&l_8));
                        if (((int32_t)(((uint32_t)((int16_t)l_4)) - ((uint32_t)((int16_t)l_8)))) < 800)
                        {
                            loc_1c = 2u;
                        }
                        else
                        {
                        E_101a42db:;
                            l_1c.f_0 = 4u;
                            loc_1c = 4u;
                        }
                    E_101a42e3:;
                        l_30.f_0 = 1u;
                        l_34.f_0 = 1u;
                        l_38.f_0 = esi;
                        l_3c.f_0 = (uintptr_t)(&l_10);
                        l_10.f_0_2 = (uint16_t)0u;
                        *((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2)) = (uint16_t)0u;
                        l_c.f_0_2 = (uint16_t)0u;
                        *((uint16_t *)((unsigned char *)&l_c.f_0_4 + 2)) = (uint16_t)0u;
                        *out_ebx = ebx;
                        *out_edi = edi;
                        *out_edx = (uintptr_t)(&l_10);
                        (XI_AT(-64) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)edi, 1u, (uintptr_t)(&l_10), esi, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
                        t23 = (*out_edx);
                        l_30.f_0 = ebx;
                        t24 = l_c.f_0_4;
                        t25 = l_10.f_0_4;
                        {
                            pnx_callee_eax = t24 - t25;
                            t26 = (macro_palette_key_char_is_valid(ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                        }
                        if (((uint8_t)t26) == 0u)
                        {
                            esi = (uint32_t)((int16_t)(t24 - t25));
                        E_101a4354:;
                            if (((int32_t)esi) < 48)
                            {
                            E_101a4359:;
                                esi = 0x30u;
                            }
                        E_101a435e:;
                            l_30.f_0 = 1u;
                            l_34.f_0 = esi;
                            t33 = l_18.f_0;
                            l_38.f_0 = t33;
                            l_3c.f_0 = (uintptr_t)((struct o_100873b0_v102 *)ebx);
                            t34 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2))))) + 2u;
                            l_40.f_0 = t34;
                            t35 = (uint32_t)l_1c.f_0 + ((uint32_t)((int16_t)l_10.f_0_2));
                            l_44.f_0 = t35;
                            *out_eax = t35;
                            *out_edx = l_1c.f_0;
                            t36 = l_1c.f_0;
                            {
                                pnx_callee_eax = (*out_eax);
                                *out_ecx = t33;
                                t37 = (XI_AT(-72) draw_string_with_gaiji_shapes(0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10076ff0_v2252 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t35, (uint32_t)t34, ((struct o_100873b0_v102 *)ebx), t33, esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t38 = (*out_edx);
                            eax = t37;
                            edx = t38;
                        }
                        else
                        {
                            esi = (uint32_t)((int16_t)(t24 - t25));
                        E_101a4324:;
                            if (((int32_t)esi) < 38)
                            {
                            E_101a4329:;
                                esi = 0x26u;
                            }
                        E_101a432e:;
                            l_30.f_0 = esi;
                            t27 = l_18.f_0;
                            l_34.f_0 = t27;
                            l_38.f_0 = (uintptr_t)((struct o_100a3f10_v110 *)ebx);
                            t28 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2))))) + 4u;
                            l_3c.f_0 = t28;
                            t29 = (uint32_t)l_1c.f_0 + ((uint32_t)((int16_t)l_10.f_0_2));
                            l_40.f_0 = t29;
                            *out_eax = t29;
                            *out_edx = l_1c.f_0;
                            t30 = l_1c.f_0;
                            t31 = (XI_AT(-68) FsTinyString_drawStringSegment((struct o_101b9760_0 *)(*(struct o_101a37a0_v0 **)((unsigned char *)self + XI_BY(0x18, 0x30))), t27, esi, t29, t28, (struct o_10190830_1 *)((struct o_100a3f10_v110 *)ebx), (*out_ebx), (*out_edx), 0u));
                            t32 = (*out_edx);
                            eax = t31;
                            edx = t32;
                        }
                    E_101a4384:;
                        esi = l_14.f_0;
                    }
                }
            }
        }
    E_101a4388:;
        l_1c.f_0 = esi;
        if (((int32_t)esi) < 10)
        {
            loc_1c = esi;
            loc_18 = l_18.f_0;
            goto L_101a4251;
        }
    E_101a4395:;
        ebx = l_24.f_0;
        esi = l_28.f_0;
        edi = l_2c.f_0;
        loc_20 = l_20.f_0;
    }
E_101a4398:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_20;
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
#define FsMPaletteTwoMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) FsMPaletteTwoMenu_OnDrawPrimitive(((a0) == 0x101a41b1u ? 1u : (a0) == 0x101a41c7u ? 2u : (a0) == 0x101a41edu ? 3u : (a0) == 0x101a41f4u ? 4u : (a0) == 0x101a41fbu ? 5u : (a0) == 0x101a4229u ? 6u : (a0) == 0x101a423cu ? 7u : (a0) == 0x101a423eu ? 8u : (a0) == 0x101a4251u ? 9u : (a0) == 0x101a4272u ? 10u : (a0) == 0x101a4284u ? 11u : (a0) == 0x101a428fu ? 12u : (a0) == 0x101a429du ? 13u : (a0) == 0x101a42dbu ? 14u : (a0) == 0x101a42e3u ? 15u : (a0) == 0x101a4324u ? 16u : (a0) == 0x101a4329u ? 17u : (a0) == 0x101a432eu ? 18u : (a0) == 0x101a4354u ? 19u : (a0) == 0x101a4359u ? 20u : (a0) == 0x101a435eu ? 21u : (a0) == 0x101a4384u ? 22u : (a0) == 0x101a4388u ? 23u : (a0) == 0x101a4395u ? 24u : (a0) == 0x101a4398u ? 25u : 0u), (struct o_101a41a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_101a41a0_1 *)(uintptr_t)(a14), (struct o_100873b0_v102 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
