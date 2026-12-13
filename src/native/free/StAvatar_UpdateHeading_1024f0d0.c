/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024f0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_UpdateHeading_1024f0d0.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqMatrixConnect_TransformVec3_1027efa0.h"
#include "SqVec_Normalize_10274910.h"
#include "StAvatar_SetFlagsBoth_1024e740.h"
#include "StAvatar_SetLock_10250b30.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sq_vec3_copy_10274670.h"

void StAvatar_UpdateHeading(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[228];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 188;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d18;
    double d19;
    double d20;
    double d21;
    double d25;
    double d26;
    double d29;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_70_f;
    uint32_t t1;
    uint32_t t17;
    uint32_t t2;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t27;
    uint32_t t28;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_esi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) < 0) goto L_1024f2c4;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    if ((int32_t)eax >= 15) goto L_1024f2c4;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebx));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x103890f4u + eax * 0x24u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x103890f8u + eax * 0x24u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (136)) - cow_bits2f(t1));
    xi_stf32(pnx_sp0 + (-112), (float)((float)d3));
    d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (140)) - (double)(XI_GLOBAL(uint32_t, 0x10329990u)));
    xi_stf32(pnx_sp0 + (-108), (float)((float)d4));
    d5 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (144)) - cow_bits2f(t2));
    xi_stf32(pnx_sp0 + (-104), (float)((float)d5));
    xi_st32(pnx_sp0 + (-160), xi_ld32(pnx_sp0 + (-128)));
    (SqMatrixConnect_SetIdentity((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), eax, ecx, edx), 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-132)));
    t6 = (SqMatrixConnect_TransformVec3((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-144)));
    (sq_vec3_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)))), 0u);
    t7 = in_ecx;
    t8 = in_edx;
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-152)));
    t9 = (SqVec_Normalize((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    d10 = xi_fpop(pnx_st, pnx_top);
    d11 = (double)xi_ldf32(pnx_sp0 + (-104));
    d12 = (double)xi_ldf32(pnx_sp0 + (-112));
    d13 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d11) + xi_fr(pnx_fcw, d12 * d12))));
    if (!(d13 < (double)(XI_GLOBAL(uint32_t, 0x1033cd80u))))
    {
        x1 = d11;
        x0 = d12;
        goto L_1024f1b1;
    }
    eax = (t9 & 0xffff0000u) | (uint16_t)xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x1033cd80u)), (*pnx_top), 2u, in_fswx);
    x1 = d11;
    x0 = d12;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u) goto L_1024f1c1;
L_1024f1b1: ;
    x1 = xi_fr(pnx_fcw, x1 - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    x0 = xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
L_1024f1c1: ;
    d14 = (double)(float)xi_fr(pnx_fcw, x0 + (double)xi_ldf32(pnx_sp0 + (-80)));
    xi_stf32(pnx_sp0 + (-112), (float)((float)d14));
    d15 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) + (double)(XI_GLOBAL(uint32_t, 0x10329990u)));
    xi_stf32(pnx_sp0 + (-108), (float)((float)d15));
    d16 = (double)(float)xi_fr(pnx_fcw, x1 + (double)xi_ldf32(pnx_sp0 + (-72)));
    xi_stf32(pnx_sp0 + (-104), (float)((float)d16));
    t17 = xi_ld32(pnx_sp0 + (-100));
    d18 = xi_fr(pnx_fcw, d14 - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (136)));
    d19 = xi_fr(pnx_fcw, x1 + (double)xi_ldf32(pnx_sp0 + (-72)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d18));
    d20 = xi_fr(pnx_fcw, d15 - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (140)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((float)d20));
    d21 = xi_fr(pnx_fcw, d19 - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (144)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)((float)d21));
    xi_st32(XI_PTR(unsigned char *, arg1) + (148), (uint32_t)(t17));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (144), (uint32_t)((float)d19));
    xi_st32(XI_PTR(unsigned char *, arg1) + (136), (uint32_t)(cow_f2bits(d14)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (140), (uint32_t)(cow_f2bits(d15)));
    if (arg3 == 0u)
    {
        ecx = cow_f2bits(d14);
        loc_70_f = d14;
        goto L_1024f294;
    }
    ecx = cow_f2bits(d14);
    edx = cow_f2bits(d15);
    loc_70_f = d14;
    if (arg3 == 2u) goto L_1024f294;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-128)));
    t22 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), arg2, &pnx_callee_st, &pnx_callee_top, 0u);
    t23 = in_ecx;
    t24 = in_edx;
    d25 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d25, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d25, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = t23;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)), -(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + (double)(XI_GLOBAL(uint32_t, 0x10331360u)));
    }
    else
    {
        ecx = t23;
        edx = t24;
        xi_st32(pnx_sp0 + (-132), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(0x3fu));
        d26 = (double)(float)xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-88)), -(double)xi_ldf32(pnx_sp0 + (-96))));
        xi_stf32(pnx_sp0 + (-116), (float)((float)d26));
        xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-120)));
        t27 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 4u, xi_ld32(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-124)));
        t28 = in_ecx;
        d29 = xi_fpop(pnx_st, pnx_top);
        if (!(d29 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (t27 & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            ecx = t28;
            x0 = (double)xi_ldf32(pnx_sp0 + (-116));
        }
        else
        {
            eax = (t27 & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            ecx = t28;
            x0 = (double)xi_ldf32(pnx_sp0 + (-116));
            x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1032df98u)));
        }
    }
L_1024f2a6: ;
    xi_stf32(XI_PTR(unsigned char *, arg1) + (156), (uint32_t)((float)x0));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1 + 0x98u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1 + 0x88u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-108)));
    (StAvatar_SetFlagsBoth(arg1, arg1 + 0x88u, arg1 + 0x98u, eax, ecx, edx), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-120));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    return;
L_1024f294: ;
    eax = arg3;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-88)), -(double)xi_ldf32(pnx_sp0 + (-96)))) + (double)(XI_GLOBAL(uint32_t, 0x1032addcu)));
    goto L_1024f2a6;
L_1024f2c4: ;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-96)));
    StAvatar_SetLock((uint32_t)(uintptr_t)(self), arg1, 0xffffffffu);
    return;
}
