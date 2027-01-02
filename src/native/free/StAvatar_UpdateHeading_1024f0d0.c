/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024f0d0 */
#define XI_TYPED
#include "StAvatar_UpdateHeading_1024f0d0.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqMatrixConnect_TransformVec3_1027efa0.h"
#include "SqVec_Normalize_10274910.h"
#include "StAvatar_SetFlagsBoth_1024e740.h"
#include "StAvatar_SetLock_10250b30.h"
#include "input_action_value_get_10123970.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sq_vec3_copy_10274670.h"

void StAvatar_UpdateHeading(void *self, struct o_1024f0d0_1 *arg1, struct o_10003890_v392 *arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_1029bd70_v176 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_48 (*(float *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_10005a40_v6653 l_68;
    struct o_100013c0_t3 l_64;
    struct o_1029bd70_v176 l_60;
    struct o_10005a40_v6653 l_50;
    float l_48;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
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
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    double loc_70_f;
    uint32_t t1;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    double x1;
    l_78.f_0 = in_esi;
    if (((int32_t)arg1->f_24) < 0)
    {
        goto L_1024f2c4;
    }
    eax = arg1->f_24;
    if (((int32_t)eax) >= 15)
    {
        goto L_1024f2c4;
    }
    l_7c.f_0 = in_ebx;
    t1 = *(uint32_t *)&((struct o_103890f4 *)&g_103890e8.p_c)->a_0[(int32_t)((uint32_t)eax)].f_0;
    *(uint32_t *)&l_50.f_0 = t1;
    t2 = *(uint32_t *)&((struct o_103890f8 *)&g_103890e8.a_10[0])->a_0[(int32_t)((uint32_t)eax)].f_0;
    *(uint32_t *)&l_48 = (uint32_t)t2;
    l_80.f_0 = in_edi;
    l_84.f_0 = (uintptr_t)(&l_40);
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_88) - cow_bits2f(t1)));
    l_70.f_0 = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_8c) - ((double)g_10329990)));
    l_6c.f_0 = (float)((float)d4);
    d5 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_90) - cow_bits2f((uint32_t)t2)));
    l_68.f_0 = (float)((float)d5);
    {
        pnx_callee_eax = (*out_eax);
        (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_40), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    l_88.f_0 = (uintptr_t)(&l_70);
    l_8c.f_0 = (uintptr_t)(&l_40);
    l_90.f_0 = (uintptr_t)(&l_70);
    *out_eax = (uintptr_t)(&l_70);
    t6 = SqMatrixConnect_TransformVec3((struct o_10003890_v392 *)(&l_70), (struct o_100282c0_0 *)(&l_40), (struct o_10003890_v392 *)(&l_70), pnx_st, pnx_top, pnx_fcw);
    l_94.f_0 = (uintptr_t)(&l_70);
    l_98.f_0 = (uintptr_t)(&l_60);
    *out_ecx = (uintptr_t)(&l_70);
    *out_edx = (uintptr_t)(&l_60);
    sq_vec3_copy((struct o_10274670_0 *)(&l_60), (struct o_1010b4a0_v134 *)(&l_70));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_9c.f_0 = (uintptr_t)(&l_60);
    *out_eax = (uintptr_t)(&l_60);
    t9 = (uint32_t)SqVec_Normalize((struct o_10003890_v392 *)(&l_60), (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    d10 = xi_fpop(pnx_st, pnx_top);
    d11 = (double)l_68.f_0;
    d12 = (double)l_70.f_0;
    d13 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d11) + xi_fr(pnx_fcw, d12 * d12))));
    if (!(d13 < ((double)g_1033cd80)))
    {
        x1 = d11;
        x0 = d12;
        goto L_1024f1b1;
    }
    eax = (t9 & 0xffff0000u) | ((uint16_t)xi_fsw(d13, (double)g_1033cd80, (*pnx_top), 2u, in_fswx));
    x1 = d11;
    x0 = d12;
    if ((xi_fsw((double)arg2->f_0, (double)g_103295d8, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        goto L_1024f1c1;
    }
L_1024f1b1:;
    x1 = xi_fr(pnx_fcw, x1 - xi_fr(pnx_fcw, ((double)(*(&l_60.f_8_4))) * ((double)arg2->f_0)));
    x0 = xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, ((double)l_60.f_0_4) * ((double)arg2->f_0)));
L_1024f1c1:;
    d14 = (double)((float)xi_fr(pnx_fcw, x0 + ((double)l_50.f_0)));
    l_70.f_0 = (float)((float)d14);
    d15 = (double)((float)xi_fr(pnx_fcw, ((double)l_6c.f_0) + ((double)g_10329990)));
    l_6c.f_0 = (float)((float)d15);
    d16 = (double)((float)xi_fr(pnx_fcw, x1 + ((double)l_48)));
    l_68.f_0 = (float)((float)d16);
    t17 = l_64.f_0;
    d18 = xi_fr(pnx_fcw, d14 - ((double)arg1->f_88));
    d19 = xi_fr(pnx_fcw, x1 + ((double)l_48));
    arg2->f_0 = (float)((float)d18);
    d20 = xi_fr(pnx_fcw, d15 - ((double)arg1->f_8c));
    arg2->f_4 = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, d19 - ((double)arg1->f_90));
    arg2->f_8 = (float)((float)d21);
    arg1->f_94 = t17;
    arg1->f_90 = (float)((float)d19);
    *(uint32_t *)&arg1->f_88 = (uint32_t)cow_f2bits(d14);
    *(uint32_t *)&arg1->f_8c = (uint32_t)cow_f2bits(d15);
    if (arg3 == 0)
    {
        ecx = cow_f2bits(d14);
        loc_70_f = d14;
        goto L_1024f294;
    }
    ecx = cow_f2bits(d14);
    edx = cow_f2bits(d15);
    loc_70_f = d14;
    if (arg3 == 2u)
    {
        goto L_1024f294;
    }
    l_84.f_0 = (uintptr_t)arg2;
    l_88.f_0 = (uintptr_t)(&l_60);
    *out_ecx = (uintptr_t)(&l_60);
    *out_edx = edx;
    t22 = sceVu0InnerProduct((struct o_10003890_v392 *)(&l_60), arg2, pnx_st, pnx_top, pnx_fcw);
    t23 = (*out_ecx);
    t24 = (uint32_t)(*out_edx);
    d25 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = t23;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2((double)arg2->f_8, -((double)arg2->f_0))) + ((double)g_10331360));
    }
    else
    {
        ecx = t23;
        edx = t24;
        l_84.f_0 = 4u;
        l_88.f_0 = 0x3fu;
        d26 = (double)((float)xi_fr(pnx_fcw, atan2((double)(*(&l_60.f_8_4)), -((double)l_60.f_0_4))));
        l_74.f_0 = (float)((float)d26);
        {
            l_80.f_0 = l_80.f_0;
            l_7c.f_0 = l_7c.f_0;
            *out_ecx = ecx;
            t27 = (XI_AT(-140) input_action_value_get_10123970(0x3fu, 4u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
        }
        t28 = (*out_ecx);
        d29 = xi_fpop(pnx_st, pnx_top);
        if (!(d29 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)t27 & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            ecx = t28;
            x0 = (double)l_74.f_0;
        }
        else
        {
            eax = ((uint32_t)t27 & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            ecx = t28;
            x0 = (double)l_74.f_0;
            x0 = xi_fr(pnx_fcw, x0 + ((double)g_1032df98));
        }
    }
L_1024f2a6:;
    arg1->f_9c = (float)((float)x0);
    l_84.f_0 = (uintptr_t)(&arg1->p_98);
    l_88.f_0 = (uintptr_t)(&arg1->f_88);
    l_8c.f_0 = (uintptr_t)arg1;
    {
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        *(uint32_t *)&l_74.f_0 = *(uint32_t *)&l_74.f_0;
        *(uint32_t *)&l_70.f_0 = (uint32_t)cow_f2bits(loc_70_f);
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-144) StAvatar_SetFlagsBoth((uintptr_t)arg1, (struct o_10056390_t3 *)(&arg1->f_88), (uintptr_t)(&arg1->p_98), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = l_7c.f_0;
    *out_esi = l_78.f_0;
    *out_edi = l_80.f_0;
    return;
L_1024f294:;
    eax = arg3;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2((double)(*(&l_60.f_8_4)), -((double)l_60.f_0_4))) + ((double)g_1032addc));
    goto L_1024f2a6;
L_1024f2c4:;
    l_7c.f_0 = 0u;
    l_80.f_0 = 0xffffffffu;
    l_84.f_0 = (uintptr_t)arg1;
    {
        l_78.f_0 = in_esi;
        *(uint32_t *)&l_74.f_0 = *(uint32_t *)&l_74.f_0;
        *(uint32_t *)&l_70.f_0 = *(uint32_t *)&l_70.f_0;
        *(uint32_t *)&l_6c.f_0 = *(uint32_t *)&l_6c.f_0;
        *(uint32_t *)&l_68.f_0 = *(uint32_t *)&l_68.f_0;
        l_64.f_0 = l_64.f_0;
        (XI_AT(-136) StAvatar_SetLock((struct o_10250b30_0 *)arg1, 0xffffffffu, 0u));
    }
    return;
}

#undef l_40
#undef l_48
#undef l_50
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_UpdateHeading(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a8) StAvatar_UpdateHeading((void *)(uintptr_t)(a0), (struct o_1024f0d0_1 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
