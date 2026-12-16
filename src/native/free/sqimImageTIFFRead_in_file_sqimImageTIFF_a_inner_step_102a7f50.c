/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a7f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_a_inner_step_102a7f50.h"

uint32_t sqimImageTIFFRead_in_file_sqimImageTIFF_a_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102a7f69u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_ebx = machine_ebx; ebp = in_ebp; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a7f69;
    case 0x102a7f6cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a7f6c;
    case 0x102a7f74u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a7f74;
    case 0x102a7f79u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a7f79;
    case 0x102a7fa1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a7fa1;
    case 0x102a7fa6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a7fa6;
    case 0x102a7fabu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a7fab;
    case 0x102a7fc7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a7fc7;
    case 0x102a7febu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a7feb;
    case 0x102a7fefu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a7fef;
    case 0x102a7ffbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102a7ffb;
    case 0x102a7ffeu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; ebp = in_ebp; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102a7ffe;
    default: break;
    }
E_102a7f50:
    t1 = arg_0xc;
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(arg2);
    if ((int32_t)t1 <= 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ebp = t2;
E_102a7f69:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = arg2;
        ebx = in_ebx;
L_102a7f6c: ;
E_102a7f6c:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) < 0)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
            ebp = ebp + 1u;
            goto L_102a7fa1;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
        ebp = ebp + 1u;
E_102a7f74:
        if ((uint8_t)ecx > 0x7fu) goto L_102a7fa1;
E_102a7f79:
        t3 = arg_0xc - ((uint32_t)(int8_t)ecx + 1u);
        arg_0xc = (uint32_t)(t3);
        t4 = (uint32_t)(int8_t)ecx + 1u;
        t5 = ecx;
        esi = ebp;
        edi = edx;
        ecx = t4 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t4 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = edx + t4;
        ebx = t4;
        ebp = ebp + t4;
L_102a7feb: ;
E_102a7feb:
        arg_0x4 = (uint32_t)(edx);
L_102a7fef: ;
E_102a7fef:
        if ((int32_t)arg_0xc > 0)
        {
            eax = arg_0xc;
            goto L_102a7f6c;
        }
        eax = arg_0xc;
E_102a7ffb: ;
    }
E_102a7ffe:
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_102a7fa1: ;
E_102a7fa1:
    if ((int8_t)ecx < -127) goto L_102a7fef;
E_102a7fa6:
    if ((int8_t)ecx > -1) goto L_102a7fef;
E_102a7fab:
    t6 = arg_0xc - (1u - (uint32_t)(int8_t)ecx);
    t7 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
    arg_0xc = (uint32_t)(t6);
    if (1u == (uint32_t)(int8_t)ecx)
    {
        ecx = (uint32_t)(int8_t)ecx;
        ebp = ebp + 1u;
        goto L_102a7fef;
    }
    eax = (eax & 0xffffff00u) | t7;
    ebp = ebp + 1u;
    esi = 1u - (uint32_t)(int8_t)ecx;
E_102a7fc7:
    t8 = (((ebx & 0xffffff00u) | (uint8_t)eax) & 0xffff00ffu) | (uint32_t)(uint8_t)eax << 8u;
    edi = edx;
    eax = t8 << 0x10u | (uint16_t)t8;
    ecx = esi >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t9 = arg_0x4;
    ecx = esi & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    edx = esi + t9;
    ebx = t8;
    goto L_102a7feb;
    return eax;
}
