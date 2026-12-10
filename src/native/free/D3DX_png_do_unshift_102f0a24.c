/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f0a24.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_do_unshift_102f0a24.h"

uint32_t D3DX_png_do_unshift(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x102f0a39u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0a39;
    case 0x102f0a48u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0a48;
    case 0x102f0a6eu: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0a6e;
    case 0x102f0a7bu: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0a7b;
    case 0x102f0a84u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0a84;
    case 0x102f0a96u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0a96;
    case 0x102f0aa0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0aa0;
    case 0x102f0aa9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0aa9;
    case 0x102f0ab1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0ab1;
    case 0x102f0ab8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0ab8;
    case 0x102f0abdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0abd;
    case 0x102f0ac9u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0ac9;
    case 0x102f0ad5u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0ad5;
    case 0x102f0ad9u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0ad9;
    case 0x102f0adeu: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0ade;
    case 0x102f0ae7u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0ae7;
    case 0x102f0afbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0afb;
    case 0x102f0b2cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102f0b2c;
    case 0x102f0b2eu: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0b2e;
    case 0x102f0b3eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0b3e;
    case 0x102f0b51u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102f0b51;
    case 0x102f0b53u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0b53;
    case 0x102f0b6fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0b6f;
    case 0x102f0b7du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102f0b7d;
    case 0x102f0b7fu: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0b7f;
    case 0x102f0b89u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0b89;
    case 0x102f0b96u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0b96;
    case 0x102f0b98u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f0b98;
    default: break;
    }
E_102f0a24:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)) == 3u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8));
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_1c = in_esi;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8));
        esi = arg_0x4;
E_102f0a39:
        t1 = arg_0x4;
        arg_0x4 = (uint32_t)(0u);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
        if ((eax & 2u) == 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_102f0a6e:
            edx = xi_ld8(XI_PTR(unsigned char *, esi) + (9)) - xi_ld8(XI_PTR(unsigned char *, arg3) + (3));
            ebx = 1u;
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_102f0a48:
            t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (9));
            t3 = t2 - xi_ld8(XI_PTR(unsigned char *, arg3) + (1));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
            t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (9)) - xi_ld8(XI_PTR(unsigned char *, arg3) + (2));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
            edx = t2 - xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
            ebx = 3u;
        }
E_102f0a7b:
        t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
        if ((t5 & 4u) == 0u)
        {
            eax = arg3;
            loc_4 = in_ebp;
            loc_1c = in_esi;
            loc_20 = in_ebx;
            loc_24 = in_edi;
            loc_18 = edx;
        }
        else
        {
            loc_18 = edx;
E_102f0a84:
            t6 = xi_ld8(XI_PTR(unsigned char *, esi) + (9)) - xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(ebx) * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(t6));
            eax = t6;
            edx = xi_ld32(pnx_sp0 + (-24));
            ebx = ebx + 1u;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
E_102f0a96:
        if ((int32_t)ebx <= 0) goto L_102f0b96;
        ecx = 0u;
L_102f0aa0: ;
E_102f0aa0:
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        if ((int32_t)t7 > 0)
        {
            eax = ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
E_102f0ab1:
            arg_0x4 = (uint32_t)(1u);
        }
        else
        {
            eax = ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
E_102f0aa9:
            t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
            edx = xi_ld32(pnx_sp0 + (-24));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
E_102f0ab8:
        if ((int32_t)(ecx + 1u) < (int32_t)ebx)
        {
            ecx = ecx + 1u;
            goto L_102f0aa0;
        }
E_102f0abd:
        t9 = arg_0x4;
        if ((uint16_t)t9 != 0u)
        {
E_102f0ac9:
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) == 2u)
            {
E_102f0b7f:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
                {
                    eax = arg2;
                    goto L_102f0b96;
                }
                eax = arg2;
                ecx = 0u;
                esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
L_102f0b89: ;
E_102f0b89:
                t23 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(t23 >> 1u & 0x55u));
                if (esi != 1u)
                {
                    eax = eax + 1u;
                    ecx = (ecx & 0xffffff00u) | (t23 >> 1u & 0x55u);
                    esi = esi - 1u;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    goto L_102f0b89;
                }
                eax = eax + 1u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
            }
            else
            {
                eax = xi_ld8(XI_PTR(unsigned char *, esi) + (9)) - 2u;
E_102f0ad5:
                if (eax == 2u)
                {
                    pf = PARITY((uint8_t)(eax - 2u));
                    zf = eax == 2u;
                    sf = (int32_t)(eax - 2u) < 0;
                    of = eax - 1u == 0x80000000u;
E_102f0b53:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xfu));
                    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
                    {
                        eax = ((uint32_t)((int32_t)0xf0u >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)) & 0xffffff00u) | (uint8_t)(((uint32_t)((int32_t)0xf0u >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)) & 0xf0u) | (uint32_t)((int32_t)0xfu >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)));
                        goto L_102f0b96;
                    }
                    eax = ((uint32_t)((int32_t)0xf0u >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)) & 0xffffff00u) | (uint8_t)(((uint32_t)((int32_t)0xf0u >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)) & 0xf0u) | (uint32_t)((int32_t)0xfu >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)));
                    ecx = edx;
                    ebx = (uint32_t)((int32_t)0xfu >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu));
                    edi = arg2;
                    pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)));
                    zf = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u;
                    sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)) < 0;
                    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                    of = 0u;
L_102f0b6f: ;
E_102f0b6f:
                    t22 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)((edx & 0x1fu) != 0u ? t22 >> (edx & 0x1fu) : t22) & (uint8_t)eax));
                    if (esi != 1u)
                    {
                        ecx = (ecx & 0xffffff00u) | (uint8_t)edx;
                        ebx = (ebx & 0xffffff00u) | ((uint8_t)((edx & 0x1fu) != 0u ? t22 >> (edx & 0x1fu) : t22) & (uint8_t)eax);
                        edi = edi + 1u;
                        pf = PARITY((uint8_t)(esi - 1u));
                        zf = esi == 1u;
                        sf = (int32_t)(esi - 1u) < 0;
                        of = esi == 0x80000000u;
                        esi = esi - 1u;
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                        goto L_102f0b6f;
                    }
E_102f0b7d:
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                }
                else
                {
                    eax = eax - 2u;
E_102f0ad9:
                    if (eax == 4u)
                    {
                        eax = eax - 4u;
E_102f0b2e:
                        arg_0x4 = (uint32_t)(edi * (uint32_t)(uintptr_t)(ebx));
                        t17 = arg_0x4;
                        if (t17 == 0u) goto L_102f0b96;
                        ecx = 0u;
                        esi = arg2;
                        edi = 0u;
L_102f0b3e: ;
E_102f0b3e:
                        t18 = xi_divu(edi, (uint32_t)(uintptr_t)(ebx));
                        t19 = xi_modu(edi, (uint32_t)(uintptr_t)(ebx));
                        t20 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                        t21 = xi_ld8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t19 * 4u - 0x18u));
                        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)((t21 & 0x1fu) != 0u ? (uint8_t)t20 >> (t21 & 0x1fu) : (uint8_t)t20)));
                        if (edi + 1u < arg_0x4)
                        {
                            ecx = (ecx & 0xffffff00u) | t21;
                            esi = esi + 1u;
                            edi = edi + 1u;
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                            loc_24 = xi_ld32(pnx_sp0 + (-36));
                            goto L_102f0b3e;
                        }
                        eax = t18;
                        edx = t19;
E_102f0b51:
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                    }
                    else
                    {
                        eax = eax - 4u;
E_102f0ade:
                        if (eax != 8u)
                        {
                            eax = eax - 8u;
                        }
                        else
                        {
                            eax = eax - 8u;
E_102f0ae7:
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(edi * (uint32_t)(uintptr_t)(ebx)));
                            arg_0x4 = (uint32_t)(0u);
                            if (edi * ebx == 0u) goto L_102f0b96;
                            ecx = 0u;
                            esi = arg2;
                            loc_8 = edi * (uint32_t)(uintptr_t)(ebx);
L_102f0afb: ;
E_102f0afb:
                            t10 = xi_divu(arg_0x4, (uint32_t)(uintptr_t)(ebx));
                            t11 = xi_modu(arg_0x4, (uint32_t)(uintptr_t)(ebx));
                            t12 = (xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t11 * 4u - 0x18u)) & 0x1fu) != 0u ? (uint16_t)(((t10 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1)))) >> (xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t11 * 4u - 0x18u)) & 0x1fu) : (uint16_t)(((t10 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))));
                            t13 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                            t14 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                            t15 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t11 * 4u - 0x18u));
                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(t12 >> 8u)));
                            xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t12));
                            t16 = arg_0x4;
                            arg_0x4 = (uint32_t)(t16 + 1u);
                            if (arg_0x4 < xi_ld32(pnx_sp0 + (-8)))
                            {
                                ecx = (ecx & 0xffff0000u) | t15;
                                esi = esi + 2u;
                                loc_4 = xi_ld32(pnx_sp0 + (-4));
                                loc_1c = xi_ld32(pnx_sp0 + (-28));
                                loc_20 = xi_ld32(pnx_sp0 + (-32));
                                loc_24 = xi_ld32(pnx_sp0 + (-36));
                                loc_8 = xi_ld32(pnx_sp0 + (-8));
                                goto L_102f0afb;
                            }
                            eax = arg_0x4;
                            edx = t11;
E_102f0b2c:
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                            loc_24 = xi_ld32(pnx_sp0 + (-36));
                        }
                    }
                }
            }
        }
L_102f0b96: ;
E_102f0b96:
        ebx = loc_20;
        edi = loc_24;
    }
E_102f0b98:
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    *out_esi = loc_1c;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
    return eax;
}
