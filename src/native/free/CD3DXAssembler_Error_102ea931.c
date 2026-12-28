/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ea931.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_Error_102ea931.h"
#include "CD3DXSzStack_Push_102f5321.h"
#include "free_snprintf_10313507_10313507.h"

uint32_t CD3DXAssembler_Error(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x228u;
unsigned af;
    unsigned cf;
    uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = (*out_edx);
    uint32_t esi = in_esi;
    uint32_t loc_214;
    uint32_t loc_21c;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102ea971u: eax = in_eax; ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102ea971;
    case 0x102ea985u: eax = in_eax; ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102ea985;
    case 0x102ea98fu: eax = in_eax; ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102ea98f;
    case 0x102ea9a3u: eax = in_eax; ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102ea9a3;
    case 0x102ea9abu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102ea9ab;
    case 0x102ea9bfu: eax = in_eax; ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102ea9bf;
    case 0x102ea9d1u: eax = in_eax; ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102ea9d1;
    case 0x102ea9e7u: eax = in_eax; ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102ea9e7;
    case 0x102ea9f6u: eax = in_eax; ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102ea9f6;
    case 0x102ea9fbu: eax = in_eax; ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102ea9fb;
    case 0x102eaa03u: eax = in_eax; ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102eaa03;
    case 0x102eaa0bu: eax = in_eax; ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102eaa0b;
    case 0x102eaa11u: eax = in_eax; ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102eaa11;
    case 0x102eaa15u: eax = in_eax; ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102eaa15;
    case 0x102eaa18u: eax = in_eax; ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); in_ebx = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-520)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_102eaa18;
    case 0x102eaa3cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_214 = xi_ld32(pnx_sp0 + (-532)); goto E_102eaa3c;
    default: break;
    }
E_102ea931:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-516))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x208u);
    pnx_gcall_at(pnx_esp, 0x10314d45u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-516))), 0x100u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    xi_st8(pnx_sp0 + (-261), (uint8_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (984)) == 0u) goto L_102ea9fb;
E_102ea971:
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0xdu));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-516));
    edi = 0x103465dcu;
    ecx = 0xdu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_102ea9f6;
E_102ea985:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (988)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (988));
E_102ea9a3:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (160)) == 0u) goto L_102ea9e7;
E_102ea9ab:
        xi_st32(pnx_sp0 + (-532), (uint32_t)(4u));
        esi = arg1 + 0xc8u;
        edi = 0x103465a4u;
        ecx = 4u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (!zf) goto L_102ea9e7;
E_102ea9bf:
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (464));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(arg1 + 0x1d4u));
        xi_st32(pnx_sp0 + (-540), (uint32_t)(0x10346564u));
        loc_214 = t2;
        loc_21c = 0x10346564u;
    }
    else
    {
E_102ea98f:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (464));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(arg1 + 0x1d4u));
        xi_st32(pnx_sp0 + (-540), (uint32_t)(0x103465a8u));
        loc_214 = t1;
        loc_21c = 0x103465a8u;
    }
L_102ea9d1: ;
E_102ea9d1:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
    *out_ebx = arg1;
    *out_edx = 0u;
    pnx_esp = pnx_sp0_src - 0x20cu;
    pnx_gcall_at(pnx_esp, 0x10313507u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))), 0x100u, (uint32_t)(uintptr_t)(loc_21c), (uint32_t)(uintptr_t)(arg1 + 0x1d4u), (uint32_t)(uintptr_t)(loc_214), (uint32_t)(uintptr_t)(in_edi));
    t3 = (*out_edx);
    edx = t3;
L_102eaa3c: ;
E_102eaa3c:
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
    pnx_esp = pnx_sp0_src - 0x210u;
    CD3DXSzStack_Push(XI_CAST(unsigned char *, arg1 + 0x84u), (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), in_df, edi, edx, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (164), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (164)) + 1u));
    t5 = xi_ld32(pnx_sp0 + (-524));
    t6 = xi_ld32(pnx_sp0 + (-528));
    xi_st32(XI_PTR(unsigned char *, arg1) + (152), (uint32_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-520));
    *out_esi = t5;
    *out_edi = t6;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return (uint32_t)(eax);
L_102ea9e7: ;
E_102ea9e7:
    xi_st32(pnx_sp0 + (-532), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(arg1 + 0x1d4u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x10346534u));
    loc_214 = eax;
    loc_21c = 0x10346534u;
    goto L_102ea9d1;
L_102ea9f6: ;
E_102ea9f6:
L_102ea9fb: ;
E_102ea9fb:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (992)) == 0u)
    {
E_102eaa0b:
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (464));
    }
    else
    {
E_102eaa03:
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (996));
    }
E_102eaa11:
    if (eax == 0u)
    {
E_102eaa15:
        eax = 1u;
    }
E_102eaa18:
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-516))));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(arg1 + 0x1d4u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x10346514u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
    *out_ebx = arg1;
    *out_edx = 0u;
    pnx_esp = pnx_sp0_src - 0x210u;
    free_snprintf_10313507((uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0x100u, 0x10346514u, arg1 + 0x1d4u, eax, 0u, edi, edx, esi, sf, zf, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx));
    t4 = (*out_edx);
    edx = t4;
    goto L_102eaa3c;
}
