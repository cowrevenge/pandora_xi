/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_102a4c30.h"
#include "fn_102a5080_102a5080.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_inner_step_102a4f60.h"

uint32_t sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
double d13;
    double d14;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d31;
    double d33;
    double d37;
    double d38;
    double d39;
    double d4;
    double d43;
    double d44;
    double d45;
    double d49;
    double d50;
    double d51;
    double d54;
    double d6;
    double d61;
    double d62;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    uint32_t loc_18;
    double loc_4_f;
    double loc_8_f;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t30;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t52;
    uint32_t t53;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uint32_t t8;
    double x0;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (84)) != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (84));
        esi = arg_0x4;
        edi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (100));
        goto L_102a4c57;
    }
    return 0u;
L_102a4c57: ;
    if (ebp != 1u) goto L_102a4c6c;
    t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)(t1));
    return esi + 0x70u;
L_102a4c6c: ;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, ebp * 0x30u + edi - 0x30u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
    d3 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t2) - cow_bits2f(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d3));
    d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) - cow_bits2f(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d4));
    t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) - cow_bits2f(xi_ld32(XI_PTR(unsigned char *, edi) + (0)))) / d3);
    arg_0x4 = (float)((float)d6);
    d7 = (double)xi_as_f32(arg_0x8);
    if (!(d7 < cow_bits2f(t5)))
    {
        eax = (ebp * 0x30u & 0xffff0000u) | (uint16_t)xi_fsw(d7, cow_bits2f(t5), (*pnx_top), 0u, in_fswx);
        ecx = t2;
        edx = t5;
        ebx = ebp * 0x30u + edi;
        loc_18 = t5;
        loc_c = t2;
        loc_10_f = d3;
        goto L_102a4dd4;
    }
    ecx = t2;
    edx = t5;
    ebx = ebp * 0x30u + edi;
    loc_18 = t5;
    loc_c = t2;
    loc_10_f = d3;
    loc_4_f = d4;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) > 5u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        goto L_102a4ed4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x102a4f30u + eax * 4u));
    switch (t8 - XI_RD)
    {
    case 0x102a4cd2u: goto L_102a4cd2;
    case 0x102a4ce2u: goto L_102a4ce2;
    case 0x102a4d25u: goto L_102a4d25;
    case 0x102a4d51u: goto L_102a4d51;
    case 0x102a4daau: goto L_102a4daa;
    case 0x102a4ed4u: goto L_102a4ed4;
    default: XI_TRAP(0x102a4ccbu, "switch");
    }
    return 0;
L_102a4cd2: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)(t30));
    return esi + 0x70u;
L_102a4ce2: ;
    d27 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (32));
    if (!(d27 < (XI_GLOBAL(uint32_t, 0x10340b78u))))
    {
        x0 = d27;
        goto L_102a4d0e;
    }
    x0 = d27;
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x10340ba0u)) * loc_4_f) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)((float)d28));
    return esi + 0x70u;
L_102a4d0e: ;
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (36)) / x0) * loc_4_f) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)((float)d29));
    return esi + 0x70u;
L_102a4d25: ;
    *out_ecx = ecx;
    *out_edx = edx;
    d21 = (double)arg_0x4;
    d22 = xi_fr(pnx_fcw, (double)arg_0x4 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    xi_fpush(pnx_st, pnx_top, d21);
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-40)));
    t23 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t24 = in_ecx;
    t25 = in_edx;
    arg_0x8 = (uint32_t)(t23);
    d26 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d22 - (double)(int32_t)arg_0x8) * (double)xi_ldf32(pnx_sp0 + (-16))) + (double)xi_ldf32(pnx_sp0 + (-24)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d26));
    eax = t23;
    ecx = t24;
    edx = t25;
L_102a4ed4: ;
    d54 = (double)xi_ldf32(pnx_sp0 + (-20));
    if (d54 != cow_bits2f(loc_c))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d54, cow_bits2f(loc_c), (*pnx_top), 0u, in_fswx);
        goto L_102a4efb;
    }
    t55 = xi_ld32(XI_PTR(unsigned char *, ebp * 0x30u + edi - 0x2cu));
    xi_st32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)(t55));
    return esi + 0x70u;
L_102a4d51: ;
    *out_edx = edx;
    d14 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d14);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t16 = in_edx;
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-44)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
    arg_0x8 = (uint32_t)(t15);
    d18 = (double)(int32_t)arg_0x8;
    d19 = (double)arg_0x4;
    if (d18 != d19)
    {
        eax = (t15 & 0xffff0000u) | (uint16_t)xi_fsw(d18, d19, (*pnx_top), 1u, in_fswx);
        ecx = t15;
        edx = t16;
        x0 = d17;
    }
    else
    {
        eax = (t15 & 0xffff0000u) | (uint16_t)xi_fsw(d18, d19, (*pnx_top), 1u, in_fswx);
        ecx = t15;
        edx = t16;
        x0 = d17;
        arg_0x8 = (uint32_t)(ecx + 1u);
        ecx = ecx + 1u;
    }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(ecx - 1u));
    d20 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)(ecx - 1u) * x0);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d20));
    ecx = ecx - 1u;
    loc_8_f = d20;
L_102a4d8b: ;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) - (double)(int32_t)arg_0x8);
L_102a4d99: ;
    d38 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-16))) + (double)xi_ldf32(pnx_sp0 + (-24)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d38));
    goto L_102a4ed4;
L_102a4daa: ;
    *out_ecx = ecx;
    *out_edx = edx;
    d9 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d9);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t11 = in_ecx;
    t12 = in_edx;
    arg_0x8 = (uint32_t)(t10);
    if (t10 & 1u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_8_f = cow_bits2f(0u);
        goto L_102a4d8b;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    d13 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 - (double)arg_0x4) * (double)xi_ldf32(pnx_sp0 + (-16))) + (double)xi_ldf32(pnx_sp0 + (-24)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d13));
    goto L_102a4ed4;
L_102a4dd4: ;
    d31 = (double)xi_as_f32(arg_0x8);
    if ((xi_fsw(d31, cow_bits2f(loc_c), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d31, cow_bits2f(loc_c), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_102a4ecc;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (44)) > 5u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        goto L_102a4ed4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
    t32 = xi_ld32(XI_PTR(unsigned char *, 0x102a4f48u + eax * 4u));
    switch (t32 - XI_RD)
    {
    case 0x102a4dfcu: goto L_102a4dfc;
    case 0x102a4e0cu: goto L_102a4e0c;
    case 0x102a4e45u: goto L_102a4e45;
    case 0x102a4e68u: goto L_102a4e68;
    case 0x102a4e9bu: goto L_102a4e9b;
    case 0x102a4ed4u: goto L_102a4ed4;
    default: XI_TRAP(0x102a4df5u, "switch");
    }
    return 0;
L_102a4dfc: ;
    t52 = xi_ld32(XI_PTR(unsigned char *, ebx) + (-44));
    xi_st32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)(t52));
    return esi + 0x70u;
L_102a4e0c: ;
    d50 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-8));
    if (!(d50 < (XI_GLOBAL(uint32_t, 0x10340b78u))))
    {
        x0 = d50;
        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-4)) / x0);
    }
    else
    {
        x0 = d50;
        x0 = (XI_GLOBAL(uint32_t, 0x10340ba0u));
    }
    d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) - cow_bits2f(loc_c)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-44)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)((float)d51));
    return esi + 0x70u;
L_102a4e45: ;
    *out_ecx = ecx;
    *out_edx = edx;
    d45 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d45);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t46 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t47 = in_ecx;
    t48 = in_edx;
    arg_0x8 = (uint32_t)(t46);
    d49 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 - (double)(int32_t)arg_0x8) * (double)xi_ldf32(pnx_sp0 + (-16))) + (double)xi_ldf32(pnx_sp0 + (-24)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d49));
    eax = t46;
    ecx = t47;
    edx = t48;
    goto L_102a4ed4;
L_102a4e68: ;
    *out_ecx = ecx;
    *out_edx = edx;
    d39 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d39);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t40 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t41 = in_ecx;
    t42 = in_edx;
    arg_0x8 = (uint32_t)(t40);
    d43 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-44)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4))) * (double)(int32_t)arg_0x8);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d43));
    d44 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 - (double)(int32_t)arg_0x8) * (double)xi_ldf32(pnx_sp0 + (-16))) + (double)xi_ldf32(pnx_sp0 + (-24)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d44));
    eax = t40;
    ecx = t41;
    edx = t42;
    goto L_102a4ed4;
L_102a4e9b: ;
    *out_ecx = ecx;
    *out_edx = edx;
    d33 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d33);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t34 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t35 = in_ecx;
    t36 = in_edx;
    arg_0x8 = (uint32_t)(t34);
    if (!(t34 & 1u))
    {
        eax = t34;
        ecx = t35;
        edx = t36;
        loc_8_f = cow_bits2f(0u);
        x0 = xi_fr(pnx_fcw, (double)arg_0x4 - (double)(int32_t)arg_0x8);
        goto L_102a4d99;
    }
    eax = t34;
    ecx = t35;
    edx = t36;
    x0 = xi_fr(pnx_fcw, (double)arg_0x4 - (double)(int32_t)arg_0x8);
    d37 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - x0) * (double)xi_ldf32(pnx_sp0 + (-16))) + (double)xi_ldf32(pnx_sp0 + (-24)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d37));
    goto L_102a4ed4;
L_102a4ecc: ;
    t53 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t53));
    edx = t53;
    goto L_102a4ed4;
L_102a4efb: ;
    t56 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t57 = fn_102a5080(esi, t56, t56, &pnx_callee_st, &pnx_callee_top, 0u);
    t58 = in_ecx;
    t59 = in_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t56));
    t60 = edi + t57 * 0x30u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t60));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t60 - 0x30u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_inner_step(t60 - 0x30u, t60, t56, ecx, edx, 0u, t56, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp);
    d61 = xi_fpop(pnx_st, pnx_top);
    d62 = xi_fr(pnx_fcw, d61 + (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)((float)d62));
    return esi + 0x70u;
    return eax;
}
