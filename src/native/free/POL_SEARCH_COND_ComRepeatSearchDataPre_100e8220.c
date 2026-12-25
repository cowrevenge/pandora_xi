/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_SEARCH_COND_ComRepeatSearchDataPre_100e8220.h"
#include "pol_viewer_api_slot_4a0_103104a6.h"
#include "pol_viewer_api_slot_4a4_103104b1.h"
#include "pol_viewer_api_slot_4ac_103104c7.h"

uint32_t POL_SEARCH_COND_ComRepeatSearchDataPre(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100e8239u: eax = (*out_eax); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100e8239;
    case 0x100e8245u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100e8245;
    case 0x100e82aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100e82aa;
    case 0x100e82beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100e82be;
    case 0x100e82d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100e82d2;
    case 0x100e82deu: eax = (*out_eax); ecx = (*out_ecx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100e82de;
    default: break;
    }
E_100e8220:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (980)) != 2u) goto L_100e82de;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100e8239:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (1520)) != 2u) goto L_100e82de;
E_100e8245:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, eax) + (980), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1520), (uint32_t)(3u));
    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2092)) * 0x100u + 0xb2cu));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2092)) * 0x100u + 0xb28u));
    ecx = t2;
    edx = t3;
    cf = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2092)) >> 0x18u & 1u;
    pf = PARITY(0u);
    zf = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2092)) << 8u == 0u;
    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2092)) << 8u) < 0;
    of = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2092)) << 8u >> 0x1fu ^ (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2092)) >> 0x18u & 1u);
    { /* shrd edx, ecx, 1 */ { unsigned c = (unsigned)(0x1u) & 31u; if (c) { uint32_t a = edx, b = ecx, r; r = (a >> c) | (b << (32 - c)); cf = (a >> (c - 1)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); edx = (uint32_t)(r); } } }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(edx));
    t4 = ecx >> 1u & 0xfffu;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10361e30u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1 + 0x818u));
    t5 = xi_ld32(XI_PTR(unsigned char *, t1) + (1512));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
    *out_ecx = t1 + 0x818u;
    *out_edx = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (pol_viewer_api_slot_4a0(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
E_100e82aa:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t8 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x810u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
    *out_eax = t8;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t9 = (pol_viewer_api_slot_4a4(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100e82be:
    t11 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x810u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;
    (pol_viewer_api_slot_4ac(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t12 = (*out_edx);
    edx = t12;
E_100e82d2:
    *out_edx = edx;
    return 1u;
L_100e82de: ;
E_100e82de:
    return 0u;
    return eax;
}
