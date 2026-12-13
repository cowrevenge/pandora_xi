/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ad10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarControlCameraUpdate_do_CrossProduct_1027ad10.h"
#include "SqQuat_FromAxisAngle_1027ac50.h"
#include "SqQuat_NormalizeVec4_1027af40.h"
#include "SqQuat_SetIdentity_1027ae70.h"
#include "SqVec_CrossProduct_102748b0.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_SetXyz_10274690.h"

void StAvatarControlCameraUpdate_do_CrossProduct(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_edx, uint32_t arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d12;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d27;
    double d32;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1027ad29u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1027ad29;
    case 0x1027ad33u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027ad33;
    case 0x1027ad49u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ad49;
    case 0x1027ad51u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ad51;
    case 0x1027ad5au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027ad5a;
    case 0x1027ad65u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027ad65;
    case 0x1027ad75u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ad75;
    case 0x1027ad83u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ad83;
    case 0x1027ad96u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027ad96;
    case 0x1027ada4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027ada4;
    case 0x1027adb7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027adb7;
    case 0x1027adc1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027adc1;
    case 0x1027adcau: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027adca;
    case 0x1027ade1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ade1;
    case 0x1027ae02u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ae02;
    case 0x1027ae15u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ae15;
    case 0x1027ae1au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ae1a;
    case 0x1027ae33u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ae33;
    case 0x1027ae3du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027ae3d;
    case 0x1027ae42u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ae42;
    case 0x1027ae56u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ae56;
    case 0x1027ae5cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1027ae5c;
    default: break;
    }
E_1027ad10:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-20)));
    t2 = (SqVec_CrossProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), arg2, t1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
    edi = t1;
E_1027ad29:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
    t4 = (SqVec_Normalize((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t4;
    ecx = t5;
    edx = t6;
    x0 = d7;
E_1027ad33:
    arg_0xc = xi_as_u32((float)((float)x0));
    if ((xi_fsw(x0, (XI_GLOBAL(uint32_t, 0x1032a100u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (XI_GLOBAL(uint32_t, 0x1032a100u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, (XI_GLOBAL(uint32_t, 0x1032a100u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1027ad49:
        arg_0xc = (uint32_t)(0x3f800000u);
    }
E_1027ad51:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d8 = (double)xi_as_f32(arg_0xc);
    xi_fpush(pnx_st, pnx_top, d8);
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-12)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10316e30u)(xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)));
    t10 = in_ecx;
    t11 = machine_edx;
    d12 = xi_fpop(pnx_st, pnx_top);
    eax = t9;
    ecx = t10;
    edx = t11;
    x0 = d12;
E_1027ad5a:
    arg_0xc = xi_as_u32((float)((float)x0));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t13 = SqVec_Dot(arg2, edi, &pnx_callee_st, &pnx_callee_top, 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    d16 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    ecx = t14;
    edx = t15;
    x0 = d16;
E_1027ad65:
    if (!(x0 < (XI_GLOBAL(uint32_t, 0x1032a108u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
E_1027ad75:
        d17 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032df98u)) - (double)xi_as_f32(arg_0xc));
        arg_0xc = xi_as_u32((float)((float)d17));
    }
E_1027ad83:
    d18 = fabs((double)xi_as_f32(arg_0xc));
    d19 = (double)arg_0x10;
    if ((xi_fsw(d18, d19, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d18, d19, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d18;
    }
    else
    {
        eax = xi_fsw(d18, d19, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d18;
E_1027ad96:
        d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 / x0) * (double)xi_as_f32(arg_0xc));
        arg_0xc = xi_as_u32((float)((float)d20));
    }
E_1027ada4:
    d21 = (double)xi_as_f32(arg_0xc);
    if (!(d21 < (XI_GLOBAL(uint32_t, 0x10340b28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (XI_GLOBAL(uint32_t, 0x10340b28u)), (*pnx_top), 0u, in_fswx);
        goto L_1027adca;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (XI_GLOBAL(uint32_t, 0x10340b28u)), (*pnx_top), 0u, in_fswx);
E_1027adb7:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (SqQuat_SetIdentity(XI_CAST(uint32_t *, arg1)), 0u);
E_1027adc1:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
L_1027adca: ;
E_1027adca:
    d22 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032df98u)) - (double)xi_as_f32(arg_0xc));
    if (!(d22 < (XI_GLOBAL(uint32_t, 0x10340b28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (XI_GLOBAL(uint32_t, 0x10340b28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (XI_GLOBAL(uint32_t, 0x10340b28u)), (*pnx_top), 0u, in_fswx);
E_1027ade1:
        d23 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
        d24 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
        d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * d23) + xi_fr(pnx_fcw, d24 * d24));
        if (!(d25 < (XI_GLOBAL(uint32_t, 0x10340b28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (XI_GLOBAL(uint32_t, 0x10340b28u)), (*pnx_top), 2u, in_fswx);
E_1027ae1a:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
            d27 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
            xi_stf32(pnx_sp0 + (-24), (float)((float)d27));
            t28 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t28));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_ecx = t28;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            (SqVec_SetXyz(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0u, t28, cow_f2bits(d27)), 0u);
            t29 = in_ecx;
            t30 = machine_edx;
            ecx = t29;
            edx = t30;
E_1027ae33:
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-36)));
            t31 = (SqVec_Normalize((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            d32 = xi_fpop(pnx_st, pnx_top);
            eax = t31;
            x0 = d32;
E_1027ae3d: ;
        }
        else
        {
E_1027ae02:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-20)));
            t26 = (SqVec_SetXyz(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0u, 0u, 0x3f800000u), 0u);
            eax = t26;
E_1027ae15: ;
        }
    }
E_1027ae42:
    t33 = arg_0xc;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t33;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t34 = (SqQuat_FromAxisAngle(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), t33, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t35 = in_ecx;
    t36 = machine_edx;
    eax = t34;
    ecx = t35;
    edx = t36;
E_1027ae56:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
    (SqQuat_NormalizeVec4(edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_1027ae5c:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
}
