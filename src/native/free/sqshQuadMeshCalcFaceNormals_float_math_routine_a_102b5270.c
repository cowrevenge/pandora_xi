/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b5270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcFaceNormals_float_math_routine_a_102b5270.h"
#include "sqshQuadMeshCalcFaceNormals_float_math_routine_102b4f50.h"

uint32_t sqshQuadMeshCalcFaceNormals_float_math_routine_a(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b527du: eax = machine_eax; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b527d;
    case 0x102b5296u: eax = machine_eax; edx = machine_edx; esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102b5296;
    case 0x102b529eu: in_eax = machine_eax; in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b529e;
    case 0x102b52bau: eax = machine_eax; edx = machine_edx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b52ba;
    case 0x102b52dfu: eax = machine_eax; edx = machine_edx; esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102b52df;
    case 0x102b5327u: eax = machine_eax; edx = machine_edx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b5327;
    default: break;
    }
E_102b5270:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (arg_0x14 != 1u)
    {
        esi = arg_0x14;
        goto L_102b529e;
    }
E_102b527d:
    t1 = arg_0x10;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t2 = arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    t3 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
    t5 = sqshQuadMeshCalcFaceNormals_float_math_routine(XI_CAST(unsigned char *, in_ecx), t4, t3, t2, t1, 0u, machine_edx, esi, 0u, machine_edx, t4, t3, t2, t1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t6 = machine_edx;
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t5;
    edx = t6;
    x0 = d7;
E_102b5296:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
L_102b529e: ;
E_102b529e:
    arg_0x14 = (uint32_t)(0x3f800000u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (esi == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_c = in_esi;
        loc_4 = 0u;
        goto L_102b5327;
    }
    loc_c = in_esi;
    loc_4 = 0u;
L_102b52ba: ;
E_102b52ba:
    t8 = arg_0x10;
    d9 = xi_fr(pnx_fcw, cow_bits2f(loc_4) + (double)arg_0x14);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
    t10 = arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d9));
    t11 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t11));
    t12 = arg_0x4;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t12));
    *out_edx = t10;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t13 = sqshQuadMeshCalcFaceNormals_float_math_routine(XI_CAST(unsigned char *, in_ecx), t12, t11, t10, t8, 0u, machine_edx, esi, 0u, machine_edx, t12, t11, t10, t8, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t14 = machine_edx;
    d15 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    edx = t14;
    x0 = d15;
E_102b52df:
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)arg_0x14) + (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d16));
    d17 = xi_fr(pnx_fcw, (double)arg_0x14 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0x14 = (float)((float)d17);
    d18 = (double)arg_0x4;
    arg_0x4 = (float)((float)xi_fr(pnx_fcw, d18 + d18));
    d19 = (double)arg_0x8;
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, d19 + d19));
    d20 = (double)arg_0xc;
    arg_0xc = (float)((float)xi_fr(pnx_fcw, d20 + d20));
    d21 = (double)arg_0x10;
    arg_0x10 = (float)((float)xi_fr(pnx_fcw, d21 + d21));
    if (esi != 1u)
    {
        esi = esi - 1u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_102b52ba;
    }
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_102b5327: ;
E_102b5327:
    *out_esi = loc_c;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) / cow_bits2f(loc_4)));
    return eax;
    return eax;
}
