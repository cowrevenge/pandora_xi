/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ae330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_102ae330.h"
#include "SqVec_Sub_102749e0.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_102ae4e0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_10274950.h"

void game_in_file_sqshCurves_a_step_sq_vec3_copy(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
double d10;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    double loc_28_f;
    uint32_t loc_2c;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t t1;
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
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x102ae397u: eax = in_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_102ae397;
    case 0x102ae3afu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102ae3af;
    case 0x102ae407u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102ae407;
    case 0x102ae45cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102ae45c;
    case 0x102ae482u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_102ae482;
    case 0x102ae492u: ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_102ae492;
    default: break;
    }
E_102ae330:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg4));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-76)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg4), XI_CAST(uint32_t *, t1)), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t1 + 0xcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg5));
    *out_eax = t1 + 0xcu;
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t4 = (SqVec_Sub(XI_CAST(uint32_t *, arg5), XI_CAST(uint32_t *, t1 + 0xcu), XI_CAST(uint32_t *, t1)), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x40400000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg5));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-96)));
    (sqinCluster_in_file_sqinCluster_shared_step(arg5, arg5, 0x40400000u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2 - 3u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 - 1u));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)(arg2 - 3u) / (double)(int32_t)(arg3 - 1u));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d8));
    if ((int32_t)(arg3 - 1u) <= 1)
    {
        edi = t1;
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
    }
    else
    {
        edx = t7;
        loc_28_f = d8;
E_102ae397:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg5 + 0xcu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4 - arg5));
        eax = arg4 - arg5;
        ecx = arg3 - 1u;
        esi = arg4 + 0x14u;
        edi = arg5 + 0xcu;
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_38 = 1u;
        loc_34 = arg2 - 3u;
        loc_2c = arg3 - 1u;
        loc_3c = arg5 + 0xcu;
        loc_24 = arg4 - arg5;
L_102ae3af: ;
E_102ae3af:
        d9 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)loc_38 * loc_28_f);
        xi_stf32(pnx_sp0 + (-48), (float)((float)d9));
        d10 = xi_fr(pnx_fcw, (double)(int32_t)loc_38 * loc_28_f);
        xi_fpush(pnx_st, pnx_top, d10);
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-76)));
        t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t12 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t11));
        t13 = xi_ld32(pnx_sp0 + (-48));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        (game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), t13, t11, t12, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), t13, t11, t12, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t14 = machine_edx;
        t15 = xi_ld32(pnx_sp0 + (-36)) + xi_ld32(pnx_sp0 + (-60));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t15));
        *out_eax = t15;
        *out_ecx = xi_ld32(pnx_sp0 + (-60));
        t16 = xi_ld32(pnx_sp0 + (-60));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-96)));
        t17 = (SqVec_ZeroDwords(XI_CAST(uint32_t *, t15)), 0u);
        t18 = in_ecx;
        t19 = xi_ld32(pnx_sp0 + (-60));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t19));
        *out_edx = t19;
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
        (SqVec_ZeroDwords(XI_CAST(uint32_t *, t19)), 0u);
        t20 = machine_edx;
        eax = t11 * 0xcu + arg_0x4 + 8u;
        ecx = 0u;
        edx = t20;
L_102ae407: ;
E_102ae407:
        d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-8)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (-8), (uint32_t)((float)d21));
        d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)((float)d22));
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d23));
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d24));
        d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)((float)d25));
        d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5 + esi - arg4)));
        xi_stf32(XI_PTR(unsigned char *, arg5 + esi - arg4), (uint32_t)((float)d26));
        if ((int32_t)(ecx + 4u) <= 12)
        {
            eax = eax + 0xcu;
            ecx = ecx + 4u;
            goto L_102ae407;
        }
E_102ae45c:
        t27 = xi_ld32(pnx_sp0 + (-60)) + 0xcu;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t27));
        t28 = xi_ld32(pnx_sp0 + (-56)) + 1u;
        t29 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t28));
        if ((int32_t)(t29 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-44)))
        {
            eax = t28;
            ecx = xi_ld32(pnx_sp0 + (-44));
            esi = esi + 0xcu;
            edi = edi + 0xcu;
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_38 = t28;
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_28_f = (double)xi_ldf32(pnx_sp0 + (-40));
            loc_3c = t27;
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            goto L_102ae3af;
        }
E_102ae482:
        edi = arg_0x4;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
    }
E_102ae492:
    t30 = arg2 * 0xcu + edi - 0xcu;
    arg_0x4 = (uint32_t)(t30);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t30));
    t31 = arg4 + arg3 * 0xcu - 0xcu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-76)));
    (sq_vec3_copy(XI_CAST(uint32_t *, t31), XI_CAST(uint32_t *, t30)), 0u);
    t32 = arg2 * 0xcu + edi - 0x18u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t32));
    t33 = arg_0x4;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t33));
    t34 = arg5 + arg3 * 0xcu - 0xcu;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t34));
    *out_eax = t32;
    *out_ecx = t33;
    *out_edx = arg2 * 3u - 6u;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t35 = (SqVec_Sub(XI_CAST(uint32_t *, t34), XI_CAST(uint32_t *, t33), XI_CAST(uint32_t *, t32)), 0u);
    t36 = in_ecx;
    t37 = machine_edx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x40400000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-96)));
    (sqinCluster_in_file_sqinCluster_shared_step(t34, t34, 0x40400000u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-64));
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    *out_edi = xi_ld32(pnx_sp0 + (-76));
    *out_ebp = xi_ld32(pnx_sp0 + (-68));
    return;
}
