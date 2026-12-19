/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10303b89.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_make_d_derived_tbl_10303b89.h"

void D3DX_jpeg_make_d_derived_tbl(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[1408];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1368;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_524;
    uint32_t loc_528;
    uint32_t loc_52c;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10303b9du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1324)); in_esi = xi_ld32(pnx_sp0 + (-1320)); in_ebx = xi_ld32(pnx_sp0 + (-1316)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1316)); *out_edi = xi_ld32(pnx_sp0 + (-1324)); *out_esi = xi_ld32(pnx_sp0 + (-1320)); goto E_10303b9d;
    case 0x10303badu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303bad;
    case 0x10303bb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_52c = xi_ld32(pnx_sp0 + (-1324)); loc_528 = xi_ld32(pnx_sp0 + (-1320)); loc_524 = xi_ld32(pnx_sp0 + (-1316)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303bb2;
    case 0x10303bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303bc9;
    case 0x10303bd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303bd8;
    case 0x10303c07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303c07;
    case 0x10303c10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303c10;
    case 0x10303c2bu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303c2b;
    case 0x10303c31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303c31;
    case 0x10303c36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303c36;
    case 0x10303c47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303c47;
    case 0x10303c4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303c4b;
    case 0x10303c5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303c5a;
    case 0x10303c62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303c62;
    case 0x10303c68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303c68;
    case 0x10303c86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303c86;
    case 0x10303c89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303c89;
    case 0x10303c92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303c92;
    case 0x10303cbbu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303cbb;
    case 0x10303cccu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303ccc;
    case 0x10303cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303cd8;
    case 0x10303cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303ceb;
    case 0x10303cfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303cfc;
    case 0x10303d0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10303d0e;
    case 0x10303d11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303d11;
    case 0x10303d20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303d20;
    case 0x10303d26u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303d26;
    case 0x10303d2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303d2e;
    default: break;
    }
E_10303b89:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1316), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1320), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
    xi_st32(pnx_sp0 + (-1324), (uint32_t)(in_edi));
    if (t1 != 0u)
    {
        esi = arg_0xc;
        loc_4 = in_ebp;
        loc_524 = in_ebx;
        loc_528 = in_esi;
        loc_52c = in_edi;
    }
    else
    {
        esi = arg_0xc;
E_10303b9d:
        xi_st32(pnx_sp0 + (-1328), (uint32_t)(0x5d4u));
        xi_st32(pnx_sp0 + (-1332), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-1336), (uint32_t)(arg1));
        *out_eax = arg1;
        xi_st32(pnx_sp0 + (-1340), xi_ld32(pnx_sp0 + (-1324)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4))), (uint32_t)(uintptr_t)(arg1), 1u, 0x5d4u);
        eax = t2;
E_10303bad:
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(eax));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_524 = xi_ld32(pnx_sp0 + (-1316));
        loc_528 = xi_ld32(pnx_sp0 + (-1320));
        loc_52c = xi_ld32(pnx_sp0 + (-1324));
    }
E_10303bb2:
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t3) + (208), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    arg_0xc = (uint32_t)(1u);
    eax = 0u;
    esi = t3;
    loc_8 = 0u;
L_10303bc9: ;
E_10303bc9:
    t4 = xi_ld8(XI_PTR(unsigned char *, arg2 + arg_0xc));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, arg2 + arg_0xc)) >= 1)
    {
        ecx = t4;
E_10303bd8:
        t5 = (((arg2 & 0xffffff00u) | arg_0xc) & 0xffff00ffu) | (uint32_t)arg_0xc << 8u;
        t6 = ecx;
        t7 = eax;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t7 - 0x11cu;
        eax = t5 << 0x10u | (uint16_t)t5;
        ecx = t6 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t6 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t8 = t6 + xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
        eax = t8;
        loc_8 = t8;
    }
E_10303c07:
    t9 = arg_0xc;
    arg_0xc = (uint32_t)(t9 + 1u);
    t10 = arg_0xc;
    if ((int32_t)t10 <= 16) goto L_10303bc9;
E_10303c10:
    t11 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))), (uint8_t)(0u));
    t12 = xi_ld8(pnx_sp0 + (-284));
    if ((uint8_t)t12 != 0u)
    {
        edi = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-284));
E_10303c2b:
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
        ecx = 0u;
        edx = 0u;
L_10303c31: ;
E_10303c31:
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0));
L_10303c47: ;
E_10303c47:
        if (eax == edi) goto L_10303c36;
E_10303c4b:
        t13 = xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
        if ((uint8_t)t13 != 0u)
        {
            eax = ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
            edx = edx << 1u;
            edi = edi + 1u;
            goto L_10303c31;
        }
    }
E_10303c5a:
    eax = esi + 0x48u;
    ecx = 0u;
    edx = 1u;
L_10303c62: ;
E_10303c62:
    t15 = xi_ld8(XI_PTR(unsigned char *, arg2 + edx));
    if ((uint8_t)t15 == 0u)
    {
E_10303c86:
        t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xffffffffu));
    }
    else
    {
E_10303c68:
        t16 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1312))));
        xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(ecx));
        xi_st32(XI_PTR(unsigned char *, eax) + (-68), (uint32_t)(t16));
        t17 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld8(XI_PTR(unsigned char *, arg2 + edx)) * 4u - 0x524u));
        t18 = xi_ld8(XI_PTR(unsigned char *, arg2 + edx));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t17));
        ecx = ecx + t18;
    }
E_10303c89:
    if ((int32_t)(edx + 1u) <= 16)
    {
        eax = eax + 4u;
        edx = edx + 1u;
        goto L_10303c62;
    }
E_10303c92:
    t20 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (136), (uint32_t)(0xfffffu));
    edi = esi + 0xd4u;
    eax = 0u;
    ecx = 0x100u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    arg_0xc = (uint32_t)(1u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(7u));
    loc_10 = 7u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10303cbb: ;
E_10303cbb:
    t21 = xi_ld8(XI_PTR(unsigned char *, arg2 + arg_0xc));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    t22 = arg2 + arg_0xc;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t22));
    if ((uint8_t)t21 >= 1u)
    {
        edi = t22;
        cf = (uint8_t)t21 < 1u;
        pf = PARITY((uint8_t)(t21 - 1u));
        zf = (uint8_t)(t21 - 1u) == 0u;
        sf = (int8_t)(t21 - 1u) < 0;
        of = ((t21 ^ 1u) & (t21 ^ (uint8_t)(t21 - 1u))) >> 7u & 1u;
        loc_18 = t22;
E_10303ccc:
        edx = 1u << (loc_10 & 0x1fu);
        ebx = arg2 + loc_8 + 0x11u;
        cf = (loc_10 & 0x1fu) != 0u ? 1u >> 0x20u - (loc_10 & 0x1fu) & 1u : cf;
        pf = (loc_10 & 0x1fu) != 0u ? PARITY((uint8_t)(1u << (loc_10 & 0x1fu))) : pf;
        zf = (loc_10 & 0x1fu) != 0u ? 1u << (loc_10 & 0x1fu) == 0u : zf;
        sf = (loc_10 & 0x1fu) != 0u ? (int32_t)(1u << (loc_10 & 0x1fu)) < 0 : sf;
        of = (loc_10 & 0x1fu) != 0u ? 1u << (loc_10 & 0x1fu) >> 0x1fu ^ (1u >> 0x20u - (loc_10 & 0x1fu) & 1u) : of;
        loc_14 = 1u;
L_10303cd8: ;
E_10303cd8:
        if ((int32_t)edx > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, loc_8 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1312)))) << (loc_10 & 0x1fu);
E_10303ceb:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(edx));
            edi = eax + esi + 0x4d4u;
            eax = eax * 4u + esi + 0xd4u;
            loc_c = edx;
L_10303cfc: ;
E_10303cfc:
            t23 = arg_0xc;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t23));
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (0))));
            t24 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t24 - 1u));
            if (t24 != 1u)
            {
                eax = eax + 4u;
                edi = edi + 1u;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_c = t24 - 1u;
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                goto L_10303cfc;
            }
E_10303d0e:
            edi = xi_ld32(pnx_sp0 + (-24));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
E_10303d11:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
        if ((int32_t)(loc_14 + 1u) <= (int32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0)))
        {
            ebx = ebx + 1u;
            cf = loc_14 + 1u < xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            pf = PARITY((uint8_t)(loc_14 + 1u - xi_ld8(XI_PTR(unsigned char *, edi) + (0))));
            zf = loc_14 + 1u == xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            sf = (int32_t)(loc_14 + 1u - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) < 0;
            of = ((loc_14 + 1u ^ xi_ld8(XI_PTR(unsigned char *, edi) + (0))) & (loc_14 + 1u ^ loc_14 + 1u - xi_ld8(XI_PTR(unsigned char *, edi) + (0)))) >> 0x1fu;
            loc_14 = loc_14 + 1u;
            loc_8 = loc_8 + 1u;
            goto L_10303cd8;
        }
        loc_8 = loc_8 + 1u;
E_10303d20: ;
    }
E_10303d26:
    t25 = arg_0xc;
    arg_0xc = (uint32_t)(t25 + 1u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
    if ((int32_t)(loc_10 - 1u) >= 0)
    {
        loc_10 = loc_10 - 1u;
        goto L_10303cbb;
    }
E_10303d2e:
    *out_ebx = xi_ld32(pnx_sp0 + (-1316));
    *out_esi = xi_ld32(pnx_sp0 + (-1320));
    *out_edi = xi_ld32(pnx_sp0 + (-1324));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_10303c36: ;
E_10303c36:
    t14 = xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-283))));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1312))), (uint32_t)(edx));
    eax = (uint32_t)(int8_t)t14;
    ecx = ecx + 1u;
    edx = edx + 1u;
    goto L_10303c47;
}
