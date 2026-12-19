/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_do_std_Xlen_10255b00.h"
#include "std_Xlen_10326e60.h"
#include "std_string_Tidy_10255380.h"

void std_do_std_Xlen(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    unsigned zf;
    ;
    switch (pnx_entry)
    {
    case 0x10255b14u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b14;
    case 0x10255b1fu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b1f;
    case 0x10255b28u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b28;
    case 0x10255b4fu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10255b4f;
    case 0x10255b54u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b54;
    case 0x10255b5bu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b5b;
    case 0x10255b62u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b62;
    case 0x10255b67u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b67;
    case 0x10255b6bu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b6b;
    case 0x10255b7eu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b7e;
    case 0x10255b82u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b82;
    case 0x10255b91u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b91;
    case 0x10255b99u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b99;
    case 0x10255b9du: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255b9d;
    case 0x10255ba6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255ba6;
    case 0x10255baeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255bae;
    case 0x10255bcfu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10255bcf;
    default: break;
    }
E_10255b00:
    if (xi_ld32(self + (4)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10255bcf;
    }
    eax = xi_ld32(self + (4));
E_10255b14:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10255bcf;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)));
E_10255b1f:
    if ((uint8_t)ecx == 0xffu)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10255bcf;
    }
E_10255b28:
    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)((uint8_t)ecx - 1u)));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    edi = eax;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
    if (t1 <= 0xfffffffdu)
    {
        ecx = t1;
        ebx = t1;
        loc_4 = eax;
        goto L_10255b54;
    }
    ecx = t1;
E_10255b4f:
    *out_esi = 0u;
    *out_ebp = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    (std_Xlen(0u, eax, ebp, ebx, edi, edx, esi, 0u, esi, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    XI_TRAP(0x10255b4fu, "no way on");
L_10255b54: ;
E_10255b54:
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10255b7e;
    }
    eax = xi_ld32(self + (4));
E_10255b5b:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) == 0u) goto L_10255b7e;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
E_10255b62:
    if ((uint8_t)ecx == 0xffu) goto L_10255b7e;
E_10255b67:
    if (ebx != 0u)
    {
        edx = in_edx;
        goto L_10255ba6;
    }
E_10255b6b:
    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)((uint8_t)ecx - 1u)));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (std_string_Tidy((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, eax, in_edx), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10255b7e: ;
E_10255b7e:
    if (ebx != 0u) goto L_10255b91;
E_10255b82:
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (std_string_Tidy((unsigned char *)(uintptr_t)(uintptr_t)(self), 1u, eax, in_edx), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10255b91: ;
E_10255b91:
    if (xi_ld32(self + (12)) > 0x1fu)
    {
        eax = xi_ld32(self + (12));
        goto L_10255b9d;
    }
    eax = xi_ld32(self + (12));
E_10255b99:
    if (eax >= ebx)
    {
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10255bae;
    }
L_10255b9d: ;
E_10255b9d:
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t2 = (uint32_t)(uintptr_t)((std_string_Tidy((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, eax, in_edx), 0u));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10255ba6: ;
E_10255ba6:
    *out_ebx = ebx;
    *out_esi = 0u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x102554b0u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(uintptr_t)(ebx));
    t4 = machine_ebp;
    t5 = machine_ebx;
    ebx = t5;
    ebp = t4;
L_10255bae: ;
E_10255bae:
    t6 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    esi = loc_4;
    edi = t6;
    ecx = ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t7 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(ebx));
    xi_st8(XI_PTR(unsigned char *, ebx + t7), (uint8_t)(0u));
L_10255bcf: ;
E_10255bcf:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
