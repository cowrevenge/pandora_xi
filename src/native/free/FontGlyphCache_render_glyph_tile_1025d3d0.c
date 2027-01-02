/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d3d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FontGlyphCache_render_glyph_tile_1025d3d0.h"

uint32_t FontGlyphCache_render_glyph_tile(uint32_t pnx_entry, struct o_1025d3d0_1 *self, struct o_1000d950_0 *arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10002760_0 *machine_edi, struct o_1025d3d0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_1025d3d0_v222 *t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    struct x_menu_conf1 *t3;
    struct o_100108b0_v501 **t4;
    uintptr_t t5;
    struct o_1025d3d0_v222 *t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d3e9;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d3ef;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d3f4;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d3fc;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d3fe;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d407;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d40d;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d413;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d419;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d421;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d423;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d42c;
        case 13:
            eax = in_eax;
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d43c;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d442;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d44a;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d450;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d458;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d45c;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d464;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d55b;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d564;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d56a;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d58e;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d5ab;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d5af;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d5b3;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025d5ea;
        default:
            break;
    }
    if (((int32_t)((uint32_t)self->f_38 * (uint32_t)self->f_38)) <= 0)
    {
        eax = (uint32_t)self->f_38 * (uint32_t)self->f_38;
        ebp = arg_0x4;
        goto L_1025d407;
    }
    eax = (uint32_t)self->f_38 * (uint32_t)self->f_38;
    ebp = arg_0x4;
E_1025d3e9:;
    ecx = (uintptr_t)(&self->f_44->p_8);
    ebx = 0u;
L_1025d3ef:;
E_1025d3ef:;
    if (((uint16_t)ebp) == (*((uint16_t *)ecx)))
    {
        goto L_1025d3fe;
    }
E_1025d3f4:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)eax))
    {
        ecx = (uint32_t)ecx + 0x24u;
        ebx = (uint32_t)ebx + 1u;
        goto L_1025d3ef;
    }
E_1025d3fc:;
L_1025d407:;
E_1025d407:;
    if (((int32_t)eax) <= 0)
    {
        ebx = 0u;
        goto L_1025d42c;
    }
E_1025d40d:;
    ecx = (uintptr_t)(&self->f_44->p_8);
    ebx = 0u;
L_1025d413:;
E_1025d413:;
    if ((*((uint16_t *)ecx)) == 0u)
    {
        goto L_1025d423;
    }
E_1025d419:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)eax))
    {
        ecx = (uint32_t)ecx + 0x24u;
        ebx = (uint32_t)ebx + 1u;
        goto L_1025d413;
    }
    ebx = (uint32_t)ebx + 1u;
E_1025d421:;
L_1025d42c:;
E_1025d42c:;
    t1 = self->f_4c;
    arg_0x4 = t1;
    if (((int32_t)eax) <= 0)
    {
        ebx = 0xffffffffu;
    }
    else
    {
    E_1025d43c:;
        ecx = 0u;
        ebx = 0xffffffffu;
        edi = (uintptr_t)(&self->f_44->f_1c);
    L_1025d442:;
    E_1025d442:;
        if (((int32_t)(*((uintptr_t *)edi))) < ((int32_t)arg_0x4))
        {
            edx = *((uintptr_t *)edi);
        E_1025d44a:;
            arg_0x4 = edx;
            ebx = ecx;
        }
    E_1025d450:;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)eax))
        {
            ecx = (uint32_t)ecx + 1u;
            edi = (uint32_t)edi + 0x24u;
            goto L_1025d442;
        }
    }
E_1025d458:;
    loc_c = ebx;
L_1025d45c:;
E_1025d45c:;
    if (((int32_t)ebx) < 0)
    {
        goto L_1025d5ea;
    }
E_1025d464:;
    *(uint16_t *)((unsigned char *)(self->f_44) + 8 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)) = (uint16_t)((uint16_t)ebp);
    t2 = (uintptr_t)(((unsigned char *)(self->f_44) + 10 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)));
    XI_CALL_AT(-28, (uintptr_t)(*self->f_2c)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_2c, (uintptr_t)0u, 2u, (uintptr_t)ebp, (uintptr_t)t2);
    t3 = self->f_30;
    t4 = self->f_2c;
    XI_CALL_AT(-28, (uintptr_t)(*t4)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 2u, (uintptr_t)ebp, (uintptr_t)t3);
    t5 = (*out_ecx);
    t6 = self->f_44;
    t7 = self->f_34;
    arg_0x4 = 0u;
    t8 = *(uint16_t *)((unsigned char *)t6 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40));
    *(uint16_t *)((unsigned char *)t6 + 24 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)) = (uint16_t)((uint16_t)(((uint16_t)t7) * t8));
    t9 = *(uint16_t *)((unsigned char *)(self->f_44) + 4 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40));
    t10 = self->f_34;
    *(uint16_t *)((unsigned char *)(self->f_44) + 26 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)) = (uint16_t)((uint16_t)(t9 * t10));
    t11 = *(uint8_t *)((unsigned char *)(self->f_44) + 12 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40));
    *(uint8_t *)((unsigned char *)(self->f_44) + 19 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)) = (uint8_t)((uint8_t)t11);
    t12 = *(uint8_t *)((unsigned char *)(self->f_44) + 13 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40));
    *(uint8_t *)((unsigned char *)(self->f_44) + 20 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)) = (uint8_t)((uint8_t)t12);
    t13 = *(uint8_t *)((unsigned char *)(self->f_44) + 14 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40));
    *(uint8_t *)((unsigned char *)(self->f_44) + 21 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)) = (uint8_t)((uint8_t)t13);
    *(uint8_t *)((unsigned char *)(self->f_44) + 22 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)) = (uint8_t)(*(uint8_t *)((unsigned char *)(self->f_44) + 15 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)));
    *(uint8_t *)((unsigned char *)(self->f_44) + 17 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)) = (uint8_t)((uint8_t)((*(uint8_t *)((unsigned char *)(self->f_44) + 10 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40))) + ((uint8_t)((uint32_t)(((int32_t)(((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)(self->f_44) + 12 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40))))) - ((uint32_t)(((int32_t)((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)(self->f_44) + 12 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)))))) >> 0x1fu)))) >> 1u)))));
    *(uint8_t *)((unsigned char *)(self->f_44) + 18 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)) = (uint8_t)((uint8_t)((*(uint8_t *)((unsigned char *)(self->f_44) + 11 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40))) + ((uint8_t)((uint32_t)(((int32_t)(((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)(self->f_44) + 13 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40))))) - ((uint32_t)(((int32_t)((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)(self->f_44) + 13 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)))))) >> 0x1fu)))) >> 1u)))));
    *(uint8_t *)((unsigned char *)(self->f_44) + XI_BY(0x20, 0x24) + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)) = (uint8_t)1u;
    t14 = (uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)(self->f_44) + 12 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40))));
    if (((int8_t)(*(uint8_t *)((unsigned char *)(self->f_44) + 13 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)))) > 0)
    {
        eax = (uintptr_t)(((unsigned char *)(self->f_44) + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)));
        edx = t14;
        ebp = (uintptr_t)self->f_30;
        edi = ((uint32_t)self->f_48 + ((*(uint16_t *)((unsigned char *)(self->f_44) + 24 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40))) * 2u)) + (((*(uint16_t *)((unsigned char *)(self->f_44) + 26 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40))) * self->f_3c) * 2u);
        loc_4 = t14;
    E_1025d55b:;
        t15 = self->f_3c * 2u;
        loc_8 = t15;
    L_1025d564:;
    E_1025d564:;
        if (((int32_t)edx) <= 0)
        {
            goto L_1025d58e;
        }
        ecx = 0u;
    L_1025d56a:;
    E_1025d56a:;
        t16 = *(uint16_t *)((unsigned char *)((struct o_100171b0_2 *)edi) + ((int32_t)((uint32_t)ecx)) * XI_BY(2, 6));
        t17 = ((uint8_t *)ebp)[(int32_t)((uint32_t)ecx)];
        *(uint16_t *)((unsigned char *)((struct o_100171b0_2 *)edi) + ((int32_t)((uint32_t)ecx)) * XI_BY(2, 6)) = (uint16_t)((uint16_t)((t16 & 0xfffu) ^ (t17 << 0xcu)));
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int8_t)((struct o_1025d3d0_v269 *)eax)->a_8[0].f_4))
        {
            ecx = (uint32_t)ecx + 1u;
            ebx = (t16 & 0xfffu) ^ ((((uint32_t)edx & 0xffff0000u) | t17) << 0xcu);
            edx = (uint32_t)((int8_t)((struct o_1025d3d0_v269 *)eax)->a_8[0].f_4);
            goto L_1025d56a;
        }
        edx = (uint32_t)((int8_t)((struct o_1025d3d0_v269 *)eax)->a_8[0].f_4);
    L_1025d58e:;
    E_1025d58e:;
        t18 = (uint32_t)arg_0x4 + 1u;
        t19 = ((struct o_1025d3d0_v269 *)eax)->a_8[0].f_5;
        t20 = arg_0x4;
        arg_0x4 = t18;
        if (((int32_t)((uint32_t)t20 + 1u)) < ((int8_t)t19))
        {
            ebx = (uint32_t)((int8_t)t19);
            ebp = (uint32_t)ebp + (uint32_t)loc_4;
            edi = (uint32_t)edi + loc_8;
            goto L_1025d564;
        }
    E_1025d5ab:;
        ebx = loc_c;
    }
E_1025d5af:;
    self->f_40 = (uint8_t)1u;
L_1025d5b3:;
E_1025d5b3:;
    t21 = *(uint32_t *)((unsigned char *)(self->f_44) + 16 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40));
    t22 = self->f_44;
    arg2->f_0 = t21;
    t23 = *(uint32_t *)((unsigned char *)t22 + 20 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40));
    arg2->f_4 = t23;
    t24 = *(uint32_t *)((unsigned char *)t22 + 24 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40));
    arg2->f_8 = t24;
    t25 = self->f_4c;
    *(uintptr_t *)((unsigned char *)(self->f_44) + 28 + ((int32_t)((uint32_t)ebx)) * XI_BY(36, 40)) = t25;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (((uint32_t)ebx * 0x24u) & 0xffffff00u) | 1u;
L_1025d3fe:;
E_1025d3fe:;
    if (ebx != 0xffffffffu)
    {
        goto L_1025d5b3;
    }
    goto L_1025d407;
L_1025d423:;
E_1025d423:;
    if (ebx != 0xffffffffu)
    {
        loc_c = ebx;
        goto L_1025d45c;
    }
    goto L_1025d42c;
L_1025d5ea:;
E_1025d5ea:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_render_glyph_tile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) FontGlyphCache_render_glyph_tile(((a0) == 0x1025d3e9u ? 1u : (a0) == 0x1025d3efu ? 2u : (a0) == 0x1025d3f4u ? 3u : (a0) == 0x1025d3fcu ? 4u : (a0) == 0x1025d3feu ? 5u : (a0) == 0x1025d407u ? 6u : (a0) == 0x1025d40du ? 7u : (a0) == 0x1025d413u ? 8u : (a0) == 0x1025d419u ? 9u : (a0) == 0x1025d421u ? 10u : (a0) == 0x1025d423u ? 11u : (a0) == 0x1025d42cu ? 12u : (a0) == 0x1025d43cu ? 13u : (a0) == 0x1025d442u ? 14u : (a0) == 0x1025d44au ? 15u : (a0) == 0x1025d450u ? 16u : (a0) == 0x1025d458u ? 17u : (a0) == 0x1025d45cu ? 18u : (a0) == 0x1025d464u ? 19u : (a0) == 0x1025d55bu ? 20u : (a0) == 0x1025d564u ? 21u : (a0) == 0x1025d56au ? 22u : (a0) == 0x1025d58eu ? 23u : (a0) == 0x1025d5abu ? 24u : (a0) == 0x1025d5afu ? 25u : (a0) == 0x1025d5b3u ? 26u : (a0) == 0x1025d5eau ? 27u : 0u), (struct o_1025d3d0_1 *)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10002760_0 *)(uintptr_t)(a10), (struct o_1025d3d0_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
