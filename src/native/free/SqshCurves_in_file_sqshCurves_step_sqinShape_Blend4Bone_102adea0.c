/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102adea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_102adea0.h"
#include "SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_inner_step_10274e00.h"
#include "sq_vec3_copy_10274670.h"
#include "sqinShape_Blend4Bone_102aeb60.h"

void SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[228];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 188;
double d1;
    double d10;
    double d12;
    double d14;
    double d16;
    double d17;
    double d5;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t11;
    uint32_t t13;
    uint32_t t15;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebx));
    if ((int32_t)arg_0xc >= 2)
    {
        ebx = arg_0xc;
        arg_0xc = (uint32_t)(ebx - 1u);
        d1 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)(int32_t)arg_0xc);
        xi_stf32(pnx_sp0 + (-100), (float)((float)d1));
    }
    else
    {
        ebx = arg_0xc;
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
    }
    if ((int32_t)(arg_0x8 - 2u) <= 1)
    {
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ecx = arg_0x8 - 2u;
        xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi));
        t2 = arg_0x10;
        t3 = arg_0x4;
        arg_0x8 = (uint32_t)(t2);
        arg_0x10 = (uint32_t)(ecx - 1u);
        eax = t3 + 0x18u;
        ebp = ebx * 0xcu;
L_102adefc: ;
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(eax + 0xcu));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(eax - 0xcu));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(eax - 0x18u));
        arg_0x4 = (uint32_t)(eax + 0xcu);
        xi_st32(pnx_sp0 + (-160), xi_ld32(pnx_sp0 + (-116)));
        (sqinShape_Blend4Bone(eax - 0x18u, eax - 0xcu, eax, eax + 0xcu, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), ebp, ebx, ecx, edi, 0u, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        arg_0xc = (uint32_t)(0u);
        if ((int32_t)ebx <= 0)
        {
            esi = eax + 0xcu;
        }
        else
        {
            t4 = arg_0x8;
            arg_0x8 = (uint32_t)(ebp + t4);
            esi = t4;
            edi = ebx;
L_102adf4d: ;
            d5 = (double)xi_as_f32(arg_0xc);
            xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            t6 = arg_0xc;
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
            d7 = (double)(float)xi_fr(pnx_fcw, (double)arg_0xc * xi_fr(pnx_fcw, d5 * d5));
            xi_stf32(pnx_sp0 + (-96), (float)((float)d7));
            d8 = (double)(float)xi_fr(pnx_fcw, d5 * d5);
            xi_stf32(pnx_sp0 + (-92), (float)((float)d8));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
            xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
            SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-96)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_st, &pnx_callee_top, 0u);
            t9 = in_ecx;
            d10 = xi_fpop(pnx_st, pnx_top);
            xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d10));
            xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
            xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
            t11 = SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), &pnx_callee_st, &pnx_callee_top, 0u);
            d12 = xi_fpop(pnx_st, pnx_top);
            xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d12));
            xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
            xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-132)));
            SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-96)), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), &pnx_callee_st, &pnx_callee_top, 0u);
            t13 = in_edx;
            d14 = xi_fpop(pnx_st, pnx_top);
            xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d14));
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
            xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-140)));
            SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-96)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), &pnx_callee_st, &pnx_callee_top, 0u);
            t15 = in_ecx;
            d16 = xi_fpop(pnx_st, pnx_top);
            xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d16));
            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-148)));
            (sq_vec3_copy(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)))), 0u);
            d17 = xi_fr(pnx_fcw, (double)arg_0xc + (double)xi_ldf32(pnx_sp0 + (-100)));
            arg_0xc = (float)((float)d17);
            if (edi != 1u)
            {
                esi = esi + 0xcu;
                edi = edi - 1u;
                goto L_102adf4d;
            }
            esi = arg_0x4;
        }
        t18 = arg_0x10 - 1u;
        t19 = arg_0x10;
        arg_0x10 = (uint32_t)(t18);
        if (t19 != 1u)
        {
            eax = esi;
            goto L_102adefc;
        }
        ebp = xi_ld32(pnx_sp0 + (-108));
        esi = xi_ld32(pnx_sp0 + (-112));
        edi = xi_ld32(pnx_sp0 + (-116));
    }
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
