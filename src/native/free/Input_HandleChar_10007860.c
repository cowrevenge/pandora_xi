/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10007860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Input_HandleChar_10007860.h"
#include "CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_1015dd50.h"
#include "CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_a_1015dd70.h"
#include "fn_10312c1b_10312c1b.h"
#include "free_allshl_fragment_10312b13_10312b13.h"

void Input_HandleChar(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x118u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t loc_110;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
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
    case 0x10007889u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_10007889;
    case 0x10007896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_10007896;
    case 0x100078a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100078a7;
    case 0x100078acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100078ac;
    case 0x100078b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100078b1;
    case 0x100078bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100078ba;
    case 0x100078d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100078d8;
    case 0x100078feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100078fe;
    case 0x1000790au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000790a;
    case 0x1000791eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000791e;
    case 0x10007935u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10007935;
    case 0x10007943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10007943;
    case 0x10007967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10007967;
    case 0x1000798eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000798e;
    case 0x10007998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10007998;
    case 0x100079bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100079bf;
    case 0x100079e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100079e6;
    case 0x100079eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100079ee;
    case 0x100079f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100079f4;
    case 0x10007a0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10007a0c;
    case 0x10007a18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10007a18;
    case 0x10007a34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10007a34;
    case 0x10007a46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10007a46;
    case 0x10007a8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10007a8d;
    case 0x10007ac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10007ac7;
    case 0x10007ad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10007ad2;
    default: break;
    }
E_10007860:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
    t1 = (XI_GLOBAL(uint32_t, 0x10662d40u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    *out_eax = pnx_gcall_at(pnx_esp, 0x101b36f0u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edx), 1u, (uint32_t)(uintptr_t)(arg1));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10578490u)) == 0u)
    {
        loc_108 = in_ebx;
        loc_10c = in_esi;
        loc_110 = in_edi;
        goto L_10007ad2;
    }
    ecx = t2;
    edx = t3;
E_10007889:
    if ((XI_GLOBAL(uint32_t, 0x1062193cu)) == 0u)
    {
        loc_108 = in_ebx;
        loc_10c = in_esi;
        loc_110 = in_edi;
        goto L_10007ad2;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1062193cu));
E_10007896:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x108u;
    t4 = (fn_10312c1b(arg1, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        ecx = t5;
        goto L_10007a18;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_100078a7:
    if (arg1 == 8u) goto L_1000790a;
E_100078ac:
    if (arg1 == 0xdu) goto L_100078d8;
E_100078b1:
    if (arg1 != 0x1bu) goto L_10007a0c;
L_100078ba: ;
E_100078ba:
    edi = (XI_GLOBAL(uint32_t, 0x10578490u)) + 0x14u;
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = in_ebp;
    return;
L_100078d8: ;
E_100078d8:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0xdu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    *out_eax = CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_a(XI_CAST(uint32_t *, 0x10621838u), 0xdu, 0xdu, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (XI_GLOBAL(uint32_t, 0x10578490u)) + 0x14u;
    edi = t8;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        goto L_10007ad2;
    }
    ecx = ~ecx - 1u;
    edx = t8;
E_100078fe:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(edx));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    *out_eax = pnx_gcall_at(pnx_esp, 0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(eax));
    goto L_100078ba;
L_1000790a: ;
E_1000790a:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578490u))) + (276)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578490u))) + (276));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578490u))) + (276));
        esi = (XI_GLOBAL(uint32_t, 0x10578490u));
E_1000791e:
        t9 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi + (uint8_t)eax + 0x12u));
        xi_st32(pnx_sp0 + (-276), (uint32_t)(t9));
        *out_eax = t9;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x100u;
        t10 = (free_allshl_fragment_10312b13(ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (t10 == 0u)
        {
            ecx = t11;
            goto L_10007998;
        }
        eax = t10;
        ecx = t11;
        edx = t12;
E_10007935:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (276)) <= 1u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (276));
            goto L_100079f4;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (276));
E_10007943:
        xi_st8(XI_PTR(unsigned char *, esi + (uint8_t)eax + 0x12u), (uint8_t)(0u));
        t13 = xi_ld8(XI_PTR(unsigned char *, esi) + (276));
        edi = esi + xi_ld8(XI_PTR(unsigned char *, esi) + (276)) + 0x14u;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if (~ecx == 1u)
        {
            edx = t13;
            goto L_1000798e;
        }
        ecx = ~ecx - 1u;
        edx = t13;
        ebx = 0u;
L_10007967: ;
E_10007967:
        t14 = xi_ld8(XI_PTR(unsigned char *, ebx + edx + esi + 0x14u));
        xi_st8(XI_PTR(unsigned char *, ebx + edx + esi + 0x12u), (uint8_t)((uint8_t)t14));
        t15 = xi_ld8(XI_PTR(unsigned char *, esi) + (276));
        edi = esi + xi_ld8(XI_PTR(unsigned char *, esi) + (276)) + 0x14u;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if (ebx + 1u < ~ecx - 1u)
        {
            ecx = ~ecx - 1u;
            edx = t15;
            ebx = ebx + 1u;
            goto L_10007967;
        }
        edx = t15;
L_1000798e: ;
E_1000798e:
        eax = (eax & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (276)) + 0xfeu);
L_100079ee: ;
E_100079ee:
        xi_st8(XI_PTR(unsigned char *, esi) + (276), (uint8_t)((uint8_t)eax));
    }
L_100079f4: ;
E_100079f4:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    *out_eax = CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_a(XI_CAST(uint32_t *, 0x10621838u), 8u, 8u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = in_ebp;
    return;
L_10007998: ;
E_10007998:
    xi_st8(XI_PTR(unsigned char *, esi + xi_ld8(XI_PTR(unsigned char *, esi) + (276)) + 0x13u), (uint8_t)(0u));
    t16 = xi_ld8(XI_PTR(unsigned char *, esi) + (276));
    edi = esi + xi_ld8(XI_PTR(unsigned char *, esi) + (276)) + 0x14u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        edx = t16;
        goto L_100079e6;
    }
    ecx = ~ecx - 1u;
    edx = t16;
    ebx = 0u;
L_100079bf: ;
E_100079bf:
    t17 = xi_ld8(XI_PTR(unsigned char *, ebx + edx + esi + 0x14u));
    xi_st8(XI_PTR(unsigned char *, ebx + edx + esi + 0x13u), (uint8_t)((uint8_t)t17));
    t18 = xi_ld8(XI_PTR(unsigned char *, esi) + (276));
    edi = esi + xi_ld8(XI_PTR(unsigned char *, esi) + (276)) + 0x14u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (ebx + 1u < ~ecx - 1u)
    {
        ecx = ~ecx - 1u;
        edx = t18;
        ebx = ebx + 1u;
        goto L_100079bf;
    }
    edx = t18;
L_100079e6: ;
E_100079e6:
    eax = (eax & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (276)) - 1u);
    goto L_100079ee;
L_10007a0c: ;
E_10007a0c:
    if (arg1 < 0x80u)
    {
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        goto L_10007ad2;
    }
L_10007a18: ;
E_10007a18:
    t19 = (XI_GLOBAL(uint32_t, 0x10578490u));
    edi = (XI_GLOBAL(uint32_t, 0x10578490u)) + 0x14u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if ((uint8_t)(~ecx - 1u) >= 0xffu)
    {
        edx = t19;
    }
    else
    {
        ecx = ~ecx - 1u;
        edx = t19;
E_10007a34:
        t20 = xi_ld8(XI_PTR(unsigned char *, edx) + (276));
        xi_st8(pnx_sp0 + (-260), (uint8_t)((uint8_t)((uint8_t)ecx - t20)));
        if ((uint8_t)ecx == (uint8_t)t20)
        {
            eax = (eax & 0xffffff00u) | t20;
            ebx = xi_ld32(pnx_sp0 + (-260));
        }
        else
        {
            eax = (eax & 0xffffff00u) | t20;
            ebx = xi_ld32(pnx_sp0 + (-260));
E_10007a46:
            xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebp));
            t21 = edx + (uint8_t)eax;
            xi_st32(pnx_sp0 + (-260), (uint32_t)(t21));
            esi = t21 + 0x14u;
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
            ecx = (uint8_t)ebx >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = ebx & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
            edi = t21 + 0x15u;
            ecx = (uint8_t)ebx >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = ebx & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            eax = (uint8_t)ebx;
        }
E_10007a8d:
        xi_st8(XI_PTR(unsigned char *, edx + xi_ld8(XI_PTR(unsigned char *, edx) + (276)) + 0x14u), (uint8_t)((uint8_t)arg1));
        t22 = xi_ld8(XI_PTR(unsigned char *, edx) + (276));
        xi_st8(XI_PTR(unsigned char *, edx) + (276), (uint8_t)((uint8_t)(t22 + 1u)));
        xi_st8(XI_PTR(unsigned char *, edx + (uint8_t)ebx + (uint8_t)(t22 + 1u) + 0x14u), (uint8_t)(0u));
        eax = (uint8_t)(t22 + 1u);
        edx = edx + (uint8_t)(t22 + 1u);
    }
E_10007ac7:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    *out_eax = CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar(XI_CAST(uint32_t *, 0x10621838u), arg1, arg1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
L_10007ad2: ;
E_10007ad2:
    *out_ebx = loc_108;
    *out_esi = loc_10c;
    *out_edi = loc_110;
    *out_ebp = in_ebp;
    return;
}
