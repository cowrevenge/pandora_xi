/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030dcbd */
#define XI_TYPED
#include "D3DX_inflate_fast_1030dcbd.h"

uintptr_t D3DX_inflate_fast(uint32_t pnx_entry, struct o_1030dcbd_1 *arg4, struct o_1030dcbd_2 *arg5, struct o_102c994c_3 *arg3, uint32_t in_cf, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x18, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    uint32_t l_1c;
    uint32_t l_18;
    struct o_10005a40_v6146 l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dcea;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dcef;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dcf4;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dd13;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dd28;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dd2d;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dd42;
        case 8:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dd4b;
        case 9:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dd62;
        case 10:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dd6c;
        case 11:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dd7c;
        case 12:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dda0;
        case 13:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030ddba;
        case 14:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030ddbd;
        case 15:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030ddd7;
        case 16:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dde0;
        case 17:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030ddfc;
        case 18:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030de04;
        case 19:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030de09;
        case 20:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030de1f;
        case 21:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030de23;
        case 22:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030de50;
        case 23:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030de6a;
        case 24:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030de7f;
        case 25:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030de82;
        case 26:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030de92;
        case 27:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030de95;
        case 28:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030de98;
        case 29:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dea3;
        case 30:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030deab;
        case 31:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dec1;
        case 32:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030deca;
        case 33:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030ded4;
        case 34:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dee3;
        case 35:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030dee5;
        case 36:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030deeb;
        case 37:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030df01;
        case 38:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030df03;
        case 39:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030df0b;
        case 40:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030df18;
        case 41:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030df1f;
        case 42:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030df21;
        case 43:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030df2a;
        case 44:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030df38;
        case 45:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030df3a;
        case 46:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = in_ebx;
            esi = in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030df41;
        default:
            break;
    }
    t1 = ((struct o_1030dcbd_15 *)arg_0x18)->a_0[0].f_0;
    t2 = ((struct o_1030dcbd_15 *)arg_0x18)->a_0[1].f_0;
    t3 = arg5->f_34;
    t4 = arg5->f_30;
    t5 = arg5->f_1c;
    t6 = arg5->f_20;
    t7 = (uintptr_t)((struct o_1030dcbd_15 *)arg_0x18);
    t8 = arg5->f_34;
    arg_0x18 = t3;
    if ((uint32_t)t8 >= (uint32_t)t4)
    {
        ecx = t3;
        edx = t5;
        ebx = t6;
        esi = t7;
        loc_c = t1;
        loc_8 = t2;
    E_1030dcef:;
        eax = (uint32_t)arg5->f_2c - (uint32_t)ecx;
    }
    else
    {
        eax = t4;
        ecx = t3;
        edx = t5;
        ebx = t6;
        esi = t7;
        loc_c = t1;
        loc_8 = t2;
    E_1030dcea:;
        eax = ((uint32_t)eax - (uint32_t)ecx) - 1u;
    }
E_1030dcf4:;
    t9 = g_103cff60[(int32_t)((uint32_t)arg_0x4)];
    t10 = g_103cff60[(int32_t)((uint32_t)arg_0x8)];
    loc_14 = eax;
    loc_18 = t9;
    loc_1c = t10;
L_1030dd28:;
E_1030dd28:;
    if ((uint32_t)edx < 0x14u)
    {
        cf = (uint32_t)edx < 0x14u;
        goto L_1030dd13;
    }
E_1030dd2d:;
    t11 = arg3->a_0[(int32_t)(loc_18 & (uint32_t)ebx)].f_0;
    arg_0x8 = t11;
    eax = (uintptr_t)(&arg3->a_0[(int32_t)(loc_18 & (uint32_t)ebx)]);
    pf = PARITY((uint8_t)t11);
    zf = t11 == 0;
    sf = ((int32_t)t11) < 0;
L_1030dd62:;
E_1030dd62:;
    if (zf)
    {
        ecx = ((struct o_1005e290_0 *)eax)->f_1;
        goto L_1030deab;
    }
    ecx = ((struct o_1005e290_0 *)eax)->f_1;
E_1030dd6c:;
    if (((uint32_t)arg_0x8 & 0x10u) == 0u)
    {
        edx = (uint32_t)edx - ((struct o_1005e290_0 *)eax)->f_1;
        ebx = (uint32_t)ebx >> ((uint32_t)ecx & 0x1fu);
        ecx = arg_0x8;
        goto L_1030dd42;
    }
    edx = (uint32_t)edx - ((struct o_1005e290_0 *)eax)->f_1;
    ebx = (uint32_t)ebx >> ((uint32_t)ecx & 0x1fu);
    ecx = arg_0x8;
E_1030dd7c:;
    arg_0x8 = (uint32_t)ecx & 0xfu;
    t12 = ((struct o_1000d400_0 *)eax)->f_4 + (g_103cff60[(int32_t)((uint32_t)ecx & 0xfu)] & (uint32_t)ebx);
    t13 = (uint32_t)ebx >> (((uint32_t)arg_0x8) & 0x1fu);
    t14 = (uint32_t)arg_0x8;
    arg_0x4 = t13;
    if (((uint32_t)edx - t14) >= 0xfu)
    {
        edx = (uint32_t)edx - t14;
        ebx = t13;
        loc_10 = t12;
        goto L_1030ddbd;
    }
    ebx = t13;
    cf = ((uint32_t)edx - t14) < 0xfu;
    edx = (uint32_t)edx - t14;
    loc_10 = t12;
L_1030dda0:;
E_1030dda0:;
    if (((uint32_t)edx + 8u) < 0xfu)
    {
        ebx = (uint32_t)ebx | (((uint32_t)((struct o_10001240_v247 *)loc_c)->f_0) << ((uint32_t)edx & 0x1fu));
        cf = ((uint32_t)edx + 8u) < 0xfu;
        edx = (uint32_t)edx + 8u;
        loc_c = (uintptr_t)(&((struct o_10001240_v247 *)loc_c)->p_1);
        loc_8 = (uint32_t)loc_8 - 1u;
        goto L_1030dda0;
    }
    ebx = (uint32_t)ebx | (((uint32_t)((struct o_10001240_v247 *)loc_c)->f_0) << ((uint32_t)edx & 0x1fu));
    edx = (uint32_t)edx + 8u;
    loc_c = (uintptr_t)(&((struct o_10001240_v247 *)loc_c)->p_1);
    loc_8 = (uint32_t)loc_8 - 1u;
E_1030ddba:;
    arg_0x4 = ebx;
L_1030ddbd:;
E_1030ddbd:;
    t15 = arg_0x4;
    arg_0x4 = (uint32_t)t15 >> (arg4->a_0[(int32_t)(loc_1c & (uint32_t)ebx)].f_1 & 0x1fu);
    eax = (uintptr_t)(&arg4->a_0[(int32_t)(loc_1c & (uint32_t)ebx)]);
    edx = (uint32_t)edx - arg4->a_0[(int32_t)(loc_1c & (uint32_t)ebx)].f_1;
L_1030ddfc:;
E_1030ddfc:;
    if (((*((uint8_t *)eax)) & 0x10u) == 0u)
    {
        ebx = *((uint8_t *)eax);
        goto L_1030ddd7;
    }
    ebx = *((uint8_t *)eax);
E_1030de04:;
    ebx = (uint32_t)ebx & 0xfu;
L_1030de1f:;
E_1030de1f:;
    if ((uint32_t)edx < (uint32_t)ebx)
    {
        cf = (uint32_t)edx < (uint32_t)ebx;
        goto L_1030de09;
    }
E_1030de23:;
    t16 = ((struct o_1000d400_0 *)eax)->f_4 + (g_103cff60[(int32_t)((uint32_t)ebx)] & (uint32_t)arg_0x4);
    t17 = arg5->f_28;
    arg_0x8 = t16;
    t18 = arg_0x4;
    arg_0x4 = (uint32_t)t18 >> ((uint32_t)ebx & 0x1fu);
    if (((uint32_t)arg_0x18 - (uint32_t)t17) < (uint32_t)arg_0x8)
    {
        eax = t17;
        edx = (uint32_t)edx - (uint32_t)ebx;
        loc_14 = (uint32_t)loc_14 - loc_10;
    E_1030de6a:;
        t23 = ((uint32_t)eax + (uint32_t)arg_0x8) - (uint32_t)arg_0x18;
        t24 = arg5->f_2c;
        arg_0x8 = t23;
        if (loc_10 <= (uint32_t)t23)
        {
            eax = (uint32_t)t24 - (uint32_t)t23;
        }
        else
        {
            eax = (uint32_t)t24 - (uint32_t)t23;
            ecx = t23;
        E_1030de7f:;
            loc_10 = loc_10 - (uint32_t)ecx;
        L_1030de82:;
        E_1030de82:;
            t25 = arg_0x18;
            t26 = ((struct o_10001240_v247 *)eax)->f_0;
            t27 = arg_0x18;
            arg_0x18 = (uint32_t)t25 + 1u;
            t28 = arg_0x8;
            arg_0x8 = (uint32_t)t28 - 1u;
            *((uint8_t *)t27) = (uint8_t)((uint8_t)t26);
            if (t28 != 1u)
            {
                eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
                ecx = ((uint32_t)ecx & 0xffffff00u) | t26;
                goto L_1030de82;
            }
            ebx = t27;
        E_1030de92:;
            eax = arg5->f_28;
        }
    E_1030de95:;
        ecx = arg_0x18;
    }
    else
    {
        edx = (uint32_t)edx - (uint32_t)ebx;
        loc_14 = (uint32_t)loc_14 - loc_10;
    E_1030de50:;
        t19 = arg_0x18;
        t20 = arg_0x8;
        t21 = *(uint8_t *)(t19 - arg_0x8);
        ((struct o_1000de20_2 *)t19)->f_0 = (uint8_t)((uint8_t)t21);
        t22 = *(uint8_t *)(t19 - t20 + 1);
        ((struct o_1000de20_2 *)t19)->f_1 = (uint8_t)((uint8_t)t22);
        eax = ((uint32_t)t19 - (uint32_t)t20) + 2u;
        ecx = t19 + 2u;
        ebx = (((uint32_t)ebx | t21) & 0xffffff00u) | t22;
        loc_10 = loc_10 - 2u;
    }
L_1030de98:;
E_1030de98:;
    t29 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)ecx)->f_0 = (uint8_t)((uint8_t)t29);
    if (loc_10 != 1u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
        ebx = ((uint32_t)ebx & 0xffffff00u) | t29;
        loc_10 = loc_10 - 1u;
        goto L_1030de98;
    }
    ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
E_1030dea3:;
    t30 = arg_0x4;
    arg_0x18 = ecx;
    ebx = t30;
L_1030dec1:;
E_1030dec1:;
    if ((uint32_t)loc_14 < 0x102u)
    {
        goto L_1030ded4;
    }
E_1030deca:;
    if ((uint32_t)loc_8 >= 0xau)
    {
        goto L_1030dd28;
    }
L_1030ded4:;
E_1030ded4:;
    if (((uint32_t)edx >> 3u) >= (((struct o_10005a40_v6916 *)esi)->f_4 - (uint32_t)loc_8))
    {
        ecx = ((struct o_10005a40_v6916 *)esi)->f_4 - (uint32_t)loc_8;
    }
    else
    {
        eax = (uint32_t)edx >> 3u;
    E_1030dee3:;
        ecx = eax;
    }
E_1030dee5:;
    t45 = arg_0x8;
    arg_0x8 = 0u;
L_1030df41:;
E_1030df41:;
    arg5->f_20 = ebx;
    t46 = (uint32_t)edx - ((uint32_t)ecx << 3u);
    arg5->f_1c = t46;
    ((struct o_1010d8e0_v16 *)esi)->f_4 = (uint32_t)((uint32_t)ecx + (uint32_t)loc_8);
    t47 = ((struct o_1010d8e0_v16 *)esi)->f_0;
    ((struct o_1010d8e0_v16 *)esi)->f_0 = (uint32_t)((uint32_t)loc_c - (uint32_t)ecx);
    t48 = ((struct o_1010d8e0_v16 *)esi)->f_8;
    t49 = arg_0x18;
    ((struct o_1010d8e0_v16 *)esi)->f_8 = (uint32_t)((((uint32_t)loc_c + t48) - (uint32_t)ecx) - t47);
    arg5->f_34 = t49;
    *out_edx = loc_8;
    return arg_0x8;
L_1030dd13:;
E_1030dd13:;
    ebx = (uint32_t)ebx | (((uint32_t)((struct o_10001240_v247 *)loc_c)->f_0) << ((uint32_t)edx & 0x1fu));
    edx = (uint32_t)edx + 8u;
    loc_c = (uintptr_t)(&((struct o_10001240_v247 *)loc_c)->p_1);
    loc_8 = (uint32_t)loc_8 - 1u;
    goto L_1030dd28;
L_1030dd42:;
E_1030dd42:;
    if (((uint32_t)ecx & 0x40u) != 0u)
    {
        goto L_1030df0b;
    }
E_1030dd4b:;
    t38 = ((struct o_102c994c_v607 *)eax)->a_0[((int32_t)(((struct o_102c994c_v607 *)eax)->a_0[0].f_4) + (int32_t)(g_103cff60[(int32_t)((uint32_t)ecx)] & (uint32_t)ebx))].f_0;
    t39 = ((struct o_102c994c_v607 *)eax)->a_0[0].f_4;
    t40 = g_103cff60[(int32_t)((uint32_t)ecx)];
    arg_0x8 = t38;
    eax = (uintptr_t)(&((struct o_102c994c_v607 *)eax)->a_0[((int32_t)t39 + (int32_t)(t40 & (uint32_t)ebx))]);
    pf = PARITY((uint8_t)t38);
    zf = t38 == 0;
    sf = ((int32_t)t38) < 0;
    goto L_1030dd62;
L_1030ddd7:;
E_1030ddd7:;
    if (((uint32_t)ebx & 0x40u) != 0u)
    {
        goto L_1030deeb;
    }
E_1030dde0:;
    t32 = arg_0x4;
    t33 = ((struct o_1030dcbd_v658 *)eax)->a_0[0].f_4;
    t34 = g_103cff60[(int32_t)((uint32_t)ebx)];
    t35 = arg_0x4;
    t36 = *(uint8_t *)((unsigned char *)((struct o_1030dcbd_v658 *)eax) + 1 + ((int32_t)(((struct o_1030dcbd_v658 *)eax)->a_0[0].f_4)) * 8 + ((int32_t)(g_103cff60[(int32_t)((uint32_t)ebx)] & (uint32_t)arg_0x4)) * 8);
    arg_0x4 = (uint32_t)t32 >> (t36 & 0x1fu);
    arg_0x8 = t36;
    eax = (uintptr_t)(&((struct o_1030dcbd_v658 *)eax)->a_0[((int32_t)t33 + (int32_t)(t34 & (uint32_t)t35))]);
    edx = (uint32_t)edx - t36;
    goto L_1030ddfc;
L_1030de09:;
E_1030de09:;
    t31 = arg_0x4;
    arg_0x4 = (uint32_t)t31 | (((uint32_t)((struct o_10001240_v247 *)loc_c)->f_0) << ((uint32_t)edx & 0x1fu));
    edx = (uint32_t)edx + 8u;
    loc_c = (uintptr_t)(&((struct o_10001240_v247 *)loc_c)->p_1);
    loc_8 = (uint32_t)loc_8 - 1u;
    goto L_1030de1f;
L_1030deab:;
E_1030deab:;
    t41 = arg_0x18;
    t42 = ((struct o_102c994c_v636 *)eax)->f_4;
    t43 = arg_0x18;
    t44 = ((struct o_102c994c_v636 *)eax)->f_1;
    arg_0x18 = (uint32_t)t41 + 1u;
    ((struct o_1000de20_2 *)t43)->f_0 = (uint8_t)((uint8_t)t42);
    edx = (uint32_t)edx - t44;
    ebx = (uint32_t)ebx >> ((uint32_t)ecx & 0x1fu);
    loc_14 = (uint32_t)loc_14 - 1u;
    goto L_1030dec1;
L_1030deeb:;
E_1030deeb:;
    t37 = ((struct o_1030dcbd_v692 *)esi)->f_4;
    ((struct o_1030dcbd_v692 *)esi)->f_18 = (uintptr_t)(&g_103496ac);
    if (((uint32_t)edx >> 3u) >= (t37 - (uint32_t)loc_8))
    {
        ecx = t37 - (uint32_t)loc_8;
    }
    else
    {
        eax = (uint32_t)edx >> 3u;
    E_1030df01:;
        ecx = eax;
    }
E_1030df03:;
    ebx = arg_0x4;
L_1030df3a:;
E_1030df3a:;
    arg_0x8 = 0xfffffffdu;
    goto L_1030df41;
L_1030df0b:;
E_1030df0b:;
    if (((uint32_t)ecx & 0x20u) == 0u)
    {
        eax = (uint32_t)edx >> 3u;
        ecx = ((struct o_10005a40_v7208 *)esi)->f_4;
        goto L_1030df2a;
    }
    eax = (uint32_t)edx >> 3u;
    ecx = ((struct o_10005a40_v7208 *)esi)->f_4;
E_1030df18:;
    if ((uint32_t)eax >= ((uint32_t)ecx - (uint32_t)loc_8))
    {
        ecx = (uint32_t)ecx - (uint32_t)loc_8;
    }
    else
    {
    E_1030df1f:;
        ecx = eax;
    }
E_1030df21:;
    arg_0x8 = 1u;
    goto L_1030df41;
L_1030df2a:;
E_1030df2a:;
    ((struct o_1004e8d0_v14493 *)esi)->f_18 = (uintptr_t)(&g_103496c4);
    if ((uint32_t)eax >= ((uint32_t)ecx - (uint32_t)loc_8))
    {
        ecx = (uint32_t)ecx - (uint32_t)loc_8;
    }
    else
    {
    E_1030df38:;
        ecx = eax;
    }
    goto L_1030df3a;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate_fast(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)D3DX_inflate_fast(((a0) == 0x1030dceau ? 1u : (a0) == 0x1030dcefu ? 2u : (a0) == 0x1030dcf4u ? 3u : (a0) == 0x1030dd13u ? 4u : (a0) == 0x1030dd28u ? 5u : (a0) == 0x1030dd2du ? 6u : (a0) == 0x1030dd42u ? 7u : (a0) == 0x1030dd4bu ? 8u : (a0) == 0x1030dd62u ? 9u : (a0) == 0x1030dd6cu ? 10u : (a0) == 0x1030dd7cu ? 11u : (a0) == 0x1030dda0u ? 12u : (a0) == 0x1030ddbau ? 13u : (a0) == 0x1030ddbdu ? 14u : (a0) == 0x1030ddd7u ? 15u : (a0) == 0x1030dde0u ? 16u : (a0) == 0x1030ddfcu ? 17u : (a0) == 0x1030de04u ? 18u : (a0) == 0x1030de09u ? 19u : (a0) == 0x1030de1fu ? 20u : (a0) == 0x1030de23u ? 21u : (a0) == 0x1030de50u ? 22u : (a0) == 0x1030de6au ? 23u : (a0) == 0x1030de7fu ? 24u : (a0) == 0x1030de82u ? 25u : (a0) == 0x1030de92u ? 26u : (a0) == 0x1030de95u ? 27u : (a0) == 0x1030de98u ? 28u : (a0) == 0x1030dea3u ? 29u : (a0) == 0x1030deabu ? 30u : (a0) == 0x1030dec1u ? 31u : (a0) == 0x1030decau ? 32u : (a0) == 0x1030ded4u ? 33u : (a0) == 0x1030dee3u ? 34u : (a0) == 0x1030dee5u ? 35u : (a0) == 0x1030deebu ? 36u : (a0) == 0x1030df01u ? 37u : (a0) == 0x1030df03u ? 38u : (a0) == 0x1030df0bu ? 39u : (a0) == 0x1030df18u ? 40u : (a0) == 0x1030df1fu ? 41u : (a0) == 0x1030df21u ? 42u : (a0) == 0x1030df2au ? 43u : (a0) == 0x1030df38u ? 44u : (a0) == 0x1030df3au ? 45u : (a0) == 0x1030df41u ? 46u : 0u), (struct o_1030dcbd_1 *)(uintptr_t)(a1), (struct o_1030dcbd_2 *)(uintptr_t)(a2), (struct o_102c994c_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
