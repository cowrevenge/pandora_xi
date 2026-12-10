/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_inner_step_c_inner_step_b_10100d50.h"

void item_parse_augments_inner_step_c_inner_step_b(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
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
    ;
    switch (pnx_entry)
    {
    case 0x10100d6bu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d6b;
    case 0x10100d71u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d71;
    case 0x10100d84u: ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d84;
    case 0x10100d89u: ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d89;
    case 0x10100d8bu: ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d8b;
    case 0x10100d90u: ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d90;
    case 0x10100d92u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d92;
    case 0x10100d99u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100d99;
    case 0x10100da0u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100da0;
    case 0x10100da4u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100da4;
    case 0x10100db0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100db0;
    case 0x10100dc1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100dc1;
    case 0x10100dccu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100dcc;
    case 0x10100dd4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100dd4;
    case 0x10100ddbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100ddb;
    case 0x10100de1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10100de1;
    default: break;
    }
E_10100d50:
    xi_st32(XI_PTR(unsigned char *, arg1) + (516), (uint32_t)(1u));
    if ((uint16_t)arg2 < 0xeu) goto L_10100da0;
E_10100d6b:
    if ((uint16_t)arg2 > 0x1fu) goto L_10100da0;
E_10100d71:
    if ((int32_t)(arg3 & 1u) >= 0)
    {
        zf = !(arg3 & 1u);
    }
    else
    {
E_10100d84:
        zf = ((arg3 & 1u) - 1u | 0xfffffffeu) + 1u == 0u;
    }
E_10100d89:
    if (zf)
    {
E_10100d90:
        eax = (uint16_t)arg3 >> 1u;
    }
    else
    {
E_10100d8b:
        eax = ((uint16_t)arg3 >> 1u) + 1u;
    }
E_10100d92:
    if ((uint16_t)eax != 0u)
    {
        ebx = eax;
    }
    else
    {
E_10100d99:
        ebx = 1u;
    }
L_10100da4: ;
E_10100da4:
    t1 = (uint16_t)arg2 * 2u;
    ecx = 0u;
    edx = t1;
    edi = t1;
    cf = (uint16_t)arg2 * 2u < (uint16_t)arg2;
    pf = PARITY((uint8_t)((uint16_t)arg2 * 2u));
    zf = (uint16_t)arg2 * 2u == 0u;
    sf = (int32_t)((uint16_t)arg2 * 2u) < 0;
    of = (uint16_t)arg2 * 2u >> 0x1fu;
L_10100db0: ;
E_10100db0:
    if (((uint8_t)(1u << (ecx & 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, 0x10362838u + edi))) == 0u)
    {
        eax = 1u << (ecx & 0x1fu);
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10362838u + edi));
    }
    else
    {
        eax = 1u << (ecx & 0x1fu);
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10362838u + edi));
E_10100dc1:
        xi_st8(XI_PTR(unsigned char *, arg1 + ecx + 0xb8u), (uint8_t)((uint8_t)((uint8_t)arg3 + xi_ld8(XI_PTR(unsigned char *, arg1 + ecx + 0xb8u)))));
        edx = (edx & 0xffffff00u) | (uint8_t)arg3;
    }
E_10100dcc:
    if ((xi_ld8(XI_PTR(unsigned char *, 0x10362839u + edi)) & (uint8_t)eax) != 0u)
    {
E_10100dd4:
        xi_st8(XI_PTR(unsigned char *, arg1 + ecx + 0xb8u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + ecx + 0xb8u)) - (uint8_t)ebx)));
    }
E_10100ddb:
    if ((int32_t)(ecx + 1u) < 7)
    {
        cf = ecx + 1u < 7u;
        pf = PARITY((uint8_t)(ecx - 6u));
        zf = ecx == 6u;
        sf = (int32_t)(ecx - 6u) < 0;
        of = ((ecx + 1u ^ 7u) & (ecx + 1u ^ ecx - 6u)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_10100db0;
    }
E_10100de1:
    return;
L_10100da0: ;
E_10100da0:
    ebx = arg3;
    goto L_10100da4;
}
