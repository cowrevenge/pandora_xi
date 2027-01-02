/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102836f0 */
#define XI_TYPED
#include "Drawable_float_math_large_routine_102836f0.h"

uint32_t Drawable_float_math_large_routine(uint32_t pnx_entry, struct o_10003710_v59 *arg3, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, struct o_10003710_t3 *in_ecx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_10003710_v59 *machine_ebp, uint32_t machine_ebx, struct o_102836f0_12 *machine_edi, struct o_10001520_v178 *machine_esi, uint32_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
    double d1;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    double loc_8_f;
    uint32_t loc_c;
    uintptr_t t10;
    uintptr_t t2;
    double x0;
    double x1;
    double x2;
    double x3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_102836ff;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1028370b;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10283740;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10283745;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1028376e;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10283788;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1028378a;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10283796;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102837cd;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102837d5;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102837e8;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102837f0;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102837ff;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10283807;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10283818;
        case 16:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10283820;
        case 17:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10283831;
        case 18:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10283839;
        case 19:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10283846;
        case 20:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1028384e;
        case 21:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10283883;
        case 22:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((void *)(*out_edx));
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_10 = l_10;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&l_8.f_0;
            goto E_10283887;
        default:
            break;
    }
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        edx = in_edx;
    }
    else
    {
        eax = arg_0x4;
    E_102836ff:;
        l_14.f_0 = in_ebx;
        l_18.f_0 = in_ebp;
        l_1c.f_0 = in_esi;
        l_20.f_0 = in_edi;
        l_10 = eax;
        ebp = (uintptr_t)arg3;
        loc_10 = eax;
    L_1028370b:;
    E_1028370b:;
        d1 = (double)((struct o_1024d2e0_v104 *)g_1099d200)->f_768;
        t2 = g_1099d200;
        arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d1 + d1)));
        d3 = (double)((float)((double)xi_as_f32(arg_0x4)));
        l_4.f_0 = (float)((float)d3);
        ecx = t2 + 0x350u;
        edx = t2 + 0x79cu;
        ebx = 4u;
        esi = t2 + 0x854u;
        edi = t2;
        x2 = (double)xi_as_f32(arg_0x4);
        x1 = (double)xi_as_f32(arg_0x4);
        x0 = xi_fr(pnx_fcw, d1 + d1);
    L_10283740:;
    E_10283740:;
        if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
        {
        E_10283745:;
            d4 = -xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102836f0_v173 *)ecx)->f_4) * ((double)((struct o_10003890_v392 *)arg_0x8)->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102836f0_v173 *)ecx) - 4))->f_0) * ((double)((struct o_10003890_v392 *)arg_0x8)->f_0))) + xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)arg_0x8)->f_4) * ((double)((struct o_102836f0_v173 *)ecx)->f_0)));
            if ((xi_fsw(d4, (double)g_103295d8, (*pnx_top), 4u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d4, (double)g_103295d8, (*pnx_top), 4u, in_fswx) & 0x4100u;
                x3 = d4;
            E_10283788:;
            }
            else
            {
                eax = xi_fsw(d4, (double)g_103295d8, (*pnx_top), 4u, in_fswx) & 0x4100u;
                x3 = d4;
            E_1028376e:;
                d5 = xi_fr(pnx_fcw, x3 * ((double)((struct o_102836f0_v182 *)edi)->f_76c));
                x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, d5 * ((double)(*((float *)edx)))));
                x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, d5 * ((double)((float *)edx)[-1])));
                x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, d5 * ((double)((float *)edx)[-2])));
            }
        }
    E_1028378a:;
        if (ebx != 1u)
        {
            ecx = (uint32_t)ecx + 0x40u;
            edx = (uint32_t)edx + 0xcu;
            ebx = ebx - 1u;
            esi = (uint32_t)esi + 4u;
            goto L_10283740;
        }
    E_10283796:;
        l_4.f_0 = (float)((float)((double)((float)x2)));
        d6 = xi_fr(pnx_fcw, x0 * ((double)((struct o_102836f0_v191 *)edi)->f_758));
        l_c.f_0 = (float)((float)((double)((float)d6)));
        d7 = xi_fr(pnx_fcw, x1 * ((double)((struct o_102836f0_v191 *)edi)->f_75c));
        l_8.f_0 = (float)((float)((double)((float)d7)));
        if ((xi_fsw((double)((float)d6), (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)((float)d6), (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
            loc_8_f = (double)((float)d7);
            x0 = xi_fr(pnx_fcw, ((double)((float)x2)) * ((double)((struct o_102836f0_v191 *)edi)->f_760));
        }
        else
        {
            eax = xi_fsw((double)((float)d6), (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
            loc_8_f = (double)((float)d7);
            x0 = xi_fr(pnx_fcw, ((double)((float)x2)) * ((double)((struct o_102836f0_v191 *)edi)->f_760));
        E_102837cd:;
            *(uint32_t *)&l_c.f_0 = 0x3f800000u;
        }
    E_102837d5:;
        if ((xi_fsw(loc_8_f, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(loc_8_f, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(loc_8_f, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        E_102837e8:;
            *(uint32_t *)&l_8.f_0 = 0x3f800000u;
        }
    E_102837f0:;
        if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        E_102837ff:;
            x0 = (double)g_1032961c;
        }
    E_10283807:;
        d8 = (double)l_c.f_0;
        if (!(d8 < ((double)g_103295d8)))
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            loc_c = *(uint32_t *)&l_c.f_0;
        }
        else
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        E_10283818:;
            *(uint32_t *)&l_c.f_0 = 0u;
            loc_c = 0u;
        }
    E_10283820:;
        d9 = (double)l_8.f_0;
        if (!(d9 < ((double)g_103295d8)))
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            loc_8 = *(uint32_t *)&l_8.f_0;
        }
        else
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        E_10283831:;
            *(uint32_t *)&l_8.f_0 = 0u;
            loc_8 = 0u;
        }
    E_10283839:;
        if (x0 < ((double)g_103295d8))
        {
        E_10283846:;
            x0 = (double)g_103295d8;
        }
    E_1028384e:;
        t10 = (uintptr_t)((struct o_10003890_v392 *)arg_0x8);
        ((struct o_102836f0_v213 *)ebp)->f_0 = loc_c;
        ((struct o_102836f0_v213 *)ebp)->f_4 = loc_8;
        ((struct o_102836f0_v213 *)ebp)->f_8 = (float)((float)x0);
        ((struct o_102836f0_v213 *)ebp)->f_c = 0x3f800000u;
        arg_0x8 = (uint32_t)t10 + 0xcu;
        l_10 = (uint32_t)(loc_10 - 1u);
        if (loc_10 != 1u)
        {
            eax = loc_10 - 1u;
            ebp = (uintptr_t)((((struct o_102836f0_v213 *)ebp) + (1)));
            loc_10 = loc_10 - 1u;
            goto L_1028370b;
        }
        eax = loc_10 - 1u;
        edx = (uint32_t)t10 + 0xcu;
    E_10283883:;
    }
E_10283887:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Drawable_float_math_large_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) Drawable_float_math_large_routine(((a0) == 0x102836ffu ? 1u : (a0) == 0x1028370bu ? 2u : (a0) == 0x10283740u ? 3u : (a0) == 0x10283745u ? 4u : (a0) == 0x1028376eu ? 5u : (a0) == 0x10283788u ? 6u : (a0) == 0x1028378au ? 7u : (a0) == 0x10283796u ? 8u : (a0) == 0x102837cdu ? 9u : (a0) == 0x102837d5u ? 10u : (a0) == 0x102837e8u ? 11u : (a0) == 0x102837f0u ? 12u : (a0) == 0x102837ffu ? 13u : (a0) == 0x10283807u ? 14u : (a0) == 0x10283818u ? 15u : (a0) == 0x10283820u ? 16u : (a0) == 0x10283831u ? 17u : (a0) == 0x10283839u ? 18u : (a0) == 0x10283846u ? 19u : (a0) == 0x1028384eu ? 20u : (a0) == 0x10283883u ? 21u : (a0) == 0x10283887u ? 22u : 0u), (struct o_10003710_v59 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10003710_t3 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_10003710_v59 *)(uintptr_t)(a10), (a11), (struct o_102836f0_12 *)(uintptr_t)(a12), (struct o_10001520_v178 *)(uintptr_t)(a13), (a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))
