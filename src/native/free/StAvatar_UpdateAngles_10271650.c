/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_UpdateAngles_10271650.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuat_FromAxisAngle_1027ac50.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec4_copy_1027a720.h"

void StAvatar_UpdateAngles(uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x9cu;
double d11;
    double d3;
    double d4;
    double d7;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    if ((xi_ld8(XI_PTR(unsigned char *, 0x1099c514u + (XI_GLOBAL(uint32_t, 0x1099b0f8u)) * 0x14u)) & 2u) == 0u)
    {
        t1 = (uint32_t)((int32_t)arg_0x8 >> 1u);
        t2 = arg_0x4;
        d3 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10340b14u)) / (double)(int32_t)arg_0x10);
        arg_0x8 = (uint32_t)(t1);
        arg_0x4 = (uint32_t)((uint32_t)((int32_t)t2 >> 1u));
        if ((xi_fsw(d3, (double)(XI_GLOBAL(float, 0x10329cecu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            x0 = d3;
            arg_0x10 = (uint32_t)(0x3f800000u);
        }
        else
        {
            x0 = d3;
            d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329ce8u)) / x0);
            arg_0x10 = (float)((float)d4);
        }
        xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
        t5 = xi_ld32(XI_PTR(unsigned char *, 0x1099b35cu + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x7cu));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, 0x1099b36cu + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x7cu));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t6));
        d7 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)arg_0x10) * (double)(XI_GLOBAL(float, 0x1032a840u)));
        xi_stf32(pnx_sp0 + (-88), (float)((float)d7));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        t8 = xi_ld32(XI_PTR(unsigned char *, 0x1099b37cu + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x7cu));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xa0u);
        (SqQuat_FromAxisAngle((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), cow_f2bits(d7), cow_f2bits(d7), pnx_st, pnx_top, 0u), 0u);
        t9 = xi_ld32(XI_PTR(unsigned char *, 0x1099b358u + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x7cu));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, 0x1099b368u + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x7cu));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t10));
        d11 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)arg_0x10) * (double)(XI_GLOBAL(float, 0x10340b10u)));
        xi_stf32(pnx_sp0 + (-88), (float)((float)d11));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t12 = xi_ld32(XI_PTR(unsigned char *, 0x1099b378u + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x7cu));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t12));
        (SqQuat_FromAxisAngle((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), cow_f2bits(d11), cow_f2bits(d11), pnx_st, pnx_top, 0u), 0u);
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        t13 = (XI_GLOBAL(uint32_t, 0x1099b0f8u));
        pnx_esp = pnx_sp0_src - 0x54u;
        (SqQuatMul_Mul((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), pnx_st, pnx_top, 0u), 0u);
        t14 = (*out_ecx);
        t15 = 0x1099bd1cu + t13 * 0x7cu;
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        pnx_esp = pnx_sp0_src - 0x60u;
        t16 = (SqQuatMul_Mul((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), t15, pnx_st, pnx_top, 0u), 0u);
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(t15));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
        *out_edx = t17;
        pnx_esp = pnx_sp0_src - 0x6cu;
        t18 = (vec4_copy(XI_CAST(uint32_t *, t15), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)))), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        t21 = 0x1099bcb4u + t13 * 0x7cu;
        xi_st32(pnx_sp0 + (-132), (uint32_t)(t21));
        pnx_esp = pnx_sp0_src - 0x78u;
        (sqxfXformTD_Update(t21, in_esi, (pnx_sp0_src - 0x88u), pnx_st, pnx_top, 0u), 0u);
        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        t22 = (XI_GLOBAL(uint32_t, 0x1099b0f8u));
        pnx_esp = pnx_sp0_src - 0x80u;
        (SqQuatMul_Mul((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), pnx_st, pnx_top, 0u), 0u);
        t23 = (*out_edx);
        t24 = 0x1099bf88u + t22 * 0x7cu;
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t24));
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
        pnx_esp = pnx_sp0_src - 0x84u;
        t25 = (SqQuatMul_Mul((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), t24, pnx_st, pnx_top, 0u), 0u);
        t26 = (*out_ecx);
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t24));
        *out_ecx = t26;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
        pnx_esp = pnx_sp0_src - 0x90u;
        t27 = (vec4_copy(XI_CAST(uint32_t *, t24), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)))), 0u);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        t30 = 0x1099bf20u + t22 * 0x7cu;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t30));
        *out_ecx = t28;
        *out_edx = t29;
        pnx_esp = pnx_sp0_src - 0x54u;
        t31 = (sqxfXformTD_Update(t30, in_esi, (pnx_sp0_src - 0x64u), pnx_st, pnx_top, 0u), 0u);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3e800000u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3e800000u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3e800000u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t30 + 0x1cu));
        pnx_esp = pnx_sp0_src - 0x5cu;
        (SqMatrix4_ScaleAxes(t30 + 0x1cu, 0x3e800000u, 0x3e800000u, 0x3e800000u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    }
    return;
}
