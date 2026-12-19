/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102baef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_b_102baef0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

void sqshSuQuadMeshPrepareControlPoints_do__CIpow_b(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[232];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 192;
double d1;
    double d14;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d27;
    double d3;
    double d33;
    double d34;
    double d35;
    double d38;
    double d40;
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
    double d7;
    double d70;
    double d71;
    double d72;
    double d73;
    double d75;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uint32_t loc_80;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t2;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t36;
    uint32_t t37;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t74;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x102baf3du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); goto E_102baf3d;
    case 0x102baf42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); goto E_102baf42;
    case 0x102baf68u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); goto E_102baf68;
    case 0x102baf75u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); goto E_102baf75;
    case 0x102baf7au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); goto E_102baf7a;
    case 0x102baf85u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); goto E_102baf85;
    case 0x102baf9cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); goto E_102baf9c;
    case 0x102bafa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); goto E_102bafa9;
    case 0x102bafb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); goto E_102bafb4;
    case 0x102bafc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102bafc1;
    case 0x102bafdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bafdf;
    case 0x102bb003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bb003;
    case 0x102bb01fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bb01f;
    case 0x102bb03cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb03c;
    case 0x102bb043u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb043;
    case 0x102bb04eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb04e;
    case 0x102bb05du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bb05d;
    case 0x102bb076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb076;
    case 0x102bb088u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb088;
    case 0x102bb08du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb08d;
    case 0x102bb0a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb0a2;
    case 0x102bb0a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb0a7;
    case 0x102bb0b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb0b9;
    case 0x102bb105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb105;
    case 0x102bb114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb114;
    case 0x102bb128u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bb128;
    case 0x102bb142u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb142;
    case 0x102bb155u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb155;
    case 0x102bb191u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_78 = xi_ld32(pnx_sp0 + (-120)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb191;
    case 0x102bb193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb193;
    default: break;
    }
E_102baef0:
    d1 = (double)xi_as_f32(arg_0x8);
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
    d3 = (double)xi_as_f32(arg_0xc);
    t4 = arg_0xc;
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t4));
    if (d1 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = t4;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (300));
        loc_7c = t2;
        loc_80 = t4;
        goto L_102baf75;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ecx = t4;
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (300));
    loc_7c = t2;
    loc_80 = t4;
E_102baf3d:
    if (PARITY(eax >> 8u & 0x44u)) goto L_102baf68;
E_102baf42:
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    xi_st32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg4) + (8));
    xi_st32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)(t6));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t5;
    return;
L_102baf68: ;
E_102baf68:
    arg_0x8 = (uint32_t)(0x34000000u);
L_102baf85: ;
E_102baf85:
    d7 = (double)xi_as_f32(arg_0x8);
    d8 = (double)xi_as_f32(arg_0xc);
    if ((xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
E_102bafa9:
        t10 = arg_0xc;
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t10));
        edx = t10;
        loc_78 = t10;
    }
    else
    {
E_102baf9c:
        t9 = arg_0x8;
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t9));
        ecx = t9;
        edx = arg1;
        loc_78 = t9;
    }
E_102bafb4:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(loc_78));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-164), xi_ld32(pnx_sp0 + (-144)));
    t11 = sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(loc_78, 0u, loc_78, pnx_st, pnx_top, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_102bafc1:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
    xi_stf64(pnx_sp0 + (-104), (double)((double)(int32_t)eax));
    *out_eax = eax;
    d14 = (XI_GLOBAL(double, 0x1032abc8u));
    xi_fpush(pnx_st, pnx_top, d14);
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)eax);
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-116)));
    t15 = pnx_gcall(0x10312cd0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-132))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-120))));
    d16 = xi_fpop(pnx_st, pnx_top);
    d17 = xi_fpop(pnx_st, pnx_top);
    eax = t15;
    x1 = d16;
    x0 = d17;
E_102bafdf:
    d18 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * x1);
    arg_0x8 = xi_as_u32((float)((float)d18));
    d19 = xi_fr(pnx_fcw, x1 * (double)xi_as_f32(arg_0xc));
    if (!(d19 < (XI_GLOBAL(double, 0x1032ab90u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d19, (XI_GLOBAL(double, 0x1032ab90u)), (*pnx_top), 2u, in_fswx);
        x1 = d19;
E_102bb01f:
        d22 = (double)xi_as_f32(arg_0x8);
        d23 = (double)xi_as_f32(arg_0x8);
        if (!(d22 < (XI_GLOBAL(double, 0x1032ab90u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (XI_GLOBAL(double, 0x1032ab90u)), (*pnx_top), 3u, in_fswx);
            x2 = xi_fr(pnx_fcw, d23 + d23);
E_102bb043:
            ebp = 1u;
            x2 = xi_fr(pnx_fcw, x2 - (double)(XI_GLOBAL(float, 0x1032961cu)));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (XI_GLOBAL(double, 0x1032ab90u)), (*pnx_top), 3u, in_fswx);
            x2 = xi_fr(pnx_fcw, d23 + d23);
E_102bb03c:
            ebp = 2u;
        }
E_102bb04e:
        arg_0x8 = xi_as_u32((float)((float)x2));
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 + x1) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d19, (XI_GLOBAL(double, 0x1032ab90u)), (*pnx_top), 2u, in_fswx);
        x1 = d19;
E_102bb003:
        d20 = (double)xi_as_f32(arg_0x8);
        d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 + d20) - (double)(XI_GLOBAL(float, 0x1032961cu)));
        arg_0x8 = xi_as_u32((float)((float)d21));
        ebp = 0u;
        x1 = xi_fr(pnx_fcw, x1 + x1);
    }
E_102bb05d:
    t24 = arg_0x8;
    arg_0xc = xi_as_u32((float)((float)x1));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t24));
    *out_edx = t24;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-144)));
    (sqshQuadMeshCalcVertexIndices_float_math_routine(t24, (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), 0u, 0u, t24, (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), pnx_st, pnx_top, 0u), 0u);
    t25 = (*out_edx);
    edx = t25;
E_102bb076:
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    t26 = arg_0xc;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-152)));
    (sqshQuadMeshCalcVertexIndices_float_math_routine(t26, (uint32_t)(uintptr_t)(pnx_sp0 + (-96)), 0u, 0u, t26, (uint32_t)(uintptr_t)(pnx_sp0 + (-96)), pnx_st, pnx_top, 0u), 0u);
E_102bb088:
    ecx = 0u;
L_102bb08d: ;
E_102bb08d:
    if ((int32_t)(ecx & 0x80000003u) >= 0)
    {
        eax = (uint32_t)((int32_t)(ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 3u)) >> 2u);
        edx = ecx & 0x80000003u;
    }
    else
    {
        eax = (uint32_t)((int32_t)(ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 3u)) >> 2u);
        edx = ecx & 0x80000003u;
E_102bb0a2:
        edx = (edx - 1u | 0xfffffffcu) + 1u;
    }
E_102bb0a7:
    d27 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)))));
    xi_stf32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (float)((float)d27));
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        goto L_102bb08d;
    }
E_102bb0b9:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0))));
    t28 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    xi_st32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)(t28));
    t29 = xi_ld32(XI_PTR(unsigned char *, arg4) + (8));
    xi_st32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)(t29));
    t30 = ebx * 0xcu - 0x24u;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, 0x109f8220u + t30));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t31));
    t32 = ebx * 2u + 1u;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t32));
    if ((int32_t)(ebx * 2u + 1u) <= 1)
    {
        eax = t32;
        edx = t29;
    }
    else
    {
        eax = t32;
        loc_6c = t30;
        loc_70 = t31;
        loc_74 = t32;
E_102bb105:
        ebx = (ebx + 4u) * ebp * 0x80u + 0x40u;
        ebp = arg4 + 0x14u;
        loc_78 = 1u;
L_102bb114: ;
E_102bb114:
        d33 = xi_ldf64(pnx_sp0 + (-104));
        d34 = (double)xi_ldf32(XI_PTR(unsigned char *, loc_70 + loc_78 * 4u));
        xi_fpush(pnx_st, pnx_top, d34);
        xi_fpush(pnx_st, pnx_top, d33);
        xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-116)));
        pnx_gcall(0x10312cd0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-132))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))), (uint32_t)(uintptr_t)(loc_78));
        d35 = xi_fpop(pnx_st, pnx_top);
        x1 = d35;
E_102bb128:
        eax = 0u;
        ecx = ebx + xi_ld32(XI_PTR(unsigned char *, 0x109f8224u + xi_ld32(pnx_sp0 + (-108)))) - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)));
        x2 = (double)(XI_GLOBAL(float, 0x103295d8u));
L_102bb142: ;
E_102bb142:
        if ((int32_t)(eax + 1u) < 16)
        {
            x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))))));
            eax = eax + 1u;
            goto L_102bb142;
        }
        edx = eax * 4u + ecx;
        x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))))));
E_102bb155:
        t36 = xi_ld32(pnx_sp0 + (-120)) + 1u;
        t37 = xi_ld32(pnx_sp0 + (-120));
        d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (-8))) * x1);
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t36));
        t39 = xi_ld32(pnx_sp0 + (-116));
        d40 = xi_fr(pnx_fcw, d38 + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
        xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d40));
        d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (-4))) * x1) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
        xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (float)((float)d41));
        d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * x1) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
        xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (float)((float)d42));
        if ((int32_t)(t37 + 1u) < (int32_t)t39)
        {
            eax = t36;
            ebx = ebx + 0x40u;
            ebp = ebp + 0xcu;
            loc_78 = t36;
            loc_6c = xi_ld32(pnx_sp0 + (-108));
            loc_70 = xi_ld32(pnx_sp0 + (-112));
            loc_74 = xi_ld32(pnx_sp0 + (-116));
            goto L_102bb114;
        }
        ecx = t39;
E_102bb191:
        eax = ecx;
    }
E_102bb193:
    d43 = (double)xi_ldf32(pnx_sp0 + (-124));
    d44 = (double)xi_ldf32(pnx_sp0 + (-128));
    d45 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-128)) * xi_fr(pnx_fcw, d44 * d44));
    d46 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-124)) * xi_fr(pnx_fcw, d43 * d43));
    xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d45));
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d45 * d46) * (double)(XI_GLOBAL(float, 0x10340be4u)));
    d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d48));
    d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (float)((float)d49));
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 8u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (float)((float)d50));
    d51 = xi_fr(pnx_fcw, d46 * (double)(XI_GLOBAL(float, 0x10337d24u)));
    d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0xcu))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d52));
    d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x10u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (float)((float)d53));
    d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x14u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (float)((float)d54));
    d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * (double)xi_ldf32(pnx_sp0 + (-128))) * (double)(XI_GLOBAL(float, 0x10337d24u)));
    d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d55 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x18u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d56));
    d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d55 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x1cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (float)((float)d57));
    d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d55 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x20u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (float)((float)d58));
    d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * xi_fr(pnx_fcw, d44 * d44)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x24u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d60));
    d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x28u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (float)((float)d61));
    d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x2cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (float)((float)d62));
    d63 = xi_fr(pnx_fcw, (double)(float)d45 * (double)(XI_GLOBAL(float, 0x10337d24u)));
    d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d63 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x30u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d64));
    d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d63 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x34u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (float)((float)d65));
    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d63 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x38u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (float)((float)d66));
    d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d45 * (double)xi_ldf32(pnx_sp0 + (-124))) * (double)(XI_GLOBAL(float, 0x10337d24u)));
    d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d67 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x3cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d68));
    d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d67 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x40u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (float)((float)d69));
    d70 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d67 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x44u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (float)((float)d70));
    d71 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d43 * d43) * (double)(float)d45) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d71 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x48u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d72));
    d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d71 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x4cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (float)((float)d73));
    t74 = xi_ld32(pnx_sp0 + (-144));
    d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d71 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + eax * 0xcu + 0x50u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (float)((float)d75));
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edi = t74;
    *out_ebp = xi_ld32(pnx_sp0 + (-136));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return;
L_102baf75: ;
E_102baf75:
    if (!PARITY(eax >> 8u & 0x44u))
    {
E_102baf7a:
        arg_0xc = (uint32_t)(0x34000000u);
    }
    goto L_102baf85;
}
