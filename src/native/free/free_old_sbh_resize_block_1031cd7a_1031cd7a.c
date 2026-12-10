/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031cd7a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_old_sbh_resize_block_1031cd7a_1031cd7a.h"

uint32_t free_old_sbh_resize_block_1031cd7a(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_zf, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t loc_8;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1031cda2u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cda2;
    case 0x1031cdb4u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cdb4;
    case 0x1031cdb6u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cdb6;
    case 0x1031cdc6u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cdc6;
    case 0x1031cdc9u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cdc9;
    case 0x1031cdcdu: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cdcd;
    case 0x1031cdd2u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cdd2;
    case 0x1031cdd5u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cdd5;
    case 0x1031cdd7u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cdd7;
    case 0x1031cdd9u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cdd9;
    case 0x1031cde4u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cde4;
    case 0x1031cde8u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cde8;
    case 0x1031cdf2u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cdf2;
    case 0x1031cdfau: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cdfa;
    case 0x1031ce01u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ce01;
    case 0x1031ce06u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ce06;
    case 0x1031ce0fu: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ce0f;
    case 0x1031ce14u: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ce14;
    case 0x1031ce1bu: eax = in_eax; ecx = in_ecx; edi = in_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ce1b;
    default: break;
    }
E_1031cd7a:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) <= arg4)
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
        edi = arg1 + (uint32_t)((int32_t)(arg2 - xi_ld32(XI_PTR(unsigned char *, arg1) + (16))) >> 0xcu) * 8u + 0x18u;
        cf = xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) < arg4;
        goto L_1031cdb4;
    }
    ecx = xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
    edi = arg1 + (uint32_t)((int32_t)(arg2 - xi_ld32(XI_PTR(unsigned char *, arg1) + (16))) >> 0xcu) * 8u + 0x18u;
E_1031cda2:
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)arg4));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ecx + xi_ld32(XI_PTR(unsigned char *, edi) + (0)) - arg4));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0xf1u));
L_1031ce14: ;
E_1031ce14:
    loc_8 = 1u;
L_1031ce1b: ;
E_1031ce1b:
    *out_edx = arg3;
    return loc_8;
L_1031cdb4: ;
E_1031cdb4:
    if (!cf)
    {
        loc_8 = 0u;
        goto L_1031ce1b;
    }
E_1031cdb6:
    if (arg4 + arg3 > arg2 + 0xf8u)
    {
        loc_8 = 0u;
        goto L_1031ce1b;
    }
E_1031cdc6:
    eax = arg3 + ecx;
L_1031cdc9: ;
E_1031cdc9:
    if (eax >= arg4 + arg3)
    {
        zf = eax == arg4 + arg3;
        goto L_1031cdd7;
    }
E_1031cdcd:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_1031cdd5;
E_1031cdd2:
    eax = eax + 1u;
    goto L_1031cdc9;
L_1031cdd5: ;
E_1031cdd5:
    zf = eax == arg4 + arg3;
L_1031cdd7: ;
E_1031cdd7:
    if (!zf)
    {
        loc_8 = 0u;
        goto L_1031ce1b;
    }
E_1031cdd9:
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)arg4));
    if (arg3 <= xi_ld32(XI_PTR(unsigned char *, arg2) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
E_1031cde4:
        if (arg4 + arg3 > eax)
        {
E_1031cde8:
            if (arg4 + arg3 >= arg2 + 0xf8u)
            {
E_1031ce06:
                xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(arg2 + 8u));
            }
            else
            {
E_1031cdf2:
                xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(arg4 + arg3));
                if (xi_ld8(XI_PTR(unsigned char *, arg4 + arg3)) != 0u)
                {
                    eax = 0u;
                    goto L_1031ce01;
                }
                eax = 0u;
L_1031cdfa: ;
E_1031cdfa:
                if (xi_ld8(XI_PTR(unsigned char *, arg4 + arg3 + eax + 1u)) == 0u)
                {
                    eax = eax + 1u;
                    goto L_1031cdfa;
                }
                eax = eax + 1u;
L_1031ce01: ;
E_1031ce01:
                xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(eax));
            }
        }
    }
E_1031ce0f:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ecx + xi_ld32(XI_PTR(unsigned char *, edi) + (0)) - arg4));
    goto L_1031ce14;
    return eax;
}
