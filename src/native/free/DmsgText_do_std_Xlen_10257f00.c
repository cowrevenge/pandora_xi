/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_std_Xlen_10257f00.h"
#include "std_Xlen_10326e60.h"
#include "std_string_Tidy_10255380.h"

void DmsgText_do_std_Xlen(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    switch (pnx_entry)
    {
    case 0x10257f1bu: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10257f1b;
    case 0x10257f20u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f20;
    case 0x10257f2du: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f2d;
    case 0x10257f34u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f34;
    case 0x10257f39u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f39;
    case 0x10257f3du: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f3d;
    case 0x10257f52u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f52;
    case 0x10257f56u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f56;
    case 0x10257f66u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f66;
    case 0x10257f6eu: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f6e;
    case 0x10257f72u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f72;
    case 0x10257f7bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f7b;
    case 0x10257f83u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10257f83;
    default: break;
    }
E_10257f00:
    edi = arg2;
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
        goto L_10257f20;
    }
    ecx = t1;
E_10257f1b:
    *out_esi = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    (std_Xlen(0u, eax, ebp, ebx, edi, edx, esi, 0u, esi, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    XI_TRAP(0x10257f1bu, "no way on");
    return;
L_10257f20: ;
E_10257f20:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_10257f52;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_10257f2d:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) == 0u) goto L_10257f52;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
E_10257f34:
    if ((uint8_t)ecx == 0xffu) goto L_10257f52;
E_10257f39:
    if (ebx != 0u)
    {
        edx = 0u;
        goto L_10257f7b;
    }
E_10257f3d:
    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)((uint8_t)ecx - 1u)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = 0u;
    return;
L_10257f52: ;
E_10257f52:
    if (ebx != 0u) goto L_10257f66;
E_10257f56:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t2 = (std_string_Tidy(XI_CAST(unsigned char *, arg1), 1u, eax, 0u), 0u);
    t3 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t3;
    return;
L_10257f66: ;
E_10257f66:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) > 0x1fu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        goto L_10257f72;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_10257f6e:
    if (eax >= ebx)
    {
        edx = 0u;
        ebp = arg1;
        esi = arg2;
        goto L_10257f83;
    }
L_10257f72: ;
E_10257f72:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = (std_string_Tidy(XI_CAST(unsigned char *, arg1), 1u, eax, 0u), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10257f7b: ;
E_10257f7b:
    *out_ebx = ebx;
    *out_esi = arg2;
    *out_edi = edi;
    *out_ebp = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102554b0u, 0x2u, 0u, (uint32_t)(uintptr_t)(arg1), 0u, 1u, (uint32_t)(uintptr_t)(ebx));
    t6 = (*out_edx);
    t7 = machine_ebp;
    t8 = machine_ebx;
    t9 = machine_esi;
    edx = t6;
    ebx = t8;
    ebp = t7;
    esi = t9;
L_10257f83: ;
E_10257f83:
    t10 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    edi = t10;
    ecx = ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t11 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(ebx));
    xi_st8(XI_PTR(unsigned char *, ebx + t11), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
