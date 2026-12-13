/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d0dc4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_trim_bands_loop_102d0dc4.h"

uint32_t atrac3_enc_trim_bands_loop(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x102d0dd8u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; in_edi = machine_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102d0dd8;
    case 0x102d0df2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; in_edi = machine_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102d0df2;
    case 0x102d0df6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; in_edi = machine_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102d0df6;
    case 0x102d0dfcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; in_edi = machine_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102d0dfc;
    case 0x102d0e08u: eax = in_eax; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; in_edi = machine_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102d0e08;
    case 0x102d0e0au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; in_edi = machine_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102d0e0a;
    case 0x102d0e0fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; in_edi = machine_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102d0e0f;
    case 0x102d0e1au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; in_edi = machine_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102d0e1a;
    case 0x102d0e28u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; in_edi = machine_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102d0e28;
    case 0x102d0e2cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; in_edi = machine_edi; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102d0e2c;
    default: break;
    }
E_102d0dc4:
    t1 = xi_ld32(XI_PTR(unsigned char *, in_edi) + (260));
    arg_0x4 = (uint32_t)(t1);
    if ((int32_t)(t1 - 1u) <= 0)
    {
        eax = t1 - 1u;
        edx = in_edx;
        esi = t1;
    }
    else
    {
        eax = t1 - 1u;
        esi = t1;
E_102d0dd8:
        edx = in_edx;
        ebx = eax * 4u + in_edi + 0x110u;
        ebp = eax * 0xccu + in_edx + 0x2af0u;
L_102d0df6: ;
E_102d0df6:
        t2 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        if (t2 != 0u) goto L_102d0e2c;
E_102d0dfc:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_edi) + (268)) <= 0) goto L_102d0e1a;
        esi = xi_ld32(XI_PTR(unsigned char *, in_edi) + (268));
E_102d0e08:
        ecx = 0u;
        edx = ebx;
L_102d0e0a: ;
E_102d0e0a:
        t3 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        if (t3 != 0u) goto L_102d0e28;
E_102d0e0f:
        if ((int32_t)(ecx + 1u) < (int32_t)esi)
        {
            ecx = ecx + 1u;
            edx = edx + 0x218u;
            goto L_102d0e0a;
        }
        edx = edx + 0x218u;
L_102d0e1a: ;
E_102d0e1a:
        if ((int32_t)(eax - 1u) > 0)
        {
            eax = eax - 1u;
            ebx = ebx - 4u;
            ebp = ebp - 0xccu;
            goto L_102d0df2;
        }
        eax = eax - 1u;
L_102d0e28: ;
E_102d0e28:
        esi = arg_0x4;
    }
L_102d0e2c: ;
E_102d0e2c:
    xi_st32(XI_PTR(unsigned char *, in_edi) + (260), (uint32_t)(eax + 1u));
    t4 = esi - (eax + 1u);
    *out_edi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return (xi_ld32(XI_PTR(unsigned char *, in_edi) + (268)) + 3u) * t4;
L_102d0df2: ;
E_102d0df2:
    esi = arg_0x4;
    goto L_102d0df6;
    return eax;
}
