/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013ae30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_stat_line_1013ae30.h"
#include "StringPageDestroyAll_10152f20.h"
#include "item_info_format_stat_line_inner_step_10152f00.h"
#include "fn_10312031_10312031.h"

uint32_t item_info_format_stat_line(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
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
    case 0x1013ae42u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1013ae42;
    case 0x1013ae55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013ae55;
    case 0x1013ae63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013ae63;
    case 0x1013ae6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013ae6e;
    case 0x1013ae7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013ae7a;
    case 0x1013aeadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; af = in_af; goto E_1013aead;
    case 0x1013aeb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013aeb3;
    case 0x1013aec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013aec4;
    case 0x1013aed4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013aed4;
    case 0x1013aed9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013aed9;
    case 0x1013aedeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013aede;
    case 0x1013aee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013aee2;
    case 0x1013aee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013aee8;
    case 0x1013aeefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013aeef;
    case 0x1013aef9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013aef9;
    case 0x1013aeffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013aeff;
    case 0x1013af07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013af07;
    case 0x1013af17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013af17;
    case 0x1013af1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013af1a;
    case 0x1013af47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013af47;
    case 0x1013af51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013af51;
    case 0x1013af62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013af62;
    case 0x1013af67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013af67;
    case 0x1013af6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013af6c;
    case 0x1013af70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013af70;
    case 0x1013af7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013af7f;
    case 0x1013af82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1013af82;
    default: break;
    }
E_1013ae30:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    if (arg3 == 0u)
    {
        eax = in_eax;
        ebp = in_ebp;
        loc_24 = in_ebx;
        loc_28 = in_esi;
        loc_2c = in_edi;
        goto L_1013af82;
    }
E_1013ae42:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x53u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xau));
    *out_eax = (uint16_t)arg2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x53u, 0u, pnx_esp, 0xau, 0x53u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1013ae55:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t4 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1013ae63:
    if (arg3 != 0x7ffffeu) goto L_1013aead;
E_1013ae6e:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xe2u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(9u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xe2u, 0u, pnx_esp, 9u, 0xe2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_ecx);
    eax = t7;
    ecx = t8;
E_1013ae7a:
    t9 = eax;
    edi = t9;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(pnx_sp0_src + (uint32_t)(-44)) < (uint32_t)(pnx_sp0_src + (uint32_t)(-52));
    pf = PARITY((uint8_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    af = ((uint32_t)(pnx_sp0_src + (uint32_t)(-52)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-44))) >> 4u & 1u;
    zf = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) == 0x2cu;
    sf = (int32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))) < 0;
    of = (((uint32_t)(pnx_sp0_src + (uint32_t)(-52)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-44))) & ((uint32_t)(pnx_sp0_src + (uint32_t)(-44)) ^ 8u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t10 = edi - ~ecx;
    t11 = ecx;
    edi = arg1;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t12 = edi;
    esi = t10;
    edi = t12 - 1u;
    ecx = ~t11 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t11 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = in_ebp;
    return eax;
L_1013aead: ;
E_1013aead:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    ebp = 1u;
    cf = arg3 < 0x7ffffeu;
    pf = PARITY((uint8_t)(arg3 - 0x7ffffeu));
    zf = arg3 == 0x7ffffeu;
    sf = (int32_t)(arg3 - 0x7ffffeu) < 0;
    of = ((arg3 ^ 0x7ffffeu) & (arg3 ^ arg3 - 0x7ffffeu)) >> 0x1fu;
    loc_30 = in_ebp;
L_1013aeb3: ;
E_1013aeb3:
    if ((arg3 & 1u << (ebp & 0x1fu)) != 0u)
    {
E_1013aec4:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
            goto L_1013aede;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_1013aed4:
        if (eax == 2u) goto L_1013aeff;
E_1013aed9:
        if (eax == 3u) goto L_1013aeff;
L_1013aede: ;
E_1013aede:
        if (eax != 0u) goto L_1013aeff;
E_1013aee2:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x28u;
        t13 = item_info_format_stat_line_inner_step(ebp, 0u, &pnx_callee_eax);
        t14 = (*out_ecx);
        eax = t13;
        ecx = t14;
E_1013aee8:
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
L_1013aeef: ;
E_1013aeef:
        t15 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t15));
        if ((uint8_t)t15 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t15;
            edx = edx + 1u;
            goto L_1013aeef;
        }
        ecx = (ecx & 0xffffff00u) | t15;
E_1013aef9:
        xi_st8(pnx_sp0 + (-30), (uint8_t)((uint8_t)ecx));
L_1013af1a: ;
E_1013af1a:
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t19 = edi - ~ecx;
        t20 = ecx;
        edi = arg1;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t21 = edi;
        esi = t19;
        edi = t21 - 1u;
        ecx = ~t20 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ~t20 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = ~t20;
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
E_1013af47:
    if ((int32_t)(ebp + 1u) < 24)
    {
        cf = ebp + 1u < 0x18u;
        pf = PARITY((uint8_t)(ebp - 0x17u));
        zf = ebp == 0x17u;
        sf = (int32_t)(ebp - 0x17u) < 0;
        of = ((ebp + 1u ^ 0x18u) & (ebp + 1u ^ ebp - 0x17u)) >> 0x1fu;
        ebp = ebp + 1u;
        goto L_1013aeb3;
    }
E_1013af51:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ebp = loc_30;
        goto L_1013af6c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ebp = loc_30;
E_1013af62:
    if (eax == 2u) goto L_1013af70;
E_1013af67:
    if (eax == 3u) goto L_1013af70;
L_1013af6c: ;
E_1013af6c:
    if (eax == 0u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_1013af82;
    }
L_1013af70: ;
E_1013af70:
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if ((int32_t)(~ecx - 2u) < 0)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        ecx = ~ecx - 2u;
E_1013af7f:
        xi_st8(XI_PTR(unsigned char *, arg1 + ecx), (uint8_t)((uint8_t)eax));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
L_1013af82: ;
E_1013af82:
    *out_ebx = loc_24;
    *out_esi = loc_28;
    *out_edi = loc_2c;
    *out_ebp = ebp;
    return eax;
L_1013aeff: ;
E_1013aeff:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), ebp, 0u, pnx_esp, 2u, ebp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_1013af07:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1036fdc0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = arg1;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036fdc0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_ecx);
    ecx = t18;
E_1013af17:
    goto L_1013af1a;
}
