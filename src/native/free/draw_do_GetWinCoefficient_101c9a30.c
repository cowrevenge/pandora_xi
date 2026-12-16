/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c9a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "draw_do_GetWinCoefficient_101c9a30.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "get_font_by_index_101c8c30.h"

uint32_t draw_do_GetWinCoefficient(uint32_t pnx_entry, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
unsigned af;
    unsigned cf;
    double d12;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101c9a3cu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); goto E_101c9a3c;
    case 0x101c9a46u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); goto E_101c9a46;
    case 0x101c9a86u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; in_esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101c9a86;
    case 0x101c9a87u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9a87;
    case 0x101c9a8du: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9a8d;
    case 0x101c9a91u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9a91;
    case 0x101c9aa1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9aa1;
    case 0x101c9aa6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9aa6;
    case 0x101c9aabu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9aab;
    case 0x101c9ab6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9ab6;
    case 0x101c9abbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9abb;
    case 0x101c9ac6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9ac6;
    case 0x101c9ad7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9ad7;
    case 0x101c9adfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9adf;
    case 0x101c9ae5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9ae5;
    case 0x101c9ae9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9ae9;
    case 0x101c9b33u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9b33;
    case 0x101c9b40u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101c9b40;
    case 0x101c9b41u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101c9b41;
    default: break;
    }
E_101c9a30:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    if (arg3 != 0u) goto L_101c9a46;
E_101c9a3c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(int16_t)arg_0x4;
L_101c9a46: ;
E_101c9a46:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-28)));
    t1 = (CTkMenuMng_CTkMenuMng_GetWinCoefficient(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (get_font_by_index(0u, &pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    edi = arg3;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x1cu;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)) ^ 4u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t7 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t7));
    if ((int32_t)(~ecx - 1u) <= 0)
    {
        eax = arg_0x4;
        edx = t6;
    }
    else
    {
        eax = arg_0x4;
        ecx = t7;
        ebp = t4;
        loc_4 = t7;
E_101c9a86:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
        edi = 0u;
L_101c9a87: ;
E_101c9a87:
        if ((int32_t)edi <= 0)
        {
            edx = 0u;
        }
        else
        {
E_101c9a8d:
            edx = xi_ld8(XI_PTR(unsigned char *, arg3 + edi - 1u));
        }
E_101c9a91:
        t8 = xi_ld8(XI_PTR(unsigned char *, arg3 + edi));
        arg_0x4 = (uint32_t)((uint8_t)t8);
        if ((uint8_t)t8 != 0x85u)
        {
            ecx = (ecx & 0xffffff00u) | t8;
E_101c9aa1:
            if ((uint8_t)edx != 0x85u) goto L_101c9ac6;
E_101c9aa6:
            if ((uint8_t)ecx != 0xdau) goto L_101c9ab6;
E_101c9aab:
            edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (380));
L_101c9ae5: ;
E_101c9ae5:
            if (esi != 0u)
            {
E_101c9ae9:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(arg4));
                t9 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t9));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(int16_t)arg2));
                xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(int16_t)eax));
                xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(int16_t)eax));
                *out_edx = (uint32_t)(int16_t)arg2;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
                (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, esi), (uint32_t)(int16_t)eax, (uint32_t)(int16_t)arg2, arg3, t9, arg4, 0u, 0u, 0u, ebp, in_ebx, esi, edi, edx, esi, in_fswx, ebp, in_ebx, edi, edx, esi, arg3, t9, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t10 = machine_edx;
                t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32)) - 1u;
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
                *out_edx = t10;
                d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t11 * (double)arg_0xc) + (double)(int32_t)xi_ld32(pnx_sp0 + (-8)));
                xi_fpush(pnx_st, pnx_top, d12);
                t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
                t14 = machine_edx;
                eax = t13;
                edx = t14;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
            }
        }
L_101c9b33: ;
E_101c9b33:
        if ((int32_t)(edi + 1u) < (int32_t)loc_4)
        {
            ecx = loc_4;
            edi = edi + 1u;
            goto L_101c9a87;
        }
E_101c9b40: ;
    }
E_101c9b41:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return (uint32_t)(int16_t)eax;
L_101c9ab6: ;
E_101c9ab6:
    if ((uint8_t)ecx != 0xc8u) goto L_101c9ac6;
E_101c9abb:
    esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (384));
    goto L_101c9ae5;
L_101c9ac6: ;
E_101c9ac6:
    if ((int32_t)((uint8_t)arg_0x4 - 0x20u) < 0)
    {
        edx = (uint8_t)arg_0x4;
        goto L_101c9b33;
    }
    ecx = (uint8_t)arg_0x4 - 0x20u;
    edx = (uint8_t)arg_0x4;
E_101c9ad7:
    if ((int32_t)ecx > 139) goto L_101c9b33;
E_101c9adf:
    edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    esi = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
    goto L_101c9ae5;
    return eax;
}
