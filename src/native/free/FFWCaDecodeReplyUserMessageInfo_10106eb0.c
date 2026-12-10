/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10106eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaDecodeReplyUserMessageInfo_10106eb0.h"

uint32_t FFWCaDecodeReplyUserMessageInfo(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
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
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10106ec9u: eax = in_eax; ecx = in_ecx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10106ec9;
    case 0x10106ee1u: eax = in_eax; ecx = in_ecx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10106ee1;
    case 0x10106ee8u: eax = in_eax; ecx = in_ecx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10106ee8;
    case 0x10106ef9u: eax = in_eax; ecx = in_ecx; esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10106ef9;
    case 0x10106f12u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10106f12;
    case 0x10106f14u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10106f14;
    default: break;
    }
E_10106eb0:
    t1 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, arg3) + (4), (uint8_t)(0u));
    if (t1 >= arg2)
    {
        eax = t1;
        goto L_10106f14;
    }
    eax = t1;
E_10106ec9:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t2 = xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    arg_0x4 = (uint32_t)((uint16_t)t2);
    if ((uint16_t)t2 <= 0x80u)
    {
        esi = eax + 6u;
    }
    else
    {
        esi = eax + 6u;
E_10106ee1:
        arg_0x4 = (uint32_t)(0x80u);
    }
E_10106ee8:
    if (esi + (uint16_t)arg_0x4 > arg2) goto L_10106f12;
    eax = esi + (uint16_t)arg_0x4;
    ecx = (uint16_t)arg_0x4;
E_10106ef9:
    t3 = ecx;
    edi = arg3 + 4u;
    ecx = t3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t3 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg3) + (131), (uint8_t)(0u));
    return eax;
L_10106f12: ;
E_10106f12:
    eax = esi;
L_10106f14: ;
E_10106f14:
    return eax;
    return eax;
}
