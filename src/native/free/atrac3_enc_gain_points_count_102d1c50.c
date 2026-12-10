/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d1c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_gain_points_count_102d1c50.h"

uint32_t atrac3_enc_gain_points_count(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102d1c59u: eax = in_eax; ecx = in_ecx; goto E_102d1c59;
    case 0x102d1c5fu: eax = in_eax; ecx = in_ecx; goto E_102d1c5f;
    case 0x102d1c65u: eax = in_eax; ecx = in_ecx; goto E_102d1c65;
    case 0x102d1c79u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102d1c79;
    case 0x102d1c7fu: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102d1c7f;
    case 0x102d1c8cu: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102d1c8c;
    case 0x102d1c99u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102d1c99;
    case 0x102d1c9du: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102d1c9d;
    case 0x102d1ca0u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102d1ca0;
    case 0x102d1ca3u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102d1ca3;
    case 0x102d1caeu: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102d1cae;
    case 0x102d1cb5u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102d1cb5;
    case 0x102d1cbcu: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102d1cbc;
    default: break;
    }
E_102d1c50:
    eax = 1u;
L_102d1c59: ;
E_102d1c59:
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 4u)) != 0u) goto L_102d1c65;
E_102d1c5f:
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        goto L_102d1c59;
    }
    eax = eax + 1u;
L_102d1c65: ;
E_102d1c65:
    if ((int32_t)(eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (16))) < (int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10344dccu + arg2 * 4u))) goto L_102d1c7f;
E_102d1c79:
    return 0xffffffffu;
L_102d1c7f: ;
E_102d1c7f:
    ecx = 0u;
    esi = arg1 + eax * 4u;
    edi = 4u - eax;
L_102d1c8c: ;
E_102d1c8c:
    xi_st32(XI_PTR(unsigned char *, arg1 + ecx * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    if ((int32_t)(ecx + 1u) < (int32_t)edi)
    {
        ecx = ecx + 1u;
        esi = esi + 4u;
        goto L_102d1c8c;
    }
    ecx = ecx + 1u;
E_102d1c99:
    if (ecx == 1u) goto L_102d1cae;
    ecx = ecx - 1u;
E_102d1c9d:
    if (ecx == 1u) goto L_102d1cb5;
    ecx = ecx - 1u;
E_102d1ca0:
    if (ecx == 1u) goto L_102d1cbc;
E_102d1ca3:
    t1 = eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t1));
    return eax;
L_102d1cae: ;
E_102d1cae:
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
L_102d1cb5: ;
E_102d1cb5:
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
L_102d1cbc: ;
E_102d1cbc:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(eax + t2));
    return eax;
    return eax;
}
