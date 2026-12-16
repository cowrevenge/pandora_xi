/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029c280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Texture_in_file_sqgxAniso_1029c280.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sqMemPoolAlloc_10275da0.h"

uint32_t Texture_in_file_sqgxAniso(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, float arg_0x8, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[1144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1104;
double d1;
    double d14;
    double d15;
    double d19;
    double d2;
    double d20;
    double d24;
    double d28;
    double d3;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_408;
    uint32_t loc_40c;
    uint32_t loc_410;
    uint32_t loc_414;
    uint32_t loc_418;
    double loc_418_f;
    uint32_t loc_41c;
    uint32_t loc_420;
    uint32_t loc_424;
    uint32_t loc_428;
    int64_t q30;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t29;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x1029c2a5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418_f = xi_ldf32(pnx_sp0 + (-1048)); loc_414 = xi_ld32(pnx_sp0 + (-1044)); goto E_1029c2a5;
    case 0x1029c2b8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1029c2b8;
    case 0x1029c2c9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); goto E_1029c2c9;
    case 0x1029c2f5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1029c2f5;
    case 0x1029c306u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_408 = xi_ld32(pnx_sp0 + (-1032)); goto E_1029c306;
    case 0x1029c336u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1029c336;
    case 0x1029c342u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1029c342;
    case 0x1029c351u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c351;
    case 0x1029c353u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c353;
    case 0x1029c362u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c362;
    case 0x1029c36au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c36a;
    case 0x1029c37du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c37d;
    case 0x1029c3a4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c3a4;
    case 0x1029c3abu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c3ab;
    case 0x1029c3b2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c3b2;
    case 0x1029c3b6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c3b6;
    case 0x1029c3b8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c3b8;
    case 0x1029c3cbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c3cb;
    case 0x1029c3d2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c3d2;
    case 0x1029c3d9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c3d9;
    case 0x1029c3ddu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c3dd;
    case 0x1029c3dfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1029c3df;
    case 0x1029c3f0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1029c3f0;
    case 0x1029c3f7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1029c3f7;
    case 0x1029c3feu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1029c3fe;
    case 0x1029c402u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1029c402;
    case 0x1029c404u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1029c404;
    case 0x1029c433u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1029c433;
    case 0x1029c45eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1029c45e;
    case 0x1029c46fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_408 = xi_ld32(pnx_sp0 + (-1032)); goto E_1029c46f;
    default: break;
    }
E_1029c280:
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10340b8cu)) - (double)arg_0x8);
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(in_esi));
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d1);
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-1048), (float)((float)(double)(float)d2));
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
    loc_41c = in_ebp;
    loc_420 = in_esi;
    loc_414 = 0u;
    loc_418_f = (double)(float)d2;
L_1029c2a5: ;
E_1029c2a5:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d3 = xi_fr(pnx_fcw, (double)(int32_t)loc_414 * (double)(XI_GLOBAL(uint32_t, 0x10329e94u)));
    xi_fpush(pnx_st, pnx_top, d3);
    xi_fpush(pnx_st, pnx_top, loc_418_f);
    xi_st32(pnx_sp0 + (-1076), xi_ld32(pnx_sp0 + (-1056)));

    t4 = free_CIpow_10312cd0(eax, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t4;
    ecx = t5;
    edx = t6;
    x0 = d7;
E_1029c2b8:
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1028))), (uint32_t)((float)x0));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(esi + 1u));
    if ((int32_t)(esi + 1u) < 256)
    {
        loc_41c = xi_ld32(pnx_sp0 + (-1052));
        loc_420 = xi_ld32(pnx_sp0 + (-1056));
        loc_414 = esi + 1u;
        esi = esi + 1u;
        loc_418_f = (double)xi_ldf32(pnx_sp0 + (-1048));
        goto L_1029c2a5;
    }
E_1029c2c9:
    t8 = arg_0x4;
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(0x49u));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(0x103bc778u));
    t9 = t8 * t8 * 4u;
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(1u));
    t10 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
    *out_eax = t10;
    xi_st32(pnx_sp0 + (1056), xi_ld32(pnx_sp0 + (-1056)));

    t11 = sqMemPoolAlloc(0u, 1u, t9, 0x103bc778u, 0x49u, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    eax = t11;
    ebp = t8;
E_1029c2f5:
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(eax));
    if ((int32_t)ebp <= 0)
    {
        ecx = eax;
        goto L_1029c46f;
    }
    ecx = eax;
    loc_408 = eax;
E_1029c306:
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(in_edi));
    t12 = (uint32_t)((int32_t)(ebp - (uint32_t)((int32_t)ebp >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(t12));
    t13 = -(uint32_t)((int32_t)(ebp - (uint32_t)((int32_t)ebp >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(ecx + 2u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(ebp));
    eax = t13;
    edx = (uint32_t)((int32_t)ebp >> 0x1fu);
    edi = arg_0x14;
    loc_424 = in_ebx;
    loc_428 = in_edi;
    loc_418 = ebp;
    loc_40c = t13;
    loc_410 = ecx + 2u;
    ecx = ecx + 2u;
    x0 = (double)(int32_t)t12;
L_1029c336: ;
E_1029c336:
    ebx = ebp;
    esi = loc_410;
    x1 = xi_fr(pnx_fcw, (double)(int32_t)loc_40c / x0);
L_1029c342: ;
E_1029c342:
    if (!(x1 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 3u, in_fswx);
        x2 = x1;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 3u, in_fswx);
        x2 = x1;
E_1029c351:
        x2 = -x2;
    }
E_1029c353:
    if ((xi_fsw(x2, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 3u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x2, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 3u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x2, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 3u, in_fswx) & 0x4100u;
E_1029c362:
        x2 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
E_1029c36a:
    *out_ecx = ecx;
    *out_edx = edx;
    d14 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - x2));
    d15 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - x2);
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d14);
    xi_st32(pnx_sp0 + (1056), xi_ld32(pnx_sp0 + (-1064)));

    t16 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t17 = in_ecx;
    t18 = machine_edx;
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t16;
    ecx = t17;
    edx = t18;
    x2 = d15;
E_1029c37d:
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(eax));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 - xi_fr(pnx_fcw, (double)(int32_t)eax * (double)(XI_GLOBAL(uint32_t, 0x10329e94u)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1028)))));
    *out_ecx = ecx;
    *out_edx = edx;
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))) * (double)(XI_GLOBAL(uint32_t, 0x1032ae60u)));
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d20);
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));

    t21 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t22 = in_ecx;
    t23 = machine_edx;
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t21;
    ecx = t22;
    edx = t23;
    x2 = d19;
E_1029c3a4:
    if ((int32_t)eax <= 255)
    {
E_1029c3b2:
        if ((int32_t)eax < 0)
        {
E_1029c3b6:
            eax = 0u;
        }
    }
    else
    {
E_1029c3ab:
        eax = 0xffu;
    }
E_1029c3b8:
    xi_st8(XI_PTR(unsigned char *, esi) + (-2), (uint8_t)((uint8_t)eax));
    *out_ecx = ecx;
    *out_edx = edx;
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4))) * (double)(XI_GLOBAL(uint32_t, 0x1032ae60u)));
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d24);
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));

    t25 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t26 = in_ecx;
    t27 = machine_edx;
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t25;
    ecx = t26;
    edx = t27;
E_1029c3cb:
    if ((int32_t)eax <= 255)
    {
E_1029c3d9:
        if ((int32_t)eax < 0)
        {
E_1029c3dd:
            eax = 0u;
        }
    }
    else
    {
E_1029c3d2:
        eax = 0xffu;
    }
E_1029c3df:
    xi_st8(XI_PTR(unsigned char *, esi) + (-1), (uint8_t)((uint8_t)eax));
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8))) * (double)(XI_GLOBAL(uint32_t, 0x1032ae60u)));
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, d28);
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));

    t29 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    eax = t29;
E_1029c3f0:
    if ((int32_t)eax <= 255)
    {
E_1029c3fe:
        if ((int32_t)eax < 0)
        {
E_1029c402:
            eax = 0u;
        }
    }
    else
    {
E_1029c3f7:
        eax = 0xffu;
    }
E_1029c404:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
    q30 = (int64_t)cow_muls(0x55555556u, xi_ld8(XI_PTR(unsigned char *, esi) + (0)) + xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) + xi_ld8(XI_PTR(unsigned char *, esi) + (-2)));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)(cow_qhi(q30) + (cow_qhi(q30) >> 0x1fu))));
    if (ebx != 1u)
    {
        eax = (uint32_t)(q30);
        ecx = cow_qhi(q30) >> 0x1fu;
        edx = cow_qhi(q30) + (cow_qhi(q30) >> 0x1fu);
        ebx = ebx - 1u;
        esi = esi + 4u;
        loc_408 = xi_ld32(pnx_sp0 + (-1032));
        loc_424 = xi_ld32(pnx_sp0 + (-1060));
        loc_428 = xi_ld32(pnx_sp0 + (-1064));
        loc_418 = xi_ld32(pnx_sp0 + (-1048));
        loc_40c = xi_ld32(pnx_sp0 + (-1036));
        loc_410 = xi_ld32(pnx_sp0 + (-1040));
        goto L_1029c342;
    }
E_1029c433:
    t31 = xi_ld32(pnx_sp0 + (-1036)) + 1u;
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(t31));
    t32 = ebp * 4u + xi_ld32(pnx_sp0 + (-1040));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(t32));
    t33 = xi_ld32(pnx_sp0 + (-1048)) - 1u;
    t34 = xi_ld32(pnx_sp0 + (-1048));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(t33));
    if (t34 != 1u)
    {
        eax = t33;
        ecx = t32;
        edx = t31;
        loc_408 = xi_ld32(pnx_sp0 + (-1032));
        loc_424 = xi_ld32(pnx_sp0 + (-1060));
        loc_428 = xi_ld32(pnx_sp0 + (-1064));
        loc_418 = t33;
        loc_40c = t31;
        loc_410 = t32;
        goto L_1029c336;
    }
E_1029c45e:
    *out_ebx = xi_ld32(pnx_sp0 + (-1060));
    *out_esi = xi_ld32(pnx_sp0 + (-1056));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = xi_ld32(pnx_sp0 + (-1052));
    return xi_ld32(pnx_sp0 + (-1032));
L_1029c46f: ;
E_1029c46f:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-1056));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-1052));
    return ecx;
    return eax;
}
