/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bbf50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_102bbf50.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_102bb300.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

uint32_t sqshSuQuadMeshPrepareControlPoints_do__CIpow(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d1;
    double d12;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d25;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d36;
    double d37;
    double d39;
    double d40;
    double d41;
    double d42;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_f8;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t34;
    uint32_t t35;
    uint32_t t38;
    uint32_t t4;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
    case 0x102bbf77u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); in_ebp = xi_ld32(pnx_sp0 + (-256)); in_ebx = xi_ld32(pnx_sp0 + (-252)); *out_ebp = xi_ld32(pnx_sp0 + (-256)); *out_ebx = xi_ld32(pnx_sp0 + (-252)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_102bbf77;
    case 0x102bbf7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); in_ebp = xi_ld32(pnx_sp0 + (-256)); in_ebx = xi_ld32(pnx_sp0 + (-252)); *out_ebp = xi_ld32(pnx_sp0 + (-256)); *out_ebx = xi_ld32(pnx_sp0 + (-252)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_102bbf7c;
    case 0x102bbfa5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); in_ebp = xi_ld32(pnx_sp0 + (-256)); in_ebx = xi_ld32(pnx_sp0 + (-252)); *out_ebp = xi_ld32(pnx_sp0 + (-256)); *out_ebx = xi_ld32(pnx_sp0 + (-252)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_102bbfa5;
    case 0x102bbfb2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); in_ebp = xi_ld32(pnx_sp0 + (-256)); in_ebx = xi_ld32(pnx_sp0 + (-252)); *out_ebp = xi_ld32(pnx_sp0 + (-256)); *out_ebx = xi_ld32(pnx_sp0 + (-252)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_102bbfb2;
    case 0x102bbfb7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); in_ebp = xi_ld32(pnx_sp0 + (-256)); in_ebx = xi_ld32(pnx_sp0 + (-252)); *out_ebp = xi_ld32(pnx_sp0 + (-256)); *out_ebx = xi_ld32(pnx_sp0 + (-252)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_102bbfb7;
    case 0x102bbfc2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); in_ebp = xi_ld32(pnx_sp0 + (-256)); in_ebx = xi_ld32(pnx_sp0 + (-252)); *out_ebp = xi_ld32(pnx_sp0 + (-256)); *out_ebx = xi_ld32(pnx_sp0 + (-252)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_102bbfc2;
    case 0x102bbfd9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); in_ebp = xi_ld32(pnx_sp0 + (-256)); in_ebx = xi_ld32(pnx_sp0 + (-252)); *out_ebp = xi_ld32(pnx_sp0 + (-256)); *out_ebx = xi_ld32(pnx_sp0 + (-252)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_102bbfd9;
    case 0x102bbfe6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); in_ebp = xi_ld32(pnx_sp0 + (-256)); in_ebx = xi_ld32(pnx_sp0 + (-252)); *out_ebp = xi_ld32(pnx_sp0 + (-256)); *out_ebx = xi_ld32(pnx_sp0 + (-252)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_102bbfe6;
    case 0x102bbff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-264)); in_esi = xi_ld32(pnx_sp0 + (-260)); in_ebp = xi_ld32(pnx_sp0 + (-256)); in_ebx = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); *out_ebp = xi_ld32(pnx_sp0 + (-256)); *out_ebx = xi_ld32(pnx_sp0 + (-252)); *out_edi = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_102bbff1;
    case 0x102bbffbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbffb;
    case 0x102bc019u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bc019;
    case 0x102bc03du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bc03d;
    case 0x102bc059u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bc059;
    case 0x102bc076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bc076;
    case 0x102bc07du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bc07d;
    case 0x102bc088u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bc088;
    case 0x102bc097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bc097;
    case 0x102bc0a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc0a5;
    case 0x102bc0acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc0ac;
    case 0x102bc0b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc0b3;
    case 0x102bc0f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc0f0;
    case 0x102bc101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bc101;
    case 0x102bc10du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bc10d;
    case 0x102bc141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bc141;
    case 0x102bc14fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc14f;
    case 0x102bc157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc157;
    case 0x102bc181u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc181;
    case 0x102bc18fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc18f;
    case 0x102bc1a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc1a1;
    case 0x102bc1b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc1b3;
    case 0x102bc1b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc1b8;
    case 0x102bc1cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc1cd;
    case 0x102bc1d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc1d2;
    case 0x102bc1e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc1e4;
    case 0x102bc213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102bc213;
    case 0x102bc21fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bc21f;
    case 0x102bc236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bc236;
    case 0x102bc249u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bc249;
    case 0x102bc27fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc27f;
    case 0x102bc28au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc28a;
    case 0x102bc2b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc2b4;
    case 0x102bc2b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bc2b7;
    default: break;
    }

    d1 = (double)xi_as_f32(arg_0x8);
    xi_st32(pnx_sp0 + (-252), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(in_ebp));
    d2 = (double)xi_as_f32(arg_0xc);
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    if (d1 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_102bbfb2;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_102bbf77: ;
    if (PARITY(eax >> 8u & 0x44u)) goto L_102bbfa5;
    E_102bbf7c: ;
    xi_st32(XI_PTR(unsigned char *, arg5), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4))));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg4 + 4u));
    xi_st32(XI_PTR(unsigned char *, arg5 + 4u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg4 + 8u));
    xi_st32(XI_PTR(unsigned char *, arg5 + 8u), (uint32_t)(t4));
    *out_ebx = xi_ld32(pnx_sp0 + (-252));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t3;
    return t4;
L_102bbfa5: ;
    E_102bbfa5: ;
    arg_0x8 = 0x34000000u;
L_102bbfc2: ;
    E_102bbfc2: ;
    d5 = (double)xi_as_f32(arg_0x8);
    d6 = (double)xi_as_f32(arg_0xc);
    if ((xi_fsw(d5, d6, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
    E_102bbfe6: ;
        t8 = arg_0xc;
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t8));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = t8;
        loc_f8 = t8;
    }
    else
    {
    E_102bbfd9: ;
        t7 = arg_0x8;
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t7));
        ecx = t7;
        edx = in_edx;
        loc_f8 = t7;
    }
    E_102bbff1: ;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(loc_f8));
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(loc_f8, in_fswx, (pnx_sp0_src - 0x110u), xi_as_f32(loc_f8), pnx_st, pnx_top, pnx_fcw);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    E_102bbffb: ;
    xi_st32(pnx_sp0 + (-248), (uint32_t)(eax));
    xi_stf64(pnx_sp0 + (-248), (double)((double)(int32_t)eax));
    *out_eax = eax;
    *out_edx = edx;
    d12 = xi_ldf64(XI_PTR(unsigned char *, 0x1032abc8u));
    xi_fpush(pnx_st, pnx_top, d12);
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)eax);
    { xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); xi_st32(pnx_sp0 + (-260), (uint32_t)(xi_ld32(pnx_sp0 + (-260)))); xi_st32(pnx_sp0 + (-256), (uint32_t)(xi_ld32(pnx_sp0 + (-256)))); xi_st32(pnx_sp0 + (-252), (uint32_t)(xi_ld32(pnx_sp0 + (-252)))); xi_st32(pnx_sp0 + (-248), (uint32_t)(cow_dlo((double)(int32_t)eax))); xi_st32(pnx_sp0 + (-244), (uint32_t)(cow_dhi((double)(int32_t)eax))); xi_st32(pnx_sp0 + (-240), (uint32_t)(xi_ld32(pnx_sp0 + (-240)))); pnx_callee_eax = (*out_eax); t13 = free_CIpow_10312cd0((pnx_sp0_src - 0x10cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax); }
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    edx = t14;
    x0 = d15;
    E_102bc019: ;
    d16 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * x0);
    arg_0x8 = xi_as_u32((float)((float)d16));
    d17 = xi_fr(pnx_fcw, x0 * (double)xi_as_f32(arg_0xc));
    if (!(d17 < xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)), (*pnx_top), 1u, in_fswx);
        x0 = d17;
    E_102bc059: ;
        d20 = (double)xi_as_f32(arg_0x8);
        d21 = (double)xi_as_f32(arg_0x8);
        if (!(d20 < xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u))))
        {
            x1 = xi_fr(pnx_fcw, d21 + d21);
    E_102bc07d: ;
            ebp = 1u;
            x1 = xi_fr(pnx_fcw, x1 - (double)(XI_GLOBAL(float, 0x1032961cu)));
        }
        else
        {
            x1 = xi_fr(pnx_fcw, d21 + d21);
    E_102bc076: ;
            ebp = 2u;
        }
    E_102bc088: ;
        arg_0x8 = xi_as_u32((float)((float)x1));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + x0) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    }
    else
    {
        x0 = d17;
    E_102bc03d: ;
        d18 = (double)xi_as_f32(arg_0x8);
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 + d18) - (double)(XI_GLOBAL(float, 0x1032961cu)));
        arg_0x8 = xi_as_u32((float)((float)d19));
        ebp = 0u;
        x0 = xi_fr(pnx_fcw, x0 + x0);
    }
    E_102bc097: ;
    arg_0xc = xi_as_u32((float)((float)x0));
    if (ebp == 0u) goto L_102bc0b3;
    eax = ebp;
    E_102bc0a5: ;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102bc18f;
    }
    eax = eax - 1u;
    E_102bc0ac: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_102bc2b7;
    }
L_102bc0b3: ;
    E_102bc0b3: ;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-144));
    eax = 0u;
    ecx = 0x24u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-144), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4))));
    t34 = xi_ld32(XI_PTR(unsigned char *, arg4 + 4u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t34));
    t35 = xi_ld32(XI_PTR(unsigned char *, arg4 + 8u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t35));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg4));
    edx = t34;
    ebx = 0u;
    esi = ebp * 0x240u + (XI_GLOBAL(uint32_t, 0x109f8260u));
    edi = arg4 + 8u;
L_102bc0f0: ;
    E_102bc0f0: ;
    *out_edx = edx;
    d36 = xi_ldf64(pnx_sp0 + (-248));
    d37 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + (XI_GLOBAL(uint32_t, 0x109f825cu))));
    xi_fpush(pnx_st, pnx_top, d37);
    xi_fpush(pnx_st, pnx_top, d36);
    { xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); xi_st32(pnx_sp0 + (-260), (uint32_t)(xi_ld32(pnx_sp0 + (-260)))); xi_st32(pnx_sp0 + (-256), (uint32_t)(xi_ld32(pnx_sp0 + (-256)))); xi_st32(pnx_sp0 + (-252), (uint32_t)(xi_ld32(pnx_sp0 + (-252)))); xi_st32(pnx_sp0 + (-248), (uint32_t)(xi_ld32(pnx_sp0 + (-248)))); xi_st32(pnx_sp0 + (-244), (uint32_t)(xi_ld32(pnx_sp0 + (-244)))); xi_st32(pnx_sp0 + (-240), (uint32_t)(xi_ld32(pnx_sp0 + (-240)))); pnx_callee_eax = (*out_eax); free_CIpow_10312cd0((pnx_sp0_src - 0x10cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax); }
    t38 = (*out_edx);
    d39 = xi_fpop(pnx_st, pnx_top);
    edx = t38;
    x0 = d39;
    E_102bc101: ;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-124));
    ecx = 1u;
L_102bc10d: ;
    E_102bc10d: ;
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi - 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + esi))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, eax - 8u)));
    xi_stf32(XI_PTR(unsigned char *, eax - 8u), (float)((float)d40));
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + esi))) * (double)xi_ldf32(XI_PTR(unsigned char *, edi - 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax - 4u), (float)((float)d41));
    d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + esi))) * (double)xi_ldf32(XI_PTR(unsigned char *, edi))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d42));
    if ((int32_t)(ecx + 1u) < 12)
    {
        eax = eax + 0xcu;
        ecx = ecx + 1u;
        goto L_102bc10d;
    }
    ecx = ecx + 1u;
    E_102bc141: ;
    if ((int32_t)(ebx + 1u) < 9)
    {
        ebx = ebx + 1u;
        esi = esi + 0x40u;
        edi = edi + 0xcu;
        goto L_102bc0f0;
    }
    E_102bc14f: ;
    if (ebp != 0u) goto L_102bc28a;
    E_102bc157: ;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-144))));
    t43 = arg_0xc;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t43));
    t44 = arg_0x8;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1));
    *out_eax = t43;
    *out_edx = arg1;
    { xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1)); pnx_callee_eax = (*out_eax); t45 = (sqshSuQuadMeshPrepareControlPoints_do__CIpow_d(0u, arg5, t43, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x120u), t44, xi_as_f32(t43), (uint32_t)(pnx_sp0_src + (uint32_t)(-144)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    E_102bc181: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-252));
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    *out_ebp = xi_ld32(pnx_sp0 + (-256));
    *out_edx = edx;
    return eax;
L_102bbfb2: ;
    E_102bbfb2: ;
    if (!PARITY(eax >> 8u & 0x44u))
    {
    E_102bbfb7: ;
        arg_0xc = 0x34000000u;
    }
    goto L_102bbfc2;
L_102bc18f: ;
    E_102bc18f: ;
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-240))));
    t22 = arg_0x8;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t22));
    *out_edx = t22;
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x114u), xi_as_f32(t22), (uint32_t)(pnx_sp0_src + (uint32_t)(-240)), pnx_st, pnx_top, pnx_fcw);
    t23 = (*out_edx);
    edx = t23;
    E_102bc1a1: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-224))));
    t24 = arg_0xc;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t24));
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x11cu), xi_as_f32(t24), (uint32_t)(pnx_sp0_src + (uint32_t)(-224)), pnx_st, pnx_top, pnx_fcw);
    E_102bc1b3: ;
    ecx = 0u;
L_102bc1b8: ;
    E_102bc1b8: ;
    if ((int32_t)(ecx & 0x80000003u) >= 0)
    {
        eax = (uint32_t)((int32_t)(ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 3u)) >> 2u);
        edx = ecx & 0x80000003u;
    }
    else
    {
        eax = (uint32_t)((int32_t)(ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 3u)) >> 2u);
        edx = ecx & 0x80000003u;
    E_102bc1cd: ;
        edx = (edx - 1u | 0xfffffffcu) + 1u;
    }
    E_102bc1d2: ;
    d25 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0xe0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + pnx_sp0_src - 0xf0u)));
    xi_stf32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0xd0u), (float)((float)d25));
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        goto L_102bc1b8;
    }
    E_102bc1e4: ;
    xi_st32(XI_PTR(unsigned char *, arg5), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4))));
    t26 = xi_ld32(XI_PTR(unsigned char *, arg4 + 4u));
    xi_st32(XI_PTR(unsigned char *, arg5 + 4u), (uint32_t)(t26));
    t27 = xi_ld32(XI_PTR(unsigned char *, arg4 + 8u));
    xi_st32(XI_PTR(unsigned char *, arg5 + 8u), (uint32_t)(t27));
    eax = arg4;
    ecx = (XI_GLOBAL(uint32_t, 0x109f825cu));
    edx = t26;
    ebx = 0x280u;
    ebp = (XI_GLOBAL(uint32_t, 0x109f825cu)) + 4u;
    edi = arg4 + 0x14u;
L_102bc213: ;
    E_102bc213: ;
    d28 = xi_ldf64(pnx_sp0 + (-248));
    d29 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp));
    xi_fpush(pnx_st, pnx_top, d29);
    xi_fpush(pnx_st, pnx_top, d28);
    { xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); xi_st32(pnx_sp0 + (-260), (uint32_t)(xi_ld32(pnx_sp0 + (-260)))); xi_st32(pnx_sp0 + (-256), (uint32_t)(xi_ld32(pnx_sp0 + (-256)))); xi_st32(pnx_sp0 + (-252), (uint32_t)(xi_ld32(pnx_sp0 + (-252)))); xi_st32(pnx_sp0 + (-248), (uint32_t)(xi_ld32(pnx_sp0 + (-248)))); xi_st32(pnx_sp0 + (-244), (uint32_t)(xi_ld32(pnx_sp0 + (-244)))); xi_st32(pnx_sp0 + (-240), (uint32_t)(xi_ld32(pnx_sp0 + (-240)))); pnx_callee_eax = (*out_eax); free_CIpow_10312cd0((pnx_sp0_src - 0x10cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax); }
    d30 = xi_fpop(pnx_st, pnx_top);
    x0 = d30;
    E_102bc21f: ;
    eax = 0u;
    ecx = ebx + (XI_GLOBAL(uint32_t, 0x109f8260u)) - (pnx_sp0_src - 0xd0u);
    x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
L_102bc236: ;
    E_102bc236: ;
    if ((int32_t)(eax + 1u) < 16)
    {
        x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + ecx + pnx_sp0_src - 0xd0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0xd0u))));
        eax = eax + 1u;
        goto L_102bc236;
    }
    edx = eax * 4u + ecx;
    x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + ecx + pnx_sp0_src - 0xd0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0xd0u))));
    eax = eax + 1u;
    E_102bc249: ;
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, edi - 8u))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5)));
    xi_stf32(XI_PTR(unsigned char *, arg5), (float)((float)d31));
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, edi - 4u))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, arg5 + 4u), (float)((float)d32));
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, edi))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, arg5 + 8u), (float)((float)d33));
    if ((int32_t)(ebx + 0x40u) < 1152)
    {
        ebx = ebx + 0x40u;
        ebp = ebp + 4u;
        edi = edi + 0xcu;
        goto L_102bc213;
    }
    E_102bc27f: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-252));
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    *out_ebp = xi_ld32(pnx_sp0 + (-256));
    *out_edx = edx;
    return eax;
L_102bc28a: ;
    E_102bc28a: ;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-144))));
    t47 = arg_0x8;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t47));
    t48 = arg_0xc;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t48));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1));
    *out_eax = t48;
    *out_edx = t47;
    { xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1)); pnx_callee_eax = (*out_eax); t49 = (sqshSuQuadMeshPrepareControlPoints_do__CIpow_d(0u, arg5, t47, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x120u), t48, xi_as_f32(t47), (uint32_t)(pnx_sp0_src + (uint32_t)(-144)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
    E_102bc2b4: ;
L_102bc2b7: ;
    E_102bc2b7: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-252));
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    *out_ebp = xi_ld32(pnx_sp0 + (-256));
    *out_edx = edx;
    return eax;
}
