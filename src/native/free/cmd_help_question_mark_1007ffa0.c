/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007ffa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_help_question_mark_1007ffa0.h"
#include "Arg_FindInSortedTable_10077ad0.h"
#include "cmd_ver_print_block_100800a0.h"
#include "cmd_ver_print_matching_lines_10080140.h"
#include "fn_10313560_10313560.h"
#include "showHelpText_10080210.h"

uint32_t cmd_help_question_mark(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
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
    case 0x1007ffb1u: edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007ffb1;
    case 0x1007ffceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007ffce;
    case 0x1007ffe0u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007ffe0;
    case 0x1007ffe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007ffe5;
    case 0x1007ffe9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1007ffe9;
    case 0x10080006u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10080006;
    case 0x10080024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10080024;
    case 0x10080029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10080029;
    case 0x1008004fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1008004f;
    case 0x10080058u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10080058;
    case 0x1008005eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1008005e;
    case 0x10080073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10080073;
    case 0x1008008cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1008008c;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u)) + 4u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
        esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u)) + 4u));
        goto L_1007ffce;
    }
    edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    E_1007ffb1: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1e00u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10355408u));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); cmd_ver_print_block(0x10355408u, 5u, 0x1e00u, reg_ebx, (*out_edi), (*out_edx), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
    t1 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t1;
    return arg3;
L_1007ffce: ;
    E_1007ffce: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    edi = 0x10358130u;
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
    E_1007ffe0: ;
        eax = -cf + 1u - cf;
    }
    E_1007ffe5: ;
    if (eax != 0u) goto L_10080006;
    E_1007ffe9: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1e00u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10355408u));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); cmd_ver_print_block(0x10355408u, 1u, 0x1e00u, reg_ebx, (*out_edi), (*out_edx), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t2;
    return arg3;
L_10080006: ;
    E_10080006: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx + 4u)))) == 0x2fu)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
        loc_14 = 0u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
    E_10080024: ;
        xi_st8(pnx_sp0 + (-20), (uint8_t)(0x2fu));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    E_10080029: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x12u));
    t3 = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    t4 = fn_10313560((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t3, 0x12u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t3, out_edx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10355408u));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    t6 = Arg_FindInSortedTable(0x10355408u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), reg_ebx, t5);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_10080073;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    E_1008004f: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 0x14u)) == 0u) goto L_1008008c;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x14u));
    E_10080058: ;
    if ((uint16_t)eax == 0x10bu) goto L_1008008c;
    E_1008005e: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(int16_t)eax));
    (showHelpText((uint32_t)(int16_t)eax, (*out_edi), (uint32_t)(int16_t)eax, (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = in_edi;
    *out_edx = t9;
    return arg3;
L_10080073: ;
    E_10080073: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1e00u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-19))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10355408u));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); cmd_ver_print_matching_lines(0x1e00u, 0x10355408u, (uint32_t)(pnx_sp0_src + (uint32_t)(-19)), 7u, reg_ebx, (*out_edi), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
    t10 = (*out_edx);
    edx = t10;
L_1008008c: ;
    E_1008008c: ;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = in_edi;
    *out_edx = edx;
    return arg3;
}
