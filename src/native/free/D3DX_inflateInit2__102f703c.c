/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f703c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflateInit2__102f703c.h"
#include "D3DX_inflateEnd_102f6ffe.h"
#include "D3DX_inflateReset_102f6fbf.h"
#include "D3DX_inflate_blocks_new_10308545.h"

uint32_t D3DX_inflateInit2_(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x102f704du: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f704d;
    case 0x102f7056u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f7056;
    case 0x102f7061u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f7061;
    case 0x102f7069u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f7069;
    case 0x102f7070u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f7070;
    case 0x102f7078u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f7078;
    case 0x102f7082u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f7082;
    case 0x102f7087u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f7087;
    case 0x102f708eu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f708e;
    case 0x102f70a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f70a4;
    case 0x102f70a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f70a8;
    case 0x102f70b9u: eax = (*out_eax); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f70b9;
    case 0x102f70c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f70c1;
    case 0x102f70c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f70c6;
    case 0x102f70cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f70cb;
    case 0x102f70fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f70fd;
    case 0x102f70ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f70ff;
    case 0x102f710bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f710b;
    case 0x102f7116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f7116;
    case 0x102f711au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f711a;
    case 0x102f711cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f711c;
    case 0x102f711du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f711d;
    default: break;
    }

    if (arg3 == 0u) goto L_102f711a;
    E_102f704d: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3)) != 0x31u) goto L_102f711a;
    E_102f7056: ;
    if (arg4 != 0x38u) goto L_102f711a;
    E_102f7061: ;
    if (arg1 != 0u) goto L_102f7070;
    E_102f7069: ;
    edx = in_edx;
    loc_10 = 0xfffffffeu;
L_102f711c: ;
    E_102f711c: ;
    eax = loc_10;
L_102f711d: ;
    E_102f711d: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102f7070: ;
    E_102f7070: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x18u), (uint32_t)(0u));
    if (t1 == 0u)
    {
    E_102f7078: ;
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x20u), (uint32_t)(0x10308f0fu));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x28u), (uint32_t)(0u));
    }
    E_102f7082: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) == 0u)
    {
    E_102f7087: ;
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x24u), (uint32_t)(0x10308f1fu));
    }
    E_102f708e: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x28u));
    *out_eax = arg3;
    *out_edx = in_edx;
    t3 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, t2, 1u, 0x18u);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1cu), (uint32_t)(t3));
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_102f70a8;
    }
    edx = t4;
    E_102f70a4: ;
    loc_10 = 0xfffffffcu;
    goto L_102f711c;
L_102f70a8: ;
    E_102f70a8: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, t5 + 0xcu), (uint32_t)(0u));
    if ((int32_t)arg2 >= 0)
    {
        eax = t5;
        ecx = arg2;
    }
    else
    {
    E_102f70b9: ;
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
        xi_st32(XI_PTR(unsigned char *, t6 + 0xcu), (uint32_t)(1u));
        eax = t6;
        ecx = -arg2;
    }
    E_102f70c1: ;
    if ((int32_t)ecx < 8) goto L_102f7116;
    E_102f70c6: ;
    if ((int32_t)ecx > 15) goto L_102f7116;
    cf = ecx < 0xfu;
    pf = PARITY((uint8_t)(ecx - 0xfu));
    zf = ecx == 0xfu;
    sf = (int32_t)(ecx - 0xfu) < 0;
    of = ((ecx ^ 0xfu) & (ecx ^ ecx - 0xfu)) >> 0x1fu;
    E_102f70cb: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) + 0x10u), (uint32_t)(ecx));
    t7 = 1u << (ecx & 0x1fu);
    t8 = ~-(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) + 0xcu)) != 0u) & 0x10308ddfu;
    *out_eax = t8;
    { pnx_callee_eax = (*out_eax); t9 = D3DX_inflate_blocks_new(0u, XI_CAST(unsigned char *, ecx), arg1, t8, t7, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, t11 + 0x14u), (uint32_t)(t9));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) + 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
        ecx = t11;
        edx = t10;
        goto L_102f710b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    ecx = t11;
    edx = t10;
    E_102f70fd: ;
    loc_10 = 0xfffffffcu;
L_102f70ff: ;
    E_102f70ff: ;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); D3DX_inflateEnd(0u, XI_CAST(unsigned char *, ecx), arg1, (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
    t13 = (*out_edx);
    eax = loc_10;
    edx = t13;
    goto L_102f711d;
L_102f710b: ;
    E_102f710b: ;
    *out_edx = edx;
    D3DX_inflateReset(arg1, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), out_edx);
    t12 = (*out_edx);
    eax = 0u;
    edx = t12;
    goto L_102f711d;
L_102f7116: ;
    E_102f7116: ;
    loc_10 = 0xfffffffeu;
    goto L_102f70ff;
L_102f711a: ;
    E_102f711a: ;
    edx = in_edx;
    loc_10 = 0xfffffffau;
    goto L_102f711c;
    return 0u;
}
