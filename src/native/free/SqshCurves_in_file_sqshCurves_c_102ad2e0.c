/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ad2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_c_102ad2e0.h"
#include "SqshCurves_in_file_sqshCurves_c_inner_step_102b51c0.h"
#include "rand_103149e0.h"
#include "sq_debug_printf_102858b0.h"

void SqshCurves_in_file_sqshCurves_c(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d10;
    double d11;
    double d15;
    double d16;
    double d17;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    double loc_4_f;
    uint32_t loc_8;
    double loc_c_f;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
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
    case 0x102ad2f6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102ad2f6;
    case 0x102ad301u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102ad301;
    case 0x102ad308u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102ad308;
    case 0x102ad31cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad31c;
    case 0x102ad326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad326;
    case 0x102ad331u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102ad331;
    case 0x102ad338u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102ad338;
    case 0x102ad34cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad34c;
    case 0x102ad356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad356;
    case 0x102ad361u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102ad361;
    case 0x102ad374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102ad374;
    case 0x102ad385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102ad385;
    case 0x102ad38au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad38a;
    case 0x102ad39au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102ad39a;
    case 0x102ad3c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ad3c2;
    case 0x102ad3c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ad3c5;
    case 0x102ad3cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ad3cf;
    case 0x102ad3d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ad3d4;
    case 0x102ad3e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ad3e2;
    case 0x102ad405u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102ad405;
    case 0x102ad407u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102ad407;
    case 0x102ad40cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad40c;
    case 0x102ad436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_102ad436;
    case 0x102ad43cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ad43c;
    case 0x102ad43eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102ad43e;
    case 0x102ad44eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102ad44e;
    case 0x102ad456u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102ad456;
    case 0x102ad46au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad46a;
    case 0x102ad479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad479;
    case 0x102ad47cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ad47c;
    default: break;
    }
E_102ad2e0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102ad456;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102ad2f6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        goto L_102ad456;
    }
E_102ad301:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (84)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
        goto L_102ad331;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
E_102ad308:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xe5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-32)));
    t1 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102ad31c:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bf050u));
    *out_ebx = arg1;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    sq_debug_printf(0x103bf050u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102ad326:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_102ad331: ;
E_102ad331:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (92)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (92));
        goto L_102ad361;
    }
E_102ad338:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xe9u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102ad34c:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bf080u));
    *out_ebx = arg1;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    sq_debug_printf(0x103bf080u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102ad356:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_102ad361: ;
E_102ad361:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) <= 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_102ad47c;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    edx = in_edx;
    ebp = 0u;
    esi = 0u;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = 0u;
L_102ad374: ;
E_102ad374:
    d7 = (double)arg_0x8;
    if (d7 != (XI_GLOBAL(double, 0x1032a108u)))
    {
E_102ad39a:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx - 1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_8 / (double)(int32_t)(ecx - 1u)) * (double)arg_0x8);
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d9));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(cow_f2bits((double)(float)d9)));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-4)));
        SqshCurves_in_file_sqshCurves_c_inner_step(0u, cow_f2bits((double)(float)d9), 0u, 0u, arg3, loc_1c, loc_18, XI_CAST(double *, loc_14), pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        d10 = xi_fpop(pnx_st, pnx_top);
        x0 = d10;
E_102ad3c2: ;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (XI_GLOBAL(double, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
E_102ad385:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-28)));
        t8 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
        eax = t8;
E_102ad38a:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
        x0 = xi_fr(pnx_fcw, (double)(int32_t)eax * (double)(XI_GLOBAL(float, 0x10340be0u)));
    }
E_102ad3c5:
    if (xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)))) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (72))));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
E_102ad43c: ;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (72))));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
E_102ad3cf:
        if (eax != 1u)
        {
E_102ad3e2:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(eax - 1u));
            d11 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x1032a100u)) / (double)(int32_t)(eax - 1u));
            xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d11));
            if ((int32_t)eax > 0)
            {
                ecx = eax - 1u;
                loc_4_f = (double)(float)d11;
E_102ad405:
                ebx = eax;
L_102ad407: ;
E_102ad407:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t12 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                eax = t12;
                ecx = t13;
                edx = t14;
E_102ad40c:
                xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
                d15 = xi_fr(pnx_fcw, (double)(int32_t)eax * (double)(XI_GLOBAL(float, 0x10340be0u)));
                xi_stf32(XI_PTR(unsigned char *, edi + esi * 8u), (float)((float)d15));
                d16 = (double)xi_ldf32(pnx_sp0 + (-12));
                xi_stf32(XI_PTR(unsigned char *, edi + esi * 8u + 4u), (float)((float)d16));
                d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) + (double)xi_ldf32(pnx_sp0 + (-12)));
                xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d17));
                if (ebx != 1u)
                {
                    ebx = ebx - 1u;
                    esi = esi + 1u;
                    loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
                    goto L_102ad407;
                }
                esi = esi + 1u;
                loc_c_f = (double)(float)d17;
E_102ad436: ;
            }
        }
        else
        {
E_102ad3d4:
            xi_stf32(XI_PTR(unsigned char *, edi + esi * 8u), (float)((float)x0));
            xi_st32(XI_PTR(unsigned char *, edi + esi * 8u + 4u), (uint32_t)(0u));
            esi = esi + 1u;
        }
    }
E_102ad43e:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ebp + 1u));
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = ebp + 1u;
        ebp = ebp + 1u;
        goto L_102ad374;
    }
E_102ad44e:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_102ad456: ;
E_102ad456:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xdeu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t18 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_102ad46a:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bf06cu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103beaa4u));
    *out_ebx = arg1;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    sq_debug_printf(0x103beaa4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102ad479:
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_102ad47c: ;
E_102ad47c:
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
}
