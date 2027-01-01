/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_inner_step_c_inner_step_c_10100cc0.h"

uint32_t item_parse_augments_inner_step_c_inner_step_c(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = in_eax;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x10100ccdu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100ccd;
    case 0x10100cd3u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100cd3;
    case 0x10100ce6u: ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100ce6;
    case 0x10100cebu: ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100ceb;
    case 0x10100cedu: ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100ced;
    case 0x10100cf2u: ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100cf2;
    case 0x10100cf4u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100cf4;
    case 0x10100cfbu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100cfb;
    case 0x10100d02u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d02;
    case 0x10100d06u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d06;
    case 0x10100d16u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d16;
    case 0x10100d27u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d27;
    case 0x10100d2fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d2f;
    case 0x10100d37u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d37;
    case 0x10100d3bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d3b;
    case 0x10100d41u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d41;
    default: break;
    }

    if ((uint16_t)arg2 < 0xeu) goto L_10100d02;
    E_10100ccd: ;
    if ((uint16_t)arg2 > 0x25u) goto L_10100d02;
    E_10100cd3: ;
    if ((int32_t)(arg3 & 1u) >= 0)
    {
        zf = !(arg3 & 1u);
    }
    else
    {
    E_10100ce6: ;
        zf = ((arg3 & 1u) - 1u | 0xfffffffeu) + 1u == 0u;
    }
    E_10100ceb: ;
    if (zf)
    {
    E_10100cf2: ;
        eax = (uint16_t)arg3 >> 1u;
    }
    else
    {
    E_10100ced: ;
        eax = ((uint16_t)arg3 >> 1u) + 1u;
    }
    E_10100cf4: ;
    if ((uint16_t)eax != 0u)
    {
        ebx = eax;
    }
    else
    {
    E_10100cfb: ;
        ebx = 1u;
    }
L_10100d06: ;
    E_10100d06: ;
    t1 = (uint16_t)arg2 * 2u;
    ecx = 0u;
    edx = t1;
    edi = t1;
    cf = (uint16_t)arg2 * 2u < (uint16_t)arg2;
    pf = PARITY((uint8_t)((uint16_t)arg2 * 2u));
    zf = (uint16_t)arg2 * 2u == 0u;
    sf = (int32_t)((uint16_t)arg2 * 2u) < 0;
    of = (uint16_t)arg2 * 2u >> 0x1fu;
L_10100d16: ;
    E_10100d16: ;
    if (((uint8_t)(1u << (ecx & 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, 0x10362738u + edi))) == 0u)
    {
        eax = 1u << (ecx & 0x1fu);
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10362738u + edi));
    }
    else
    {
        eax = 1u << (ecx & 0x1fu);
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10362738u + edi));
    E_10100d27: ;
        xi_st8(XI_PTR(unsigned char *, arg1 + ecx + 0x18u), (uint8_t)((uint8_t)((uint8_t)arg3 + xi_ld8(XI_PTR(unsigned char *, arg1 + ecx + 0x18u)))));
        edx = (edx & 0xffffff00u) | (uint8_t)arg3;
    }
    E_10100d2f: ;
    if ((xi_ld8(XI_PTR(unsigned char *, 0x10362739u + edi)) & (uint8_t)eax) != 0u)
    {
    E_10100d37: ;
        xi_st8(XI_PTR(unsigned char *, arg1 + ecx + 0x18u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + ecx + 0x18u)) - (uint8_t)ebx)));
    }
    E_10100d3b: ;
    if ((int32_t)(ecx + 1u) < 7)
    {
        cf = ecx + 1u < 7u;
        pf = PARITY((uint8_t)(ecx - 6u));
        zf = ecx == 6u;
        sf = (int32_t)(ecx - 6u) < 0;
        of = ((ecx + 1u ^ 7u) & (ecx + 1u ^ ecx - 6u)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_10100d16;
    }
    E_10100d41: ;
    return reg_eax;
L_10100d02: ;
    E_10100d02: ;
    ebx = arg3;
    goto L_10100d06;
    return 0u;
}
