/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bb630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_a_102bb630.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

void sqshSuQuadMeshPrepareControlPoints_do__CIpow_a(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 184;
double d1;
    double d10;
    double d11;
    double d17;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d30;
    double d36;
    double d37;
    double d38;
    double d4;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t2;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t39;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t71;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x102bb66cu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102bb66c;
    case 0x102bb671u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102bb671;
    case 0x102bb693u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102bb693;
    case 0x102bb6a0u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102bb6a0;
    case 0x102bb6a5u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102bb6a5;
    case 0x102bb6b0u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102bb6b0;
    case 0x102bb6c7u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102bb6c7;
    case 0x102bb6d4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102bb6d4;
    case 0x102bb6dfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102bb6df;
    case 0x102bb6edu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bb6ed;
    case 0x102bb70bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bb70b;
    case 0x102bb72fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bb72f;
    case 0x102bb74bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bb74b;
    case 0x102bb768u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb768;
    case 0x102bb76fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb76f;
    case 0x102bb77au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb77a;
    case 0x102bb789u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bb789;
    case 0x102bb7a2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb7a2;
    case 0x102bb7b4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb7b4;
    case 0x102bb7b9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb7b9;
    case 0x102bb7ceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb7ce;
    case 0x102bb7d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb7d3;
    case 0x102bb7e5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb7e5;
    case 0x102bb823u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb823;
    case 0x102bb837u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bb837;
    case 0x102bb84du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb84d;
    case 0x102bb860u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb860;
    case 0x102bb899u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb899;
    default: break;
    }
E_102bb630:
    d1 = (double)xi_as_f32(arg_0x8);
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t2));
    t3 = arg_0xc;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t3));
    d4 = (double)xi_as_f32(arg_0xc);
    if (d1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = t3;
        loc_74 = t2;
        loc_78 = t3;
        goto L_102bb6a0;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ecx = t3;
    loc_74 = t2;
    loc_78 = t3;
E_102bb66c:
    if (PARITY(eax >> 8u & 0x44u)) goto L_102bb693;
E_102bb671:
    t5 = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
    t6 = arg_0x10;
    t7 = arg_0x14;
    xi_st32(XI_PTR(unsigned char *, t7) + (0), (uint32_t)(t5));
    t8 = xi_ld32(XI_PTR(unsigned char *, t6) + (4));
    xi_st32(XI_PTR(unsigned char *, t7) + (4), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, t6) + (8));
    xi_st32(XI_PTR(unsigned char *, t7) + (8), (uint32_t)(t9));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t8;
    return;
L_102bb693: ;
E_102bb693:
    arg_0x8 = (uint32_t)(0x34000000u);
L_102bb6b0: ;
E_102bb6b0:
    d10 = (double)xi_as_f32(arg_0x8);
    d11 = (double)xi_as_f32(arg_0xc);
    if ((xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
E_102bb6d4:
        t13 = arg_0xc;
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t13));
        edx = t13;
        loc_70 = t13;
    }
    else
    {
E_102bb6c7:
        t12 = arg_0x8;
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t12));
        ecx = t12;
        edx = in_edx;
        loc_70 = t12;
    }
E_102bb6df:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(loc_70));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-156), xi_ld32(pnx_sp0 + (-136)));

    t14 = sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(loc_70, 0u, loc_70, &pnx_callee_st, &pnx_callee_top, 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    eax = t14;
    ecx = t15;
    edx = t16;
E_102bb6ed:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
    xi_stf64(pnx_sp0 + (-104), (double)((double)(int32_t)eax));
    *out_eax = eax;
    d17 = (XI_GLOBAL(uint32_t, 0x1032abc8u));
    xi_fpush(pnx_st, pnx_top, d17);
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)eax);
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-136)));

    t18 = free_CIpow_10312cd0(eax, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax);
    d19 = xi_fpop(pnx_st, pnx_top);
    d20 = xi_fpop(pnx_st, pnx_top);
    eax = t18;
    x1 = d19;
    x0 = d20;
E_102bb70b:
    d21 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * x1);
    arg_0x8 = xi_as_u32((float)((float)d21));
    d22 = xi_fr(pnx_fcw, x1 * (double)xi_as_f32(arg_0xc));
    if (!(d22 < (XI_GLOBAL(uint32_t, 0x1032ab90u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (XI_GLOBAL(uint32_t, 0x1032ab90u)), (*pnx_top), 2u, in_fswx);
        x1 = d22;
E_102bb74b:
        d25 = (double)xi_as_f32(arg_0x8);
        d26 = (double)xi_as_f32(arg_0x8);
        if (!(d25 < (XI_GLOBAL(uint32_t, 0x1032ab90u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (XI_GLOBAL(uint32_t, 0x1032ab90u)), (*pnx_top), 3u, in_fswx);
            x2 = xi_fr(pnx_fcw, xi_faddp(d26, d26));
E_102bb76f:
            edi = 1u;
            x2 = xi_fr(pnx_fcw, x2 - (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (XI_GLOBAL(uint32_t, 0x1032ab90u)), (*pnx_top), 3u, in_fswx);
            x2 = xi_fr(pnx_fcw, xi_faddp(d26, d26));
E_102bb768:
            edi = 2u;
        }
E_102bb77a:
        arg_0x8 = xi_as_u32((float)((float)x2));
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(x1, x1)) - (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (XI_GLOBAL(uint32_t, 0x1032ab90u)), (*pnx_top), 2u, in_fswx);
        x1 = d22;
E_102bb72f:
        d23 = (double)xi_as_f32(arg_0x8);
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(d23, d23)) - (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
        arg_0x8 = xi_as_u32((float)((float)d24));
        edi = 0u;
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, x1));
    }
E_102bb789:
    t27 = arg_0x8;
    arg_0xc = xi_as_u32((float)((float)x1));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t27));
    *out_edx = t27;
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-136)));

    (sqshQuadMeshCalcVertexIndices_float_math_routine(t27, (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), edi, esi, t27, (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t28 = machine_edx;
    edx = t28;
E_102bb7a2:
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    t29 = arg_0xc;
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-144)));

    (sqshQuadMeshCalcVertexIndices_float_math_routine(t29, (uint32_t)(uintptr_t)(pnx_sp0 + (-96)), edi, esi, t29, (uint32_t)(uintptr_t)(pnx_sp0 + (-96)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_102bb7b4:
    ecx = 0u;
L_102bb7b9: ;
E_102bb7b9:
    if ((int32_t)(ecx & 0x80000003u) >= 0)
    {
        eax = (uint32_t)((int32_t)(ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 3u)) >> 2u);
        edx = ecx & 0x80000003u;
    }
    else
    {
        eax = (uint32_t)((int32_t)(ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 3u)) >> 2u);
        edx = ecx & 0x80000003u;
E_102bb7ce:
        edx = (edx - 1u | 0xfffffffcu) + 1u;
    }
E_102bb7d3:
    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)))));
    xi_stf32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)((float)d30));
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        goto L_102bb7b9;
    }
E_102bb7e5:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
    t31 = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
    t32 = arg_0x10;
    t33 = arg_0x14;
    xi_st32(XI_PTR(unsigned char *, t33) + (0), (uint32_t)(t31));
    t34 = xi_ld32(XI_PTR(unsigned char *, t32) + (4));
    xi_st32(XI_PTR(unsigned char *, t33) + (4), (uint32_t)(t34));
    t35 = xi_ld32(XI_PTR(unsigned char *, t32) + (8));
    xi_st32(XI_PTR(unsigned char *, t33) + (8), (uint32_t)(t35));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-108), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8244u))));
    eax = (XI_GLOBAL(uint32_t, 0x109f8244u));
    ebx = t32;
    ebp = t32 + 0x14u;
    esi = t33;
    edi = edi * 0x3c0u + 0x40u;
    loc_6c = (XI_GLOBAL(uint32_t, 0x109f8244u));
L_102bb823: ;
E_102bb823:
    d36 = xi_ldf64(pnx_sp0 + (-104));
    d37 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_6c + xi_ld32(pnx_sp0 + (-112)) * 4u));
    (*pnx_top) = ((*pnx_top) - 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, d37);
    xi_fpush(pnx_st, pnx_top, d36);
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-136)));

    free_CIpow_10312cd0(eax, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax);
    d38 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    x1 = d38;
E_102bb837:
    eax = 0u;
    ecx = edi + (XI_GLOBAL(uint32_t, 0x109f8248u)) - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)));
    x2 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_102bb84d: ;
E_102bb84d:
    if ((int32_t)(eax + 1u) < 16)
    {
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))))));
        eax = eax + 1u;
        goto L_102bb84d;
    }
    edx = eax * 4u + ecx;
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))))));
E_102bb860:
    t39 = xi_ld32(pnx_sp0 + (-112)) + 1u;
    t40 = xi_ld32(pnx_sp0 + (-112));
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (-8))) * x1);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t39));
    d42 = xi_fr(pnx_fcw, d41 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d42));
    d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (-4))) * x1) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d43));
    d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0))) * x1) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d44));
    if ((int32_t)(t40 + 1u) < 8)
    {
        eax = t39;
        ebp = ebp + 0xcu;
        edi = edi + 0x40u;
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        goto L_102bb823;
    }
    eax = t39;
E_102bb899:
    d45 = (double)xi_ldf32(pnx_sp0 + (-116));
    d46 = (double)xi_ldf32(pnx_sp0 + (-120));
    d47 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-120)) * xi_fr(pnx_fcw, d46 * d46));
    d48 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-116)) * xi_fr(pnx_fcw, d45 * d45));
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d47));
    d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * d48) * (double)(XI_GLOBAL(uint32_t, 0x10340be4u)));
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (96))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d50));
    d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (100))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d51));
    d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (104))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d52));
    d53 = xi_fr(pnx_fcw, d48 * (double)(XI_GLOBAL(uint32_t, 0x10337d24u)));
    d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d53 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (108))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d54));
    d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d53 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (112))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d55));
    d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d53 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (116))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d56));
    d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d48 * (double)xi_ldf32(pnx_sp0 + (-120))) * (double)(XI_GLOBAL(uint32_t, 0x10337d24u)));
    d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d57 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (120))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d58));
    d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d57 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (124))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d59));
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d57 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (128))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d60));
    d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d48 * xi_fr(pnx_fcw, d46 * d46)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d61 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (132))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d62));
    d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d61 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (136))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d63));
    d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d61 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (140))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d64));
    d65 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-112)) * (double)(XI_GLOBAL(uint32_t, 0x10337d24u)));
    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d65 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (144))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d66));
    d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d65 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (148))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d67));
    d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d65 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (152))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d68));
    d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-112)) * (double)xi_ldf32(pnx_sp0 + (-116))) * (double)(XI_GLOBAL(uint32_t, 0x10337d24u)));
    d70 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d69 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (156))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d70));
    t71 = xi_ld32(pnx_sp0 + (-136));
    d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d69 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (160))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d72));
    d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d69 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (164))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d73));
    d74 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d45 * d45) * (double)xi_ldf32(pnx_sp0 + (-112))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d74 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (168))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d75));
    d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d74 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (172))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d76));
    d77 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d74 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (176))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d77));
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    *out_edi = t71;
    *out_ebp = xi_ld32(pnx_sp0 + (-128));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return;
L_102bb6a0: ;
E_102bb6a0:
    if (!PARITY(eax >> 8u & 0x44u))
    {
E_102bb6a5:
        arg_0xc = (uint32_t)(0x34000000u);
    }
    goto L_102bb6b0;
}
