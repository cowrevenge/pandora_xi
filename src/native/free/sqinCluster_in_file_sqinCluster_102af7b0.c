/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af7b0 */
#define XI_TYPED
#include "sqinCluster_in_file_sqinCluster_102af7b0.h"
#include "SqdfShape_Create_102aeeb0.h"
#include "SqdfShape_InitCallbacks_102af190.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_10274950.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_a_10274980.h"

uintptr_t sqinCluster_in_file_sqinCluster(void *self, uintptr_t arg4, uintptr_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    float l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10003640_1 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d21;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102af7b0_16 *esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_1026e110_v1 *t17;
    struct o_10003640_1 *t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_1029a2a0_v13 *t3;
    uintptr_t t4;
    struct o_1029a2a0_v23 *t5;
    struct o_10001520_v178 *t6;
    uint32_t t7;
    uint32_t t8;
    struct o_10001520_v178 *t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((struct o_102af7b0_16 *)arg_0x4) == 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
    }
    else
    {
        esi = ((struct o_102af7b0_16 *)arg_0x4);
        if (arg3 == 0)
        {
            eax = in_eax;
            edx = in_edx;
            ebp = in_ebp;
        }
        else
        {
            l_1c.f_0 = in_ebp;
            *(uint32_t *)&l_20 = (uint32_t)(uintptr_t)(&esi->p_1c);
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            SqdfShape_InitCallbacks((*out_edx), (uintptr_t)(&esi->p_1c));
            t1 = (uintptr_t)((void *)(*out_ecx));
            t2 = (uint32_t)(*out_edx);
            t3 = ((struct o_1029a2a0_v13 *)(XI_AT(-36) SqdfShape_Create(((void *)(*out_ecx)), in_df, (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx)));
            t4 = arg_0x14;
            esi->f_54 = (struct o_1029a2a0_v23 *)t3;
            t3->f_14 = t4;
            esi->f_54->f_28 = arg2;
            l_24.f_0 = 0x16eu;
            esi->f_54->f_18 = arg3;
            esi->f_54->f_20 = arg4;
            l_28.f_0 = (uintptr_t)(&g_103bf580);
            l_2c.f_0 = (uint32_t)(arg8 * 4u);
            t5 = esi->f_54;
            t5->f_34 = (uint32_t)(arg9 & 0xfffffffdu);
            l_30.f_0 = 1u;
            esi->f_50 = arg8;
            *out_ecx = arg9 & 0xfffffffdu;
            *out_edx = (uintptr_t)t5;
            {
                *(uint32_t *)&l_20 = *(uint32_t *)&l_20;
                l_1c.f_0 = in_ebp;
                l_18.f_0 = in_edi;
                l_14.f_0 = in_esi;
                l_10.f_0 = in_ebx;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t6 = ((struct o_10001520_v178 *)(XI_AT(-52) sqMemPoolAlloc(0u, 0x16eu, 1u, arg8 * 4u, (uintptr_t)(&g_103bf580), in_df, (*out_ebp), reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            }
            t7 = (uint32_t)(*out_ecx);
            t8 = (uint32_t)(*out_edx);
            l_34.f_0 = 0x16fu;
            l_38.f_0 = (uintptr_t)(&g_103bf580);
            l_3c.f_0 = (uint32_t)(arg8 * 4u);
            l_40.f_0 = 1u;
            esi->f_30 = (uint32_t *)t6;
            *out_ecx = t7;
            *out_edx = t8;
            {
                l_30.f_0 = 1u;
                l_2c.f_0 = (uint32_t)(arg8 * 4u);
                l_28.f_0 = (uintptr_t)(&g_103bf580);
                l_24.f_0 = 0x16eu;
                *(uint32_t *)&l_20 = *(uint32_t *)&l_20;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t9 = ((struct o_10001520_v178 *)(XI_AT(-68) sqMemPoolAlloc(0u, 0x16fu, 1u, arg8 * 4u, (uintptr_t)(&g_103bf580), in_df, (*out_ebp), reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            }
            t10 = (uint32_t)(*out_ecx);
            t11 = (uint32_t)(*out_edx);
            esi->f_38 = (uint32_t *)t9;
            l_44.f_0 = 0x170u;
            l_48.f_0 = (uintptr_t)(&g_103bf580);
            l_4c.f_0 = (uint32_t)(arg8 * 0xcu);
            l_50.f_0 = 1u;
            *out_ecx = t10;
            *out_edx = t11;
            {
                l_40.f_0 = 1u;
                l_3c.f_0 = (uint32_t)(arg8 * 4u);
                l_38.f_0 = (uintptr_t)(&g_103bf580);
                l_34.f_0 = 0x16fu;
                l_30.f_0 = 1u;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t12 = (uint32_t)(XI_AT(-84) sqMemPoolAlloc(0u, 0x170u, 1u, arg8 * 0xcu, (uintptr_t)(&g_103bf580), in_df, (*out_ebp), reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t13 = (*out_ecx);
            t14 = (uint32_t)(*out_edx);
            esi->f_3c = t12;
            if (((int32_t)arg8) <= 0)
            {
                ecx = t13;
                edx = t14;
            }
            else
            {
                arg_0x4 = 0u;
                arg_0x14 = arg7 - (uint32_t)arg6;
                eax = arg7 - (uint32_t)arg6;
                ebx = 0u;
                edi = arg6;
            L_102af883:;
                esi->f_30[(int32_t)ebx] = ((struct o_1010dcc0_v11 *)edi)->f_0_4;
                t15 = *(uint32_t *)&((struct o_1010dcc0_v11 *)edi)->a_0_1[(int32_t)((uint32_t)eax)];
                esi->f_38[(int32_t)ebx] = t15;
                t16 = (uint32_t)arg3 + (((struct o_1010dcc0_v11 *)edi)->f_0_4 * 0xcu);
                *(uint32_t *)&l_20 = (uint32_t)t16;
                t17 = (struct o_1026e110_v1 *)XI_NARROW(esi->f_3c + ((uint32_t)arg_0x4));
                l_24.f_0 = (uintptr_t)t17;
                sq_vec3_copy((struct o_10274670_0 *)t17, (struct o_1010b4a0_v134 *)t16);
                t18 = (struct o_10003640_1 *)XI_NARROW((uint32_t)arg3 + (((struct o_1010dcc0_v11 *)edi)->f_0_4 * 0xcu));
                l_28.f_0 = (uintptr_t)t18;
                l_2c.f_0 = (uintptr_t)(&l_c);
                l_30.f_0 = (uintptr_t)(&l_c);
                *out_ecx = (uintptr_t)(&l_c);
                sqinCluster_in_file_sqinCluster_shared_step_a((struct o_10003890_v392 *)(&l_c), (struct o_10003890_v392 *)(&l_c), (struct o_10003890_v392 *)t18);
                t19 = (*out_ecx);
                t20 = ((uint32_t)arg_0x4) + 0xcu;
                arg_0x4 = t20;
                if (((int32_t)(ebx + 1u)) < ((int32_t)arg8))
                {
                    ebx = ebx + 1u;
                    edi = (uintptr_t)((((struct o_1010dcc0_v11 *)edi) + (1)));
                    goto L_102af87f;
                }
                ecx = t19;
                edx = t20;
            }
            *(uint32_t *)&l_20 = (uint32_t)ecx;
            d21 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int32_t)arg8))));
            l_20 = (float)((float)d21);
            l_24.f_0 = (uintptr_t)(&l_c);
            l_28.f_0 = (uintptr_t)(&l_c);
            *out_eax = (uintptr_t)(&l_c);
            *out_ecx = (uintptr_t)(&l_c);
            sqinCluster_in_file_sqinCluster_shared_step((struct o_10003890_v392 *)(&l_c), (struct o_10003890_v392 *)(&l_c), xi_as_f32(cow_f2bits(d21)), pnx_st, pnx_top, pnx_fcw);
            t22 = 0u;
            t23 = (*out_ecx);
            l_2c.f_0 = (uintptr_t)(&l_c);
            l_30.f_0 = (uintptr_t)(&esi->a_44[0]);
            *out_edx = (uintptr_t)(&l_c);
            t24 = sq_vec3_copy((struct o_10274670_0 *)(&esi->a_44[0]), (struct o_1010b4a0_v134 *)(&l_c));
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
            ebp = l_1c.f_0;
        }
    }
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_102af87f:;
    eax = arg_0x14;
    goto L_102af883;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinCluster_in_file_sqinCluster(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a15) sqinCluster_in_file_sqinCluster((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
