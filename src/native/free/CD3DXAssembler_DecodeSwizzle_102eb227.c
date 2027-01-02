/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eb227 */
#define XI_TYPED
#include "CD3DXAssembler_DecodeSwizzle_102eb227.h"

/* not converted yet: CD3DXAssembler_Error */
#ifdef XI_JUDGE32
#include "CD3DXAssembler_Error_102ea931.h"
#ifdef XI_STACK
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CD3DXAssembler_Error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CD3DXAssembler_Error(sp, ...) (CD3DXAssembler_Error)(__VA_ARGS__)
#endif
uintptr_t CD3DXAssembler_DecodeSwizzle(uint32_t pnx_entry, struct o_102eb17e_1 *self, uint8_t *arg1, uint32_t in_af, uintptr_t in_cf, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, struct x_menu_conf1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102eb17e_1 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_102eb17e_1 *l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = in_ebx;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb23f;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb244;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb247;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb24d;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb255;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb257;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb25c;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb25f;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb264;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb269;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb26b;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb26c;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb27a;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb27f;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb29f;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb2a1;
        case 17:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb2a4;
        case 18:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb2a9;
        case 19:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb2ac;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb2af;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb2b3;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb2b8;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb2bd;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eb2c2;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_102eb2bd;
    }
E_102eb23f:;
    if ((*arg1) == 0u)
    {
        goto L_102eb2bd;
    }
E_102eb244:;
    ecx = 0x10u;
    edx = in_edx;
    esi = 0u;
    edi = (uintptr_t)arg1;
    loc_8 = 0u;
L_102eb247:;
E_102eb247:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        cf = 0u;
        pf = PARITY(*((uint8_t *)edi));
        zf = (*((uint8_t *)edi)) == 0u;
        sf = ((int8_t)(*((uint8_t *)edi))) < 0;
        of = 0u;
        goto L_102eb26c;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)edi));
E_102eb24d:;
    if (((int8_t)edx) > 119)
    {
        edx = (uint32_t)((int8_t)edx);
        goto L_102eb2a4;
    }
    cf = ((uint32_t)((int8_t)edx)) < 0x77u;
    zf = ((uint32_t)((int8_t)edx)) == 0x77u;
    edx = (uint32_t)((int8_t)edx);
E_102eb255:;
    if (zf)
    {
        goto L_102eb29f;
    }
E_102eb257:;
    if (edx == 0x61u)
    {
        cf = (uint32_t)edx < 0x61u;
        goto L_102eb29f;
    }
    cf = (uint32_t)edx < 0x61u;
    edx = (uint32_t)edx - 0x61u;
E_102eb25c:;
    if (edx == 1u)
    {
        goto L_102eb2af;
    }
    edx = (uint32_t)edx - 1u;
E_102eb25f:;
    if (edx == 5u)
    {
        goto L_102eb2b3;
    }
    edx = (uint32_t)edx - 5u;
E_102eb264:;
    if (edx != 0xbu)
    {
        edx = (uint32_t)edx - 0xbu;
        goto L_102eb27f;
    }
L_102eb269:;
E_102eb269:;
    esi = 0u;
    cf = 0u;
L_102eb26b:;
E_102eb26b:;
    pf = PARITY((uint8_t)((uint32_t)edi + 1u));
    zf = ((uint32_t)edi + 1u) == 0u;
    sf = ((int32_t)((uint32_t)edi + 1u)) < 0;
    of = ((uint32_t)edi + 1u) == 0x80000000u;
    edi = (uint32_t)edi + 1u;
L_102eb26c:;
E_102eb26c:;
    t1 = (uint32_t)loc_8 | ((uint32_t)esi << ((uint32_t)ecx & 0x1fu));
    if (((uint32_t)ecx + 2u) < 0x18u)
    {
        edx = (uint32_t)esi << ((uint32_t)ecx & 0x1fu);
        ecx = (uint32_t)ecx + 2u;
        loc_8 = t1;
        goto L_102eb247;
    }
    edx = (uint32_t)esi << ((uint32_t)ecx & 0x1fu);
    ecx = (uint32_t)ecx + 2u;
    loc_8 = t1;
E_102eb27a:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        goto L_102eb2b8;
    }
L_102eb27f:;
E_102eb27f:;
    {
        l_18.f_0 = (uintptr_t)arg1;
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        CD3DXAssembler_Error(-36, 0x0u, (uintptr_t)self, (uintptr_t)(&g_10346798), in_af, in_cf, in_df, reg_eax, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)self, (uintptr_t)(&g_10346798));
    }
    self->f_98 = 1u;
    eax = 0u;
L_102eb2c2:;
E_102eb2c2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102eb29f:;
E_102eb29f:;
    loc_18 = 3u;
L_102eb2a1:;
E_102eb2a1:;
    esi = loc_18;
    goto L_102eb26b;
L_102eb2a4:;
E_102eb2a4:;
    if (edx == 0x78u)
    {
        goto L_102eb269;
    }
    cf = (uint32_t)edx < 0x78u;
    edx = (uint32_t)edx - 0x78u;
E_102eb2a9:;
    if (edx == 1u)
    {
        goto L_102eb2b3;
    }
    edx = (uint32_t)edx - 1u;
E_102eb2ac:;
    if (edx != 1u)
    {
        edx = (uint32_t)edx - 1u;
        goto L_102eb27f;
    }
L_102eb2af:;
E_102eb2af:;
    loc_18 = 2u;
    goto L_102eb2a1;
L_102eb2b3:;
E_102eb2b3:;
    esi = 1u;
    cf = 0u;
    goto L_102eb26b;
L_102eb2b8:;
E_102eb2b8:;
    eax = loc_8;
    goto L_102eb2c2;
L_102eb2bd:;
E_102eb2bd:;
    eax = 0xe40000u;
    goto L_102eb2c2;
    return 0u;
}

#undef CD3DXAssembler_Error
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_DecodeSwizzle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a18) CD3DXAssembler_DecodeSwizzle(((a0) == 0x102eb23fu ? 1u : (a0) == 0x102eb244u ? 2u : (a0) == 0x102eb247u ? 3u : (a0) == 0x102eb24du ? 4u : (a0) == 0x102eb255u ? 5u : (a0) == 0x102eb257u ? 6u : (a0) == 0x102eb25cu ? 7u : (a0) == 0x102eb25fu ? 8u : (a0) == 0x102eb264u ? 9u : (a0) == 0x102eb269u ? 10u : (a0) == 0x102eb26bu ? 11u : (a0) == 0x102eb26cu ? 12u : (a0) == 0x102eb27au ? 13u : (a0) == 0x102eb27fu ? 14u : (a0) == 0x102eb29fu ? 15u : (a0) == 0x102eb2a1u ? 16u : (a0) == 0x102eb2a4u ? 17u : (a0) == 0x102eb2a9u ? 18u : (a0) == 0x102eb2acu ? 19u : (a0) == 0x102eb2afu ? 20u : (a0) == 0x102eb2b3u ? 21u : (a0) == 0x102eb2b8u ? 22u : (a0) == 0x102eb2bdu ? 23u : (a0) == 0x102eb2c2u ? 24u : 0u), (struct o_102eb17e_1 *)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (struct x_menu_conf1 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
