/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bbb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_c_102bbb30.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_102bb300.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

void sqshSuQuadMeshPrepareControlPoints_do__CIpow_c(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d1;
    double d12;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d2;
    double d24;
    double d25;
    double d27;
    double d28;
    double d29;
    double d30;
    double d33;
    double d34;
    double d36;
    double d39;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_fc;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t18;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t26;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t35;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
    case 0x102bbb57u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); in_ebx = xi_ld32(pnx_sp0 + (-256)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-256)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_102bbb57;
    case 0x102bbb5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); in_ebx = xi_ld32(pnx_sp0 + (-256)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-256)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_102bbb5c;
    case 0x102bbb85u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); in_ebx = xi_ld32(pnx_sp0 + (-256)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-256)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_102bbb85;
    case 0x102bbb92u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); in_ebx = xi_ld32(pnx_sp0 + (-256)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-256)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_102bbb92;
    case 0x102bbb97u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); in_ebx = xi_ld32(pnx_sp0 + (-256)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-256)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_102bbb97;
    case 0x102bbba2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); in_ebx = xi_ld32(pnx_sp0 + (-256)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-256)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_102bbba2;
    case 0x102bbbb9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); in_ebx = xi_ld32(pnx_sp0 + (-256)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-256)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_102bbbb9;
    case 0x102bbbc6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); in_ebx = xi_ld32(pnx_sp0 + (-256)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-256)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_102bbbc6;
    case 0x102bbbd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); in_ebx = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebx = xi_ld32(pnx_sp0 + (-256)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_102bbbd1;
    case 0x102bbbdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbbdb;
    case 0x102bbbf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bbbf9;
    case 0x102bbc21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bbc21;
    case 0x102bbc7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbc7e;
    case 0x102bbc8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bbc8b;
    case 0x102bbc97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bbc97;
    case 0x102bbccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bbccb;
    case 0x102bbcd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbcd9;
    case 0x102bbd03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbd03;
    case 0x102bbd11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bbd11;
    case 0x102bbd2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bbd2e;
    case 0x102bbd35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bbd35;
    case 0x102bbd40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bbd40;
    case 0x102bbd68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbd68;
    case 0x102bbd7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbd7a;
    case 0x102bbd7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbd7f;
    case 0x102bbd94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbd94;
    case 0x102bbd99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbd99;
    case 0x102bbdabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbdab;
    case 0x102bbdeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_fc = xi_ld32(pnx_sp0 + (-252)); goto E_102bbdea;
    case 0x102bbdfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bbdfa;
    case 0x102bbe10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bbe10;
    case 0x102bbe23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bbe23;
    case 0x102bbe54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bbe54;
    default: break;
    }

    d1 = (double)xi_as_f32(arg_0x8);
    xi_st32(pnx_sp0 + (-256), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_ebp));
    d2 = (double)xi_as_f32(arg_0xc);
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
    if (d1 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_102bbb92;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_102bbb57: ;
    if (PARITY(eax >> 8u & 0x44u)) goto L_102bbb85;
    E_102bbb5c: ;
    xi_st32(XI_PTR(unsigned char *, arg5), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4))));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg4 + 4u));
    xi_st32(XI_PTR(unsigned char *, arg5 + 4u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg4 + 8u));
    xi_st32(XI_PTR(unsigned char *, arg5 + 8u), (uint32_t)(t4));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102bbb85: ;
    E_102bbb85: ;
    arg_0x8 = 0x34000000u;
L_102bbba2: ;
    E_102bbba2: ;
    d5 = (double)xi_as_f32(arg_0x8);
    d6 = (double)xi_as_f32(arg_0xc);
    if ((xi_fsw(d5, d6, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
    E_102bbbc6: ;
        t8 = arg_0xc;
        xi_st32(pnx_sp0 + (-252), (uint32_t)(t8));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = t8;
        loc_fc = t8;
    }
    else
    {
    E_102bbbb9: ;
        t7 = arg_0x8;
        xi_st32(pnx_sp0 + (-252), (uint32_t)(t7));
        ecx = t7;
        edx = in_edx;
        loc_fc = t7;
    }
    E_102bbbd1: ;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(loc_fc));
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(loc_fc, in_fswx, (pnx_sp0_src - 0x114u), xi_as_f32(loc_fc), pnx_st, pnx_top, pnx_fcw);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    E_102bbbdb: ;
    xi_st32(pnx_sp0 + (-252), (uint32_t)(eax));
    xi_stf64(pnx_sp0 + (-248), (double)((double)(int32_t)eax));
    *out_eax = eax;
    d12 = xi_ldf64(XI_PTR(unsigned char *, 0x1032abc8u));
    xi_fpush(pnx_st, pnx_top, d12);
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)eax);
    { xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); xi_st32(pnx_sp0 + (-260), (uint32_t)(xi_ld32(pnx_sp0 + (-260)))); xi_st32(pnx_sp0 + (-256), (uint32_t)(xi_ld32(pnx_sp0 + (-256)))); xi_st32(pnx_sp0 + (-252), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-248), (uint32_t)(cow_dlo((double)(int32_t)eax))); xi_st32(pnx_sp0 + (-244), (uint32_t)(cow_dhi((double)(int32_t)eax))); pnx_callee_eax = (*out_eax); t13 = free_CIpow_10312cd0((pnx_sp0_src - 0x110u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax); }
    d14 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    x0 = d14;
    E_102bbbf9: ;
    d15 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * x0);
    arg_0x8 = xi_as_u32((float)((float)d15));
    d16 = xi_fr(pnx_fcw, x0 * (double)xi_as_f32(arg_0xc));
    if (!(d16 < xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)), (*pnx_top), 1u, in_fswx);
        x0 = d16;
        goto L_102bbd11;
    }
    x0 = d16;
    E_102bbc21: ;
    d17 = (double)xi_as_f32(arg_0x8);
    t18 = (XI_GLOBAL(uint32_t, 0x109f8250u));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 + d17) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-144));
    eax = 0u;
    ecx = 0x24u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    arg_0x8 = xi_as_u32((float)((float)d19));
    t20 = xi_ld32(XI_PTR(unsigned char *, arg4));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg4 + 4u));
    t22 = (XI_GLOBAL(uint32_t, 0x109f8254u));
    arg_0xc = xi_as_u32((float)((float)xi_fr(pnx_fcw, x0 + x0)));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t21));
    t23 = xi_ld32(XI_PTR(unsigned char *, arg4 + 8u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t23));
    eax = t23;
    ecx = t20;
    edx = t21;
    ebx = 0u;
    ebp = t18;
    esi = t22;
    edi = arg4 + 8u;
L_102bbc7e: ;
    E_102bbc7e: ;
    *out_edx = edx;
    d24 = xi_ldf64(pnx_sp0 + (-248));
    d25 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp + ebx * 4u));
    xi_fpush(pnx_st, pnx_top, d25);
    xi_fpush(pnx_st, pnx_top, d24);
    { xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); xi_st32(pnx_sp0 + (-260), (uint32_t)(xi_ld32(pnx_sp0 + (-260)))); xi_st32(pnx_sp0 + (-256), (uint32_t)(xi_ld32(pnx_sp0 + (-256)))); xi_st32(pnx_sp0 + (-252), (uint32_t)(xi_ld32(pnx_sp0 + (-252)))); xi_st32(pnx_sp0 + (-248), (uint32_t)(xi_ld32(pnx_sp0 + (-248)))); xi_st32(pnx_sp0 + (-244), (uint32_t)(xi_ld32(pnx_sp0 + (-244)))); pnx_callee_eax = (*out_eax); free_CIpow_10312cd0((pnx_sp0_src - 0x110u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax); }
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    edx = t26;
    x0 = d27;
    E_102bbc8b: ;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-124));
    ecx = 1u;
L_102bbc97: ;
    E_102bbc97: ;
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + esi)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi - 8u))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, eax - 8u)));
    xi_stf32(XI_PTR(unsigned char *, eax - 8u), (float)((float)d28));
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi - 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + esi))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax - 4u), (float)((float)d29));
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + esi)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d30));
    if ((int32_t)(ecx + 1u) < 12)
    {
        eax = eax + 0xcu;
        ecx = ecx + 1u;
        goto L_102bbc97;
    }
    eax = eax + 0xcu;
    ecx = ecx + 1u;
    E_102bbccb: ;
    if ((int32_t)(ebx + 1u) < 14)
    {
        ebx = ebx + 1u;
        esi = esi + 0x40u;
        edi = edi + 0xcu;
        goto L_102bbc7e;
    }
    E_102bbcd9: ;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-144))));
    t31 = arg_0xc;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t31));
    t32 = arg_0x8;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1)); pnx_callee_eax = (*out_eax); (sqshSuQuadMeshPrepareControlPoints_do__CIpow_d(0u, arg5, t31, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x124u), t32, xi_as_f32(t31), (uint32_t)(pnx_sp0_src + (uint32_t)(-144)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    E_102bbd03: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-256));
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    *out_ebp = xi_ld32(pnx_sp0 + (-260));
    return;
L_102bbb92: ;
    E_102bbb92: ;
    if (!PARITY(eax >> 8u & 0x44u))
    {
    E_102bbb97: ;
        arg_0xc = 0x34000000u;
    }
    goto L_102bbba2;
L_102bbd11: ;
    E_102bbd11: ;
    d33 = (double)xi_as_f32(arg_0x8);
    d34 = (double)xi_as_f32(arg_0x8);
    if (!(d33 < xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)), (*pnx_top), 2u, in_fswx);
        x1 = xi_fr(pnx_fcw, d34 + d34);
    E_102bbd35: ;
        ebx = 1u;
        x1 = xi_fr(pnx_fcw, x1 - (double)(XI_GLOBAL(float, 0x1032961cu)));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, xi_ldf64(XI_PTR(unsigned char *, 0x1032ab90u)), (*pnx_top), 2u, in_fswx);
        x1 = xi_fr(pnx_fcw, d34 + d34);
    E_102bbd2e: ;
        ebx = 2u;
    }
    E_102bbd40: ;
    arg_0x8 = xi_as_u32((float)((float)x1));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-224))));
    t35 = arg_0x8;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t35));
    d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + x0) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    arg_0xc = xi_as_u32((float)((float)d36));
    *out_edx = t35;
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x118u), xi_as_f32(t35), (uint32_t)(pnx_sp0_src + (uint32_t)(-224)), pnx_st, pnx_top, pnx_fcw);
    t37 = (*out_edx);
    edx = t37;
    E_102bbd68: ;
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-240))));
    t38 = arg_0xc;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t38));
    sqshQuadMeshCalcVertexIndices_float_math_routine((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x120u), xi_as_f32(t38), (uint32_t)(pnx_sp0_src + (uint32_t)(-240)), pnx_st, pnx_top, pnx_fcw);
    E_102bbd7a: ;
    ecx = 0u;
L_102bbd7f: ;
    E_102bbd7f: ;
    if ((int32_t)(ecx & 0x80000003u) >= 0)
    {
        eax = (uint32_t)((int32_t)(ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 3u)) >> 2u);
        edx = ecx & 0x80000003u;
    }
    else
    {
        eax = (uint32_t)((int32_t)(ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 3u)) >> 2u);
        edx = ecx & 0x80000003u;
    E_102bbd94: ;
        edx = (edx - 1u | 0xfffffffcu) + 1u;
    }
    E_102bbd99: ;
    d39 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0xf0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + pnx_sp0_src - 0xe0u)));
    xi_stf32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0xd0u), (float)((float)d39));
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        goto L_102bbd7f;
    }
    E_102bbdab: ;
    xi_st32(XI_PTR(unsigned char *, arg5), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4))));
    t40 = xi_ld32(XI_PTR(unsigned char *, arg4 + 4u));
    xi_st32(XI_PTR(unsigned char *, arg5 + 4u), (uint32_t)(t40));
    t41 = xi_ld32(XI_PTR(unsigned char *, arg4 + 8u));
    xi_st32(XI_PTR(unsigned char *, arg5 + 8u), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-252), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8250u))));
    ecx = t41;
    edx = (XI_GLOBAL(uint32_t, 0x109f8250u));
    ebp = 1u;
    edi = ebx * 0x380u + 0x40u;
    ebx = arg4 + 0x14u;
    loc_fc = (XI_GLOBAL(uint32_t, 0x109f8250u));
L_102bbdea: ;
    E_102bbdea: ;
    d42 = xi_ldf64(pnx_sp0 + (-248));
    d43 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_fc));
    xi_fpush(pnx_st, pnx_top, d43);
    xi_fpush(pnx_st, pnx_top, d42);
    { xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); xi_st32(pnx_sp0 + (-264), (uint32_t)(xi_ld32(pnx_sp0 + (-264)))); xi_st32(pnx_sp0 + (-260), (uint32_t)(xi_ld32(pnx_sp0 + (-260)))); xi_st32(pnx_sp0 + (-256), (uint32_t)(xi_ld32(pnx_sp0 + (-256)))); xi_st32(pnx_sp0 + (-252), (uint32_t)(loc_fc)); xi_st32(pnx_sp0 + (-248), (uint32_t)(xi_ld32(pnx_sp0 + (-248)))); xi_st32(pnx_sp0 + (-244), (uint32_t)(xi_ld32(pnx_sp0 + (-244)))); pnx_callee_eax = (*out_eax); free_CIpow_10312cd0((pnx_sp0_src - 0x110u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax); }
    d44 = xi_fpop(pnx_st, pnx_top);
    x0 = d44;
    E_102bbdfa: ;
    eax = 0u;
    ecx = edi + (XI_GLOBAL(uint32_t, 0x109f8254u)) - (pnx_sp0_src - 0xd0u);
    x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
L_102bbe10: ;
    E_102bbe10: ;
    if ((int32_t)(eax + 1u) < 16)
    {
        x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + ecx + pnx_sp0_src - 0xd0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0xd0u))));
        eax = eax + 1u;
        goto L_102bbe10;
    }
    edx = eax * 4u + ecx;
    x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + ecx + pnx_sp0_src - 0xd0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0xd0u))));
    E_102bbe23: ;
    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx - 8u))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5)));
    xi_stf32(XI_PTR(unsigned char *, arg5), (float)((float)d45));
    d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx - 4u))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, arg5 + 4u), (float)((float)d46));
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx))) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, arg5 + 8u), (float)((float)d47));
    if ((int32_t)(ebp + 1u) < 14)
    {
        ebx = ebx + 0xcu;
        ebp = ebp + 1u;
        edi = edi + 0x40u;
        loc_fc = xi_ld32(pnx_sp0 + (-252));
        goto L_102bbdea;
    }
    E_102bbe54: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-256));
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    *out_ebp = xi_ld32(pnx_sp0 + (-260));
    return;
}
