/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SampleAnimationTrack_ToBuffer_10019b30.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "Quat_NLerp_10033220.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t SampleAnimationTrack_ToBuffer(unsigned char *self, uint32_t arg5, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
double d1;
    double d32;
    double d4;
    double d49;
    double d50;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t sf;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t51;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    d1 = (double)xi_as_f32(arg_0x10);
    xi_st8(pnx_sp0 + (-73), (uint8_t)(1u));
    *out_edx = in_edx;
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (-108), xi_ld32(pnx_sp0 + (-92)));
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t2));
    d4 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) - (double)(int64_t)cow_i64(t2, 0u));
    arg_0x10 = xi_as_u32((float)((float)d4));
    (Quat_SetIdentityChained((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), eax, edx, &pnx_callee_eax), 0u);
    t5 = arg_0x8 * 0x15u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t5));
    t6 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t5 * 4u + 0x3eu);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t6));
    eax = 0u;
    ecx = t5;
    ebx = t2;
    edi = arg_0xc;
    loc_48 = t5;
    loc_44 = t6;
L_10019b96: ;
    if (xi_ld32(XI_PTR(unsigned char *, loc_44) + (0)) == 0u) goto L_10019be0;
    edx = xi_ld32(XI_PTR(unsigned char *, loc_44) + (0));
    sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, loc_44) + (0)) < 0;
    if (!sf) goto L_10019bae;
    if (arg_0x4 != 0u)
    {
        ebp = arg_0x4;
        goto L_10019cea;
    }
L_10019bae: ;
    arg_0xc = (uint32_t)(edx & 0x7fffffffu);
    if ((edx & 0x7fffffffu) == 0u)
    {
        ebp = eax + edi;
        goto L_10019be3;
    }
    edx = edx & 0x7fffffffu;
    ebp = eax + edi;
    t15 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + edx * 4u + (uint32_t)(uintptr_t)(self) + 0x3au));
    xi_st32(XI_PTR(unsigned char *, arg5 + ebp * 4u + edi * 0x30u), (uint32_t)(t15));
    ecx = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)(self) + arg_0xc * 4u + 0x3eu));
L_10019c04: ;
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_44 + 4u));
    if (eax + 1u < 4u)
    {
        eax = eax + 1u;
        loc_44 = loc_44 + 4u;
        goto L_10019b92;
    }
    t17 = arg_0x10;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t18 = arg5 + edi * 0x34u;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t19 = (Quat_NLerp(XI_CAST(unsigned char *, t18), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t17, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t17, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(XI_PTR(unsigned char *, t18) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))));
    t20 = xi_ld32(XI_PTR(unsigned char *, t19) + (4));
    xi_st32(XI_PTR(unsigned char *, t18) + (4), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, t19) + (8));
    xi_st32(XI_PTR(unsigned char *, t18) + (8), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, t19) + (12));
    xi_st32(XI_PTR(unsigned char *, t18) + (12), (uint32_t)(t22));
    (KzFQuat_fn_10032a70(), 0u);
    if ((int32_t)xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + arg_0x8 * 0x54u + 0x5eu)) >= 0)
    {
        ebp = t18;
        goto L_10019dac;
    }
    ebp = t18;
    if (arg_0x4 == 0u) goto L_10019dac;
    t23 = xi_ld32(pnx_sp0 + (-72));
    arg_0x4 = (uint32_t)(ebp + 0x1cu);
    t24 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t23 * 4u + 0x76u);
    arg_0x8 = (uint32_t)(t24);
    eax = 0u;
    ecx = ebp + 0x1cu;
L_10019c9e: ;
    t25 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, ecx) + (-12), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, t25) + (0)) == 0u)
    {
        t29 = xi_ld32(pnx_sp0 + (-72));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), (uint32_t)(0u));
        t30 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + t29 * 4u + 0x82u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t30));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
    t26 = (uint32_t)(uintptr_t)(ebx * 4u + edx * 4u + (uint32_t)(uintptr_t)(self) + 0x3au);
        arg_0xc = (uint32_t)(t26);
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))));
        t27 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + edx * 4u + (uint32_t)(uintptr_t)(self) + 0x3eu));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t27));
        t28 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t28));
        xi_stf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), (uint32_t)((float)xi_fr(pnx_fcw, cow_bits2f(t27) - cow_bits2f(t28))));
    }
    t31 = arg_0x8 + 4u;
    arg_0x8 = (uint32_t)(t31);
    if (eax + 1u < 3u)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_10019c9e;
    }
    edx = t31;
    eax = 0u;
    ecx = arg_0x4;
L_10019d8e: ;
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)((float)d32));
    if (eax + 1u < 3u)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_10019d8e;
    }
    eax = eax + 1u;
    ebx = ebx & 0xffffff00u;
L_10019eb5: ;
    if (edi == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg5) + (28), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, arg5) + (32), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, arg5) + (36), (uint32_t)(0x3f800000u));
        eax = arg5;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t51 = (KzFQuat_fn_10032a70(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-80));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_ebp = xi_ld32(pnx_sp0 + (-84));
    return (t51 & 0xffffff00u) | (uint8_t)ebx;
L_10019b92: ;
    ecx = loc_48;
    goto L_10019b96;
L_10019be0: ;
    ebp = eax + edi;
L_10019be3: ;
    t16 = (uint32_t)(uintptr_t)(eax * 4u + ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x4eu);
    arg_0xc = (uint32_t)(t16);
    xi_st32(XI_PTR(unsigned char *, arg5 + ebp * 4u + edi * 0x30u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
    goto L_10019c04;
L_10019cea: ;
    if ((int32_t)ebp < 5)
    {
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
        (Quat_SetIdentityChained((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), eax, edx, &pnx_callee_eax), 0u);
        t7 = arg5 + edi * 0x34u;
        t8 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(XI_PTR(unsigned char *, t7) + (0), (uint32_t)(t8));
        t9 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(XI_PTR(unsigned char *, t7) + (4), (uint32_t)(t9));
        t10 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(XI_PTR(unsigned char *, t7) + (8), (uint32_t)(t10));
        t11 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(XI_PTR(unsigned char *, t7) + (12), (uint32_t)(t11));
        xi_st32(XI_PTR(unsigned char *, t7) + (16), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t7) + (20), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t7) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t7) + (28), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, t7) + (32), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, t7) + (36), (uint32_t)(0x3f800000u));
        *out_eax = t7;
        *out_edx = t7;
        t12 = (KzFQuat_fn_10032a70(), 0u);
        t13 = machine_edx;
        eax = t12;
        edx = t13;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t14 = (KzFQuat_fn_10032a70(), 0u);
    return t14 & 0xffffff00u;
L_10019dac: ;
    t33 = xi_ld32(pnx_sp0 + (-72));
    arg_0x4 = (uint32_t)(ebp + 0x1cu);
    t34 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t33 * 4u + 0x76u);
    arg_0x8 = (uint32_t)(t34);
    eax = 0u;
    ecx = ebp + 0x1cu;
L_10019dc1: ;
    if ((xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (-24)) & 0x7fffffffu) == 0u)
    {
        t39 = xi_ld32(pnx_sp0 + (-72));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)(0u));
        t40 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + t39 * 4u + 0x6au));
        xi_st32(XI_PTR(unsigned char *, ecx) + (-12), (uint32_t)(t40));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (-24)) & 0x7fffffffu;
        t35 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + edx * 4u + (uint32_t)(uintptr_t)(self) + 0x3au));
        xi_st32(XI_PTR(unsigned char *, ecx) + (-12), (uint32_t)(t35));
        t36 = xi_ld32(XI_PTRP(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)(self) + xi_ld32(pnx_sp0 + (-64)) * 4u + 0x3eu));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t36));
        t37 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + edx * 4u + (uint32_t)(uintptr_t)(self) + 0x3au));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t37));
        t38 = xi_ld32(pnx_sp0 + (-64));
        xi_stf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)((float)xi_fr(pnx_fcw, cow_bits2f(t36) - cow_bits2f(t37))));
        ebx = t38;
    }
    t41 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
    t42 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
    arg_0xc = (uint32_t)(t41);
    if (t42 == 0u)
    {
        t46 = xi_ld32(pnx_sp0 + (-72));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), (uint32_t)(0u));
        t47 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + t46 * 4u + 0x82u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t47));
    }
    else
    {
        edx = t41;
        t43 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + edx * 4u + (uint32_t)(uintptr_t)(self) + 0x3au));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t43));
        t44 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + edx * 4u + (uint32_t)(uintptr_t)(self) + 0x3au));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t44));
        t45 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)(self) + arg_0xc * 4u + 0x3eu));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t45));
        xi_stf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), (uint32_t)((float)xi_fr(pnx_fcw, cow_bits2f(t45) - cow_bits2f(t44))));
    }
    t48 = arg_0x8 + 4u;
    arg_0x8 = (uint32_t)(t48);
    if (eax + 1u < 3u)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_10019dc1;
    }
    edx = t48;
    eax = arg_0x4;
    ecx = 0u;
L_10019e8a: ;
    d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-12)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-12), (uint32_t)((float)d49));
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d50));
    if (ecx + 4u < 0xcu)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_10019e8a;
    }
    eax = eax + 4u;
    ebx = (ebx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-73));
    goto L_10019eb5;
    return eax;
}
