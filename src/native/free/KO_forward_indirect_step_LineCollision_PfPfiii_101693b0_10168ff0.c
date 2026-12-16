/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10168ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_forward_indirect_step_LineCollision_PfPfiii_101693b0_10168ff0.h"
#include "KO_LineCollision_PfPfiii_101693b0_101693b0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
double d1;
    double d11;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d3;
    double d6;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    double loc_4_f;
    double loc_8_f;
    double loc_c_f;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1016902fu: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1016902f;
    case 0x1016903fu: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1016903f;
    case 0x1016904fu: eax = machine_eax; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1016904f;
    case 0x10169058u: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10169058;
    case 0x101690a6u: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_101690a6;
    case 0x101690e4u: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_101690e4;
    case 0x101690f5u: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_101690f5;
    case 0x101690f9u: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_101690f9;
    case 0x10169113u: eax = machine_eax; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_10169113;
    case 0x1016911eu: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1016911e;
    case 0x1016912bu: eax = machine_eax; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1016912b;
    default: break;
    }
E_10168ff0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (4)));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (0)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d1));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (8)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d3));
    *out_edx = in_edx;
    t4 = arg_0x4;
    t5 = arg_0x8;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * (double)(float)d3) + xi_fr(pnx_fcw, d2 * d2)))) * (double)(XI_GLOBAL(uint32_t, 0x10336640u)));
    xi_fpush(pnx_st, pnx_top, d6);
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-48)));
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t8 = machine_edx;
    eax = t7;
    edx = t8;
    esi = t4;
    edi = t5;
    x0 = d2;
E_1016902f:
    arg_0x8 = (uint32_t)(1u - eax);
    if ((int32_t)(1u - eax) >= 2) goto L_10169058;
E_1016903f:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
    *out_eax = arg3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t9 = (uint32_t)(uintptr_t)(KO_LineCollision_PfPfiii_101693b0(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, edi, arg3, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, in_fswx, in_ebp, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t10 = machine_edx;
    eax = t9;
    edx = t10;
E_1016904f:
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_edx = edx;
    return eax;
L_10169058: ;
E_10169058:
    d11 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)(int32_t)arg_0x8);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    arg_0x4 = (uint32_t)(0u);
    arg_0x8 = (float)((float)d11);
    d15 = (double)(float)xi_fr(pnx_fcw, d11 * x0);
    xi_stf32(pnx_sp0 + (-12), (float)((float)d15));
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * (double)arg_0x8);
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d16));
    d17 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(pnx_sp0 + (-16)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d17));
    eax = t13;
    edx = t12;
    loc_28 = in_ebx;
    loc_2c = in_esi;
    loc_30 = in_edi;
    loc_24 = t14;
    loc_20 = t12;
    loc_1c = t13;
    loc_c_f = d15;
    loc_8_f = (double)(float)d16;
    loc_4_f = (double)(float)d17;
L_101690a6: ;
E_101690a6:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3));
    d18 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_24) + loc_c_f);
    xi_stf32(pnx_sp0 + (-24), (float)((float)d18));
    d19 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_20) + loc_8_f);
    xi_stf32(pnx_sp0 + (-20), (float)((float)d19));
    d20 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_1c) + loc_4_f);
    xi_stf32(pnx_sp0 + (-16), (float)((float)d20));
    d21 = xi_fr(pnx_fcw, (double)arg_0x4 + (double)arg_0x8);
    arg_0x4 = (float)((float)d21);
    if (!(d21 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))) goto L_1016911e;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    loc_18_f = d18;
    loc_14_f = d19;
    loc_10_f = d20;
E_101690e4:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t22 = (uint32_t)(uintptr_t)(KO_LineCollision_PfPfiii_101693b0(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), arg3, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, in_fswx, in_ebp, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t23 = machine_edx;
    eax = t22;
    edx = t23;
E_101690f5:
    if ((uint8_t)eax != 0u) goto L_10169113;
E_101690f9:
    t24 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t24));
    t25 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t25));
    t26 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
    eax = t24;
    edx = t26;
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_24 = t24;
    loc_20 = t25;
    loc_1c = t26;
    loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
    loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
    loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
    goto L_101690a6;
L_10169113: ;
E_10169113:
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1016911e: ;
E_1016911e:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t27 = (uint32_t)(uintptr_t)(KO_LineCollision_PfPfiii_101693b0(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), edi, arg3, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, in_fswx, in_ebp, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t28 = machine_edx;
    eax = t27;
    edx = t28;
E_1016912b:
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_edx = edx;
    return eax;
    return eax;
}
