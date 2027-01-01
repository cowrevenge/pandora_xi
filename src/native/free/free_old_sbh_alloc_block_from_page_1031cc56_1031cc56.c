/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031cc56.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_old_sbh_alloc_block_from_page_1031cc56_1031cc56.h"

uint32_t free_old_sbh_alloc_block_from_page_1031cc56(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
    case 0x1031cc7au: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cc7a;
    case 0x1031cc83u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cc83;
    case 0x1031cc8au: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cc8a;
    case 0x1031cc93u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cc93;
    case 0x1031cc9bu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cc9b;
    case 0x1031cca2u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cca2;
    case 0x1031cca4u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cca4;
    case 0x1031ccabu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccab;
    case 0x1031ccb1u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccb1;
    case 0x1031ccb7u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccb7;
    case 0x1031ccbcu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccbc;
    case 0x1031ccc0u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccc0;
    case 0x1031ccc4u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccc4;
    case 0x1031ccc9u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccc9;
    case 0x1031ccceu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccce;
    case 0x1031ccdau: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccda;
    case 0x1031cce1u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cce1;
    case 0x1031cce6u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cce6;
    case 0x1031cceeu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccee;
    case 0x1031ccf1u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccf1;
    case 0x1031ccf5u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccf5;
    case 0x1031ccfdu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031ccfd;
    case 0x1031cd03u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd03;
    case 0x1031cd09u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd09;
    case 0x1031cd0eu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd0e;
    case 0x1031cd12u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd12;
    case 0x1031cd1au: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd1a;
    case 0x1031cd23u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd23;
    case 0x1031cd2cu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd2c;
    case 0x1031cd33u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd33;
    case 0x1031cd37u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd37;
    case 0x1031cd3fu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd3f;
    case 0x1031cd43u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd43;
    case 0x1031cd4au: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd4a;
    case 0x1031cd52u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd52;
    case 0x1031cd5bu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd5b;
    case 0x1031cd64u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd64;
    case 0x1031cd69u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd69;
    case 0x1031cd73u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd73;
    case 0x1031cd75u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031cd75;
    default: break;
    }

    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4));
    t2 = arg_0x4 + 0xf8u;
    t3 = arg_0x4;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 4u));
    arg_0x4 = t2;
    if (t4 < arg3)
    {
        eax = t1;
        ecx = t3;
        ebx = t2;
        esi = t4;
        edi = t1;
        loc_8 = t1;
        goto L_1031cc9b;
    }
    ecx = t3;
    ebx = t2;
    edi = t1;
    E_1031cc7a: ;
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)arg3));
    if (arg3 + edi >= ebx)
    {
    E_1031cc8a: ;
        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(ecx + 8u));
    }
    else
    {
    E_1031cc83: ;
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(arg3 + xi_ld32(XI_PTR(unsigned char *, ecx))));
        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) - arg3));
    }
    E_1031cc93: ;
    eax = edi + 8u;
L_1031cd69: ;
    E_1031cd69: ;
    eax = (eax << 4u) - ecx * 0xfu;
L_1031cd75: ;
    E_1031cd75: ;
    *out_edx = arg3;
    return eax;
L_1031cc9b: ;
    E_1031cc9b: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + esi)) != 0u)
    {
        esi = edi + esi;
    E_1031cca2: ;
        eax = esi;
    }
    E_1031cca4: ;
    if (arg3 + eax >= ebx) goto L_1031ccee;
L_1031ccab: ;
    E_1031ccab: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) != 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        goto L_1031cce1;
    }
    E_1031ccb1: ;
    ebx = eax + 1u;
    esi = 1u;
L_1031ccb7: ;
    E_1031ccb7: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx)) != 0u) goto L_1031ccc0;
    E_1031ccbc: ;
    ebx = ebx + 1u;
    esi = esi + 1u;
    goto L_1031ccb7;
L_1031ccc0: ;
    E_1031ccc0: ;
    if (esi >= arg3) goto L_1031cd12;
    E_1031ccc4: ;
    if (eax != loc_8) goto L_1031ccce;
    E_1031ccc9: ;
    xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(esi));
L_1031ccda: ;
    E_1031ccda: ;
    eax = ebx;
    edi = loc_8;
L_1031cce6: ;
    E_1031cce6: ;
    if (arg3 + eax < arg_0x4) goto L_1031ccab;
L_1031ccee: ;
    E_1031ccee: ;
    esi = ecx + 8u;
L_1031ccf1: ;
    E_1031ccf1: ;
    if (esi >= edi) goto L_1031cd73;
    E_1031ccf5: ;
    if (arg3 + esi >= arg_0x4) goto L_1031cd73;
    eax = arg3 + esi;
    E_1031ccfd: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
        goto L_1031cd43;
    }
    E_1031cd03: ;
    eax = 1u;
    ebx = esi + 1u;
L_1031cd09: ;
    E_1031cd09: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx)) != 0u) goto L_1031cd33;
    E_1031cd0e: ;
    eax = eax + 1u;
    ebx = ebx + 1u;
    goto L_1031cd09;
L_1031ccce: ;
    E_1031ccce: ;
    arg_0x8 = arg_0x8 - esi;
    if (arg_0x8 < arg3) goto L_1031cd73;
    goto L_1031ccda;
L_1031cce1: ;
    E_1031cce1: ;
    eax = eax + (uint8_t)ebx;
    goto L_1031cce6;
L_1031cd12: ;
    E_1031cd12: ;
    if (arg3 + eax >= arg_0x4)
    {
    E_1031cd23: ;
        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(ecx + 8u));
    }
    else
    {
        ebx = arg3 + eax;
    E_1031cd1a: ;
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(esi - arg3));
    }
    E_1031cd2c: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)arg3));
    eax = eax + 8u;
    goto L_1031cd69;
L_1031cd33: ;
    E_1031cd33: ;
    if (eax >= arg3) goto L_1031cd4a;
    E_1031cd37: ;
    arg_0x8 = arg_0x8 - eax;
    if (arg_0x8 < arg3) goto L_1031cd73;
    E_1031cd3f: ;
    esi = ebx;
    goto L_1031ccf1;
L_1031cd43: ;
    E_1031cd43: ;
    esi = esi + (uint8_t)eax;
    goto L_1031ccf1;
L_1031cd4a: ;
    E_1031cd4a: ;
    if (arg3 + esi >= arg_0x4)
    {
    E_1031cd5b: ;
        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(ecx + 8u));
    }
    else
    {
        ebx = arg3 + esi;
    E_1031cd52: ;
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(eax - arg3));
    }
    E_1031cd64: ;
    xi_st8(XI_PTR(unsigned char *, esi), (uint8_t)((uint8_t)arg3));
    eax = esi + 8u;
    goto L_1031cd69;
L_1031cd73: ;
    E_1031cd73: ;
    eax = 0u;
    goto L_1031cd75;
    return 0u;
}
