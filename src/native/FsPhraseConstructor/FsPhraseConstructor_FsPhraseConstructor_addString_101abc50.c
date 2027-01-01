/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101abc50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_FsPhraseConstructor_addString_101abc50.h"
#include "fn_10314a10_10314a10.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_addString(uint32_t pnx_entry, struct FsPhraseConstructor *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c8;
    uint32_t loc_1cc;
    uint32_t loc_1d0;
    uint32_t loc_1d4;
    uint32_t loc_1d8;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x101abc68u: eax = (*out_eax); self = XI_CAST(struct FsPhraseConstructor *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-472)); in_esi = xi_ld32(pnx_sp0 + (-468)); in_ebp = xi_ld32(pnx_sp0 + (-464)); in_ebx = xi_ld32(pnx_sp0 + (-460)); *out_ebp = xi_ld32(pnx_sp0 + (-464)); *out_ebx = xi_ld32(pnx_sp0 + (-460)); *out_edi = xi_ld32(pnx_sp0 + (-472)); *out_esi = xi_ld32(pnx_sp0 + (-468)); goto E_101abc68;
    case 0x101abc77u: self = XI_CAST(struct FsPhraseConstructor *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-472)); in_esi = xi_ld32(pnx_sp0 + (-468)); in_ebp = xi_ld32(pnx_sp0 + (-464)); in_ebx = xi_ld32(pnx_sp0 + (-460)); *out_ebp = xi_ld32(pnx_sp0 + (-464)); *out_ebx = xi_ld32(pnx_sp0 + (-460)); *out_edi = xi_ld32(pnx_sp0 + (-472)); *out_esi = xi_ld32(pnx_sp0 + (-468)); goto E_101abc77;
    case 0x101abc82u: self = XI_CAST(struct FsPhraseConstructor *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-472)); in_esi = xi_ld32(pnx_sp0 + (-468)); in_ebp = xi_ld32(pnx_sp0 + (-464)); in_ebx = xi_ld32(pnx_sp0 + (-460)); *out_ebp = xi_ld32(pnx_sp0 + (-464)); *out_ebx = xi_ld32(pnx_sp0 + (-460)); *out_edi = xi_ld32(pnx_sp0 + (-472)); *out_esi = xi_ld32(pnx_sp0 + (-468)); goto E_101abc82;
    case 0x101abc8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_1c8 = xi_ld32(pnx_sp0 + (-456)); goto E_101abc8e;
    case 0x101abc9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_1c8 = xi_ld32(pnx_sp0 + (-456)); goto E_101abc9f;
    case 0x101abca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101abca7;
    case 0x101abcb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101abcb1;
    case 0x101abcbfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101abcbf;
    case 0x101abcc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101abcc7;
    case 0x101abccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101abccb;
    case 0x101abce5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101abce5;
    case 0x101abcedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101abced;
    case 0x101abcfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_1c8 = xi_ld32(pnx_sp0 + (-456)); goto E_101abcfe;
    case 0x101abd29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_1c8 = xi_ld32(pnx_sp0 + (-456)); goto E_101abd29;
    case 0x101abd3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_1c8 = xi_ld32(pnx_sp0 + (-456)); goto E_101abd3a;
    case 0x101abd44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_1c8 = xi_ld32(pnx_sp0 + (-456)); goto E_101abd44;
    case 0x101abd78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_1c8 = xi_ld32(pnx_sp0 + (-456)); goto E_101abd78;
    case 0x101abd92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101abd92;
    case 0x101abdccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_1c8 = xi_ld32(pnx_sp0 + (-456)); goto E_101abdcc;
    case 0x101abe08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsPhraseConstructor *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101abe08;
    case 0x101abe29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_1c8 = xi_ld32(pnx_sp0 + (-456)); goto E_101abe29;
    default: break;
    }

    xi_st32(pnx_sp0 + (-460), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-464), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-468), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        eax = arg1;
        loc_1cc = in_ebx;
        loc_1d0 = in_ebp;
        loc_1d4 = in_esi;
        loc_1d8 = in_edi;
        goto L_101abe29;
    }
    E_101abc68: ;
    if ((int32_t)arg2 <= 0)
    {
        eax = arg2;
        loc_1cc = in_ebx;
        loc_1d0 = in_ebp;
        loc_1d4 = in_esi;
        loc_1d8 = in_edi;
        goto L_101abe29;
    }
    E_101abc77: ;
    if ((int32_t)arg2 > 450)
    {
        eax = arg2;
        loc_1cc = in_ebx;
        loc_1d0 = in_ebp;
        loc_1d4 = in_esi;
        loc_1d8 = in_edi;
        goto L_101abe29;
    }
    E_101abc82: ;
    xi_st32(pnx_sp0 + (-456), (uint32_t)(0u));
    if ((int32_t)arg2 <= 0)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        ebx = 0u;
        loc_1cc = in_ebx;
        loc_1d0 = in_ebp;
        loc_1d4 = in_esi;
        loc_1d8 = in_edi;
        goto L_101abcfe;
    }
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebx = 0u;
    edi = 0u;
    loc_1cc = in_ebx;
    loc_1d0 = in_ebp;
    loc_1d4 = in_esi;
    loc_1d8 = in_edi;
    loc_1c8 = 0u;
L_101abc8e: ;
    E_101abc8e: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + edi)) == 0u) goto L_101abcfe;
    eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + edi));
    esi = arg1 + edi;
    E_101abc9f: ;
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = FsPhraseConstructor_fn_1018fa80(eax, 0u, (*out_edx), (pnx_sp0_src - 0x1e4u), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_101abca7: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi)) != 0x81u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
        goto L_101abcc7;
    }
    E_101abcb1: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + edi + 1u)) != 0x40u)
    {
        ecx = arg1;
        goto L_101abcc7;
    }
    E_101abcbf: ;
    xi_st8(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x1c4u), (uint8_t)(0x20u));
    ecx = arg1;
    ebx = ebx + 1u;
L_101abce5: ;
    E_101abce5: ;
    if ((int32_t)ebx >= 450)
    {
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_1d8 = xi_ld32(pnx_sp0 + (-472));
        goto L_101abcfe;
    }
    E_101abced: ;
    xi_st32(pnx_sp0 + (-456), (uint32_t)(eax + edi));
    if ((int32_t)(eax + edi) < (int32_t)arg2)
    {
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_1d8 = xi_ld32(pnx_sp0 + (-472));
        loc_1c8 = eax + edi;
        edi = eax + edi;
        goto L_101abc8e;
    }
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_1d8 = xi_ld32(pnx_sp0 + (-472));
L_101abcfe: ;
    E_101abcfe: ;
    xi_st8(XI_PTR(unsigned char *, ebx + pnx_sp0_src - 0x1c4u), (uint8_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-452));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t4 = ~ecx - 1u;
    if ((int32_t)(t4 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa50u))) > (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa54u)))
    {
        eax = t4 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa50u));
        goto L_101abe29;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa54u));
    ebx = t4;
    E_101abd29: ;
    if ((int32_t)(ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u))) > (int32_t)ecx)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
        goto L_101abe29;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
    E_101abd3a: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa58u)) != eax)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa58u));
    E_101abd78: ;
        xi_st32(pnx_sp0 + (-476), (uint32_t)(eax - ecx));
        t7 = ecx + (uint32_t)(uintptr_t)(self) + 0x6c4u;
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t7));
        t8 = ebx + ecx + (uint32_t)(uintptr_t)(self) + 0x6c4u;
        xi_st32(pnx_sp0 + (-484), (uint32_t)(t8));
        { xi_st32(pnx_sp0 + (-472), (uint32_t)(loc_1d8)); xi_st32(pnx_sp0 + (-468), (uint32_t)(loc_1d4)); fn_10314a10(0u, t8, t7, eax - ecx, in_df, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1e8u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    E_101abd92: ;
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa58u));
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-452));
        edi = (uint32_t)(uintptr_t)(self) + t9 + 0x6c4u;
        ecx = ebx >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ebx & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t10 = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
        t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa58u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u), (uint32_t)(t10));
        ecx = ebx + t11;
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_1d8 = xi_ld32(pnx_sp0 + (-472));
    }
    else
    {
    E_101abd44: ;
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-452));
        edi = eax + (uint32_t)(uintptr_t)(self) + 0x6c4u;
        ecx = (ebx + 1u) >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ebx + 1u & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t5 = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
        t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa58u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u), (uint32_t)(t5));
        ecx = ebx + t6;
    }
    E_101abdcc: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa58u), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t12 + 0x6c4u), (uint8_t)(0u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-488), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x6c4u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa54u)) + 1u;
    xi_st32(pnx_sp0 + (-492), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x88cu));
    t15 = FsPhraseConstructor_FsPhraseConstructor_convertPhrase(XI_CAST(struct FsPhraseConstructor *, (uint32_t)(uintptr_t)(self)), t13, 0u, 0u, (uint32_t)(uintptr_t)(self) + 0x88cu, t14, (uint32_t)(uintptr_t)(self) + 0x6c4u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1f4u), out_ecx, out_edx);
    eax = t15;
    E_101abe08: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa50u), (uint32_t)(eax));
    t16 = xi_ld32(pnx_sp0 + (-472));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc24u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc78u), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-460));
    *out_esi = xi_ld32(pnx_sp0 + (-468));
    *out_edi = t16;
    *out_ebp = xi_ld32(pnx_sp0 + (-464));
    return (eax & 0xffffff00u) | 1u;
L_101abcc7: ;
    E_101abcc7: ;
    if ((int32_t)eax > 0)
    {
    E_101abccb: ;
        edi = ebx + pnx_sp0_src - 0x1c4u;
        ecx = eax >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = eax & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = eax;
        ebx = eax + ebx;
        edi = xi_ld32(pnx_sp0 + (-456));
    }
    goto L_101abce5;
L_101abe29: ;
    E_101abe29: ;
    *out_ebx = loc_1cc;
    *out_esi = loc_1d4;
    *out_edi = loc_1d8;
    *out_ebp = loc_1d0;
    return eax & 0xffffff00u;
}
