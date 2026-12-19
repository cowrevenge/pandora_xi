/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaParse_getRank_10103ca0.h"

uint32_t FFWCaParse_getRank(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    int64_t q13;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x10103cb0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103cb0;
    case 0x10103cb9u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103cb9;
    case 0x10103cbeu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103cbe;
    case 0x10103cc0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103cc0;
    case 0x10103cceu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103cce;
    case 0x10103cdcu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103cdc;
    case 0x10103ce0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103ce0;
    case 0x10103ce5u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103ce5;
    case 0x10103cf3u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103cf3;
    case 0x10103d05u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d05;
    case 0x10103d0au: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d0a;
    case 0x10103d0cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d0c;
    case 0x10103d1au: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d1a;
    case 0x10103d28u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d28;
    case 0x10103d2cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d2c;
    case 0x10103d31u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d31;
    case 0x10103d3cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d3c;
    case 0x10103d4au: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d4a;
    case 0x10103d58u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d58;
    case 0x10103d5cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d5c;
    case 0x10103d61u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d61;
    case 0x10103d67u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d67;
    case 0x10103d72u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d72;
    case 0x10103d7eu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; zf = in_zf; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10103d7e;
    default: break;
    }
E_10103ca0:
    if (arg4 == 0u)
    {
        ecx = arg4;
        esi = 0x7b2u;
        goto L_10103cf3;
    }
    ecx = arg4;
    esi = 0x7b2u;
L_10103cb0: ;
E_10103cb0:
    if ((int32_t)(esi & 0x80000003u) >= 0)
    {
        zf = (esi & 0x80000003u) == 0u;
    }
    else
    {
        eax = esi & 0x80000003u;
E_10103cb9:
        zf = (eax - 1u | 0xfffffffcu) + 1u == 0u;
    }
E_10103cbe:
    if (!zf) goto L_10103cce;
E_10103cc0:
    t1 = xi_divs(esi, 0x64u);
    t2 = xi_mods(esi, 0x64u);
    if (t2 != 0u) goto L_10103ce0;
L_10103cce: ;
E_10103cce:
    t3 = xi_divs(esi, 0x190u);
    t4 = xi_mods(esi, 0x190u);
    if (t4 == 0u) goto L_10103ce0;
E_10103cdc:
    eax = 0u;
L_10103ce5: ;
E_10103ce5:
    if (ecx != xi_ld32(XI_PTR(unsigned char *, 0x10364878u + eax * 4u)))
    {
        ecx = ecx - xi_ld32(XI_PTR(unsigned char *, 0x10364878u + eax * 4u));
        esi = esi + 1u;
        goto L_10103cb0;
    }
    ecx = ecx - xi_ld32(XI_PTR(unsigned char *, 0x10364878u + eax * 4u));
    esi = esi + 1u;
L_10103cf3: ;
E_10103cf3:
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(esi - 1u)));
    if ((int32_t)(esi - 1u & 0x80000003u) >= 0)
    {
        edi = esi - 1u & 0x80000003u;
        zf = (esi - 1u & 0x80000003u) == 0u;
        esi = esi - 1u;
    }
    else
    {
        edi = esi - 1u & 0x80000003u;
        esi = esi - 1u;
E_10103d05:
        zf = (edi - 1u | 0xfffffffcu) + 1u == 0u;
        edi = (edi - 1u | 0xfffffffcu) + 1u;
    }
E_10103d0a:
    if (!zf) goto L_10103d1a;
E_10103d0c:
    t5 = xi_divs(esi, 0x64u);
    t6 = xi_mods(esi, 0x64u);
    if (t6 != 0u) goto L_10103d2c;
L_10103d1a: ;
E_10103d1a:
    t7 = xi_divs(esi, 0x190u);
    t8 = xi_mods(esi, 0x190u);
    if (t8 == 0u) goto L_10103d2c;
E_10103d28:
    eax = 0u;
L_10103d31: ;
E_10103d31:
    if (edi != 0u)
    {
        ecx = ecx + xi_ld32(XI_PTR(unsigned char *, 0x10364878u + eax * 4u));
        goto L_10103d4a;
    }
    ecx = ecx + xi_ld32(XI_PTR(unsigned char *, 0x10364878u + eax * 4u));
E_10103d3c:
    t9 = xi_divs(esi, 0x64u);
    t10 = xi_mods(esi, 0x64u);
    if (t10 != 0u) goto L_10103d5c;
L_10103d4a: ;
E_10103d4a:
    t11 = xi_divs(esi, 0x190u);
    t12 = xi_mods(esi, 0x190u);
    if (t12 == 0u) goto L_10103d5c;
E_10103d58:
    esi = 0u;
L_10103d61: ;
E_10103d61:
    if (ecx == 0u)
    {
        edx = 0u;
    }
    else
    {
E_10103d67:
        eax = 0x10364818u + esi * 0x30u;
        edx = 0u;
L_10103d72: ;
E_10103d72:
        if (ecx != xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
        {
            ecx = ecx - xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            eax = eax + 4u;
            edx = edx + 1u;
            goto L_10103d72;
        }
        ecx = ecx - xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        edx = edx + 1u;
    }
E_10103d7e:
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)((uint8_t)(edx - 1u)));
    q13 = (uint64_t)cow_mulu(0xc22e4507u, ecx + xi_ld32(XI_PTR(unsigned char *, 0x10364818u + edx * 4u + esi * 0x30u - 4u)));
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)(cow_qhi(q13) >> 0x10u)));
    *out_edx = cow_qhi(q13) >> 0x10u;
    return (arg3 & 0xffffff00u) | 1u;
L_10103ce0: ;
E_10103ce0:
    eax = 1u;
    goto L_10103ce5;
L_10103d2c: ;
E_10103d2c:
    eax = 1u;
    goto L_10103d31;
L_10103d5c: ;
E_10103d5c:
    esi = 1u;
    goto L_10103d61;
    return eax;
}
