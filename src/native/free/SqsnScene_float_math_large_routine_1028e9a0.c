/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028e9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_float_math_large_routine_1028e9a0.h"
#include "M4fTransform_1027ef40.h"

void SqsnScene_float_math_large_routine(uint32_t pnx_entry, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
double d15;
    double d16;
    double d18;
    double d19;
    double d21;
    double d22;
    double d24;
    double d25;
    double d27;
    double d28;
    double d30;
    double d31;
    double d33;
    double d35;
    double d37;
    double d39;
    double d41;
    double d42;
    double d44;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t17;
    uint32_t t2;
    uint32_t t20;
    uint32_t t23;
    uint32_t t26;
    uint32_t t29;
    uint32_t t3;
    uint32_t t32;
    uint32_t t34;
    uint32_t t36;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t43;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1028ea1bu: eax = in_eax; ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1028ea1b;
    case 0x1028ea1du: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028ea1d;
    case 0x1028ea2eu: eax = in_eax; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028ea2e;
    case 0x1028ea30u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028ea30;
    case 0x1028ea7du: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028ea7d;
    case 0x1028ea87u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028ea87;
    case 0x1028ea98u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028ea98;
    case 0x1028eaa0u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028eaa0;
    case 0x1028eaafu: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028eaaf;
    case 0x1028eab9u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028eab9;
    case 0x1028eacau: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028eaca;
    case 0x1028ead2u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1028ead2;
    case 0x1028eae1u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1028eae1;
    case 0x1028eaebu: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1028eaeb;
    case 0x1028eafcu: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1028eafc;
    case 0x1028eb04u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb04;
    case 0x1028eb13u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb13;
    case 0x1028eb1du: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb1d;
    case 0x1028eb2eu: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb2e;
    case 0x1028eb36u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb36;
    case 0x1028eb45u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb45;
    case 0x1028eb4fu: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb4f;
    case 0x1028eb60u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb60;
    case 0x1028eb68u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb68;
    case 0x1028eb77u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb77;
    case 0x1028eb81u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb81;
    case 0x1028eb92u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb92;
    case 0x1028eb9au: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028eb9a;
    case 0x1028ebaeu: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028ebae;
    case 0x1028ebc5u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028ebc5;
    case 0x1028ebc7u: eax = in_eax; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028ebc7;
    default: break;
    }
E_1028e9a0:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (72))) + (40))) + (0)) + 0x14u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (72))) + (40))) + (4));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    t3 = arg_0x4;
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-56)));
    (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-48)), t2, t1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (72))) + (40))) + (0)) + 0x20u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (72))) + (40))) + (4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-68)));
    (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), t5, t4, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t6 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, t3) + (68));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t9 <= 0)
    {
        ebp = in_ebp;
        edi = in_edi;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_18 = t6;
        loc_24 = t6;
        loc_14 = t7;
        loc_10 = t8;
        loc_20 = t7;
        loc_1c = t8;
    }
    else
    {
        ebx = t3;
        loc_18 = t6;
        loc_24 = t6;
        loc_14 = t7;
        loc_10 = t8;
        loc_20 = t7;
        loc_1c = t8;
E_1028ea1b:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
        esi = 0u;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_ebp;
        loc_40 = in_edi;
L_1028ea1d: ;
E_1028ea1d:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 4u)) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
E_1028ea2e:
            ebp = 0u;
            edi = 0u;
L_1028ea30: ;
E_1028ea30:
            t10 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x28u)))) + 0x14u;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t10));
            t11 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x28u)) + 4u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
            xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-64)));
            (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-48)), t11, t10, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t12 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 0x28u)))) + 0x20u;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t12));
            t13 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 0x28u)) + 4u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t13));
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-76)));
            t14 = (M4fTransform((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), t13, t12, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            d15 = (double)xi_ldf32(pnx_sp0 + (-48));
            d16 = (double)xi_ldf32(pnx_sp0 + (-36));
            if (!(d15 < d16))
            {
                eax = (t14 & 0xffff0000u) | (uint16_t)xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx);
E_1028ea87:
                d18 = (double)xi_ldf32(pnx_sp0 + (-48));
                d19 = (double)xi_ldf32(pnx_sp0 + (-24));
                if ((xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                }
                else
                {
                    eax = xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1028ea98:
                    t20 = xi_ld32(pnx_sp0 + (-48));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t20));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_18 = t20;
                }
            }
            else
            {
                eax = (t14 & 0xffff0000u) | (uint16_t)xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx);
E_1028ea7d:
                t17 = xi_ld32(pnx_sp0 + (-48));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
                loc_24 = t17;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
E_1028eaa0:
            d21 = (double)xi_ldf32(pnx_sp0 + (-44));
            d22 = (double)xi_ldf32(pnx_sp0 + (-32));
            if (!(d21 < d22))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, d22, (*pnx_top), 0u, in_fswx);
E_1028eab9:
                d24 = (double)xi_ldf32(pnx_sp0 + (-44));
                d25 = (double)xi_ldf32(pnx_sp0 + (-20));
                if ((xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
                else
                {
                    eax = xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1028eaca:
                    t26 = xi_ld32(pnx_sp0 + (-44));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(t26));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_14 = t26;
                }
            }
            else
            {
E_1028eaaf:
                t23 = xi_ld32(pnx_sp0 + (-44));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t23));
                eax = t23;
                loc_20 = t23;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
E_1028ead2:
            d27 = (double)xi_ldf32(pnx_sp0 + (-40));
            d28 = (double)xi_ldf32(pnx_sp0 + (-28));
            if (!(d27 < d28))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d27, d28, (*pnx_top), 0u, in_fswx);
E_1028eaeb:
                d30 = (double)xi_ldf32(pnx_sp0 + (-40));
                d31 = (double)xi_ldf32(pnx_sp0 + (-16));
                if ((xi_fsw(d30, d31, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d30, d31, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
                else
                {
E_1028eafc:
                    t32 = xi_ld32(pnx_sp0 + (-40));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t32));
                    eax = t32;
                    loc_10 = t32;
                }
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d27, d28, (*pnx_top), 0u, in_fswx);
E_1028eae1:
                t29 = xi_ld32(pnx_sp0 + (-40));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t29));
                loc_24 = t29;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
E_1028eb04:
            d33 = (double)xi_ldf32(pnx_sp0 + (-12));
            if (!(d33 < cow_bits2f(loc_24)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, cow_bits2f(loc_24), (*pnx_top), 0u, in_fswx);
E_1028eb1d:
                d35 = (double)xi_ldf32(pnx_sp0 + (-12));
                if ((xi_fsw(d35, cow_bits2f(loc_18), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d35, cow_bits2f(loc_18), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d35, cow_bits2f(loc_18), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1028eb2e:
                    t36 = xi_ld32(pnx_sp0 + (-12));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t36));
                    loc_18 = t36;
                }
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, cow_bits2f(loc_24), (*pnx_top), 0u, in_fswx);
E_1028eb13:
                t34 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t34));
                loc_24 = t34;
            }
E_1028eb36:
            d37 = (double)xi_ldf32(pnx_sp0 + (-8));
            if (!(d37 < cow_bits2f(loc_20)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d37, cow_bits2f(loc_20), (*pnx_top), 0u, in_fswx);
E_1028eb4f:
                d39 = (double)xi_ldf32(pnx_sp0 + (-8));
                if ((xi_fsw(d39, cow_bits2f(loc_14), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d39, cow_bits2f(loc_14), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d39, cow_bits2f(loc_14), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1028eb60:
                    t40 = xi_ld32(pnx_sp0 + (-8));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(t40));
                    loc_14 = t40;
                }
            }
            else
            {
E_1028eb45:
                t38 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t38));
                eax = t38;
                loc_20 = t38;
            }
E_1028eb68:
            d41 = (double)xi_ldf32(pnx_sp0 + (-4));
            d42 = (double)xi_ldf32(pnx_sp0 + (-28));
            if (!(d41 < d42))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx);
E_1028eb81:
                d44 = (double)xi_ldf32(pnx_sp0 + (-4));
                if ((xi_fsw(d44, cow_bits2f(loc_10), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
                else
                {
E_1028eb92:
                    t45 = xi_ld32(pnx_sp0 + (-4));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t45));
                    loc_10 = t45;
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
            }
            else
            {
E_1028eb77:
                t43 = xi_ld32(pnx_sp0 + (-4));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t43));
                loc_1c = t43;
            }
E_1028eb9a:
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 4u)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
                ebp = ebp + 1u;
                edi = edi + 0x90u;
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                goto L_1028ea30;
            }
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
        }
E_1028ebae:
        t46 = arg_0x4 + 1u;
        t47 = arg_0x4;
        t48 = xi_ld32(XI_PTR(unsigned char *, ebx) + (68));
        arg_0x4 = (uint32_t)(t46);
        if ((int32_t)(t47 + 1u) < (int32_t)t48)
        {
            esi = esi + 0x2cu;
            goto L_1028ea1d;
        }
E_1028ebc5:
        ebp = loc_3c;
        edi = loc_40;
    }
E_1028ebc7:
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(loc_20));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)cow_bits2f(loc_24)));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(loc_1c));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(loc_18));
    xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)(loc_14));
    xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(loc_10));
    *out_ebx = loc_34;
    *out_esi = loc_38;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = loc_14;
    return;
}
