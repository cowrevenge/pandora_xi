/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d9d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqmoUtil_float_math_routine_1027d9d0.h"
#include "SqmoFrameChannel_in_file_sqmoMixerMotion_10294990.h"
#include "SqmoKeyChannel_Create_102957d0.h"
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_b_10295b90.h"
#include "chnBlendBuild_forward_helper_1028d9a0.h"
#include "sqmoKeyChannelNew_10295c20.h"
#include "sqmoMixerMotionAddInputMotion_10295740.h"
#include "sqmoMixerMotionSetEntrySize_102956b0.h"

uintptr_t SqmoUtil_float_math_routine(uint32_t pnx_entry, void *self, struct o_1027d9d0_2 *arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(void **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    void *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    double d14;
    double d15;
    double d16;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_1027d9d0_v215 *t13;
    uintptr_t t17;
    void *t18;
    struct x_CEnv *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_1027d9d0_v215 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027d9da;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027d9f6;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027d9fd;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027da04;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027da15;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027da17;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027da1b;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027da23;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027da29;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027da41;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027da61;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027da75;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027da77;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027daa8;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027daac;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027dab4;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027dad0;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027dad7;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027dae0;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027daeb;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027daf3;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-24) SqmoKeyChannel_Create(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1027d9da:;
    t4 = arg_0x8;
    ((struct o_1027d9d0_v133 *)eax)->f_24 = 1u;
    ((struct o_1027d9d0_v133 *)eax)->f_20 = 0u;
    *out_eax = (uint32_t)t4 * 2u;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = ((XI_AT(-32) sqmoKeyChannelNew((struct o_101eb880_v129 *)((struct o_1027d9d0_v133 *)eax), (uint32_t)t4 * 2u, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax)), (uint32_t)pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    esi = (uintptr_t)((struct o_1027d9d0_v133 *)eax);
    eax = t5;
    edi = t4;
E_1027d9f6:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t8 = (XI_AT(-40) SqmoKeyChannel_in_file_sqmoKeyChannel_b(((void *)(*out_ecx)), (struct o_10295b90_1 *)((struct o_1027d9d0_v157 *)esi), edi, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t9 = (uint32_t)(*out_ecx);
    eax = t8;
    ecx = t9;
E_1027d9fd:;
    if (((int32_t)edi) <= 0)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
    E_1027da04:;
        arg_0x8 = 0u;
        ecx = (uint32_t)edi * 4u;
        edx = 0u;
        ebx = 0u;
        loc_4 = (uint32_t)edi * 4u;
    L_1027da15:;
    E_1027da15:;
        eax = 0u;
    L_1027da17:;
    E_1027da17:;
        if ((uint32_t)ebx != eax)
        {
        E_1027da23:;
            x0 = g_1032a108;
        }
        else
        {
        E_1027da1b:;
            x0 = g_1032a100;
        }
    E_1027da29:;
        *(float *)(ecx + ((struct o_100a8e30_v252 *)esi)->f_30) = (float)((float)x0);
        *(float *)(edx + ((struct o_100a8e30_v252 *)esi)->f_30) = (float)((float)x0);
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)edi))
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uint32_t)ecx + 4u;
            edx = (uint32_t)edx + 4u;
            goto L_1027da17;
        }
    E_1027da41:;
        t10 = ((uint32_t)edi * 8u) + (uint32_t)arg_0x8;
        arg_0x8 = t10;
        t11 = ((uint32_t)edi * 8u) + (uint32_t)loc_4;
        if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)edi))
        {
            ecx = t11;
            edx = t10;
            ebx = ((uint32_t)ebx) + 1u;
            loc_4 = t11;
            goto L_1027da15;
        }
        eax = (uint32_t)edi * 8u;
        ecx = t11;
        loc_4 = t11;
    }
E_1027da61:;
    d12 = (double)g_103295d8;
    arg_0x8 = xi_as_u32((float)((float)d12));
    if (((int32_t)edi) <= 0)
    {
        edx = 0u;
        x0 = d12;
    }
    else
    {
        x0 = d12;
    E_1027da75:;
        ecx = 0u;
        edx = 0u;
    L_1027da77:;
    E_1027da77:;
        t13 = (struct o_1027d9d0_v215 *)(*(struct x_CEnv **)((unsigned char *)arg1 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8)));
        d14 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(*(struct x_CEnv **)((unsigned char *)arg1 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))) + 32))) + ((double)arg_0xc));
        d15 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(*(struct x_CEnv **)((unsigned char *)arg1 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))) + 32))) + ((double)(*(float *)((unsigned char *)(*(struct x_CEnv **)((unsigned char *)arg1 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))) + 36))));
        *(float *)(ecx + ((struct o_100a8e30_v315 *)esi)->f_2c) = (float)((float)d14);
        d16 = xi_fr(pnx_fcw, d15 - ((double)arg_0xc));
        *(float *)(ecx + ((struct o_100a8e30_v315 *)esi)->f_2c + 4) = (float)((float)d16);
        if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)edi))
        {
            ecx = (uint32_t)ecx + 8u;
            edx = (uint32_t)edx + 1u;
            x0 = xi_fr(pnx_fcw, x0 + ((double)t13->f_24));
            goto L_1027da77;
        }
        eax = (uintptr_t)t13;
        ecx = (uint32_t)ecx + 8u;
        edx = (uint32_t)edx + 1u;
        x0 = xi_fr(pnx_fcw, x0 + ((double)t13->f_24));
    E_1027daa8:;
        arg_0x8 = xi_as_u32((float)((float)x0));
    }
E_1027daac:;
    ((struct o_1001ad00_v387 *)esi)->f_20 = (float)((float)x0);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t17 = ((XI_AT(-24) SqmoFrameChannel_in_file_sqmoMixerMotion(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t17;
E_1027dab4:;
    t18 = ((void *)arg_0x8);
    ((struct o_1027d9d0_v229 *)eax)->f_20 = 0u;
    ((struct o_1027d9d0_v229 *)eax)->f_24 = (uintptr_t)t18;
    ((struct o_1027d9d0_v229 *)eax)->f_28 = esi;
    *out_eax = (uintptr_t)((struct o_1027d9d0_v229 *)eax);
    *out_ecx = (uintptr_t)t18;
    *out_edx = (uintptr_t)arg1->f_0;
    t19 = arg1->f_0;
    t20 = (XI_AT(-28) chnBlendBuild_forward_helper(((void *)(*out_ecx)), (*out_edx), (uintptr_t)t19));
    t21 = (uintptr_t)((void *)(*out_ecx));
    t22 = (*out_edx);
    ecx = t21;
    edx = t22;
    ebx = (uintptr_t)((struct o_1027d9d0_v229 *)eax);
    eax = t20;
E_1027dad0:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1027d9d0_v249 *)(*out_eax));
        ((XI_AT(-36) sqmoMixerMotionSetEntrySize(0u, (struct o_102956b0_1 *)((struct o_1027d9d0_v250 *)ebx), eax, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    ecx = t23;
    edx = t24;
E_1027dad7:;
    if (((int32_t)edi) <= 0)
    {
        goto L_1027daf3;
    }
    esi = 0u;
L_1027dae0:;
E_1027dae0:;
    t25 = (struct o_1027d9d0_v215 *)(*(struct x_CEnv **)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)));
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1027d9d0_v249 *)(*out_eax));
        ((XI_AT(-32) sqmoMixerMotionAddInputMotion(0u, ((struct o_1027d9d0_v278 *)ebx), (struct x_CEnv *)t25, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    ecx = t26;
    edx = t27;
E_1027daeb:;
    if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)edi))
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_1027dae0;
    }
L_1027daf3:;
E_1027daf3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ebx;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoUtil_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a12) SqmoUtil_float_math_routine(((a0) == 0x1027d9dau ? 1u : (a0) == 0x1027d9f6u ? 2u : (a0) == 0x1027d9fdu ? 3u : (a0) == 0x1027da04u ? 4u : (a0) == 0x1027da15u ? 5u : (a0) == 0x1027da17u ? 6u : (a0) == 0x1027da1bu ? 7u : (a0) == 0x1027da23u ? 8u : (a0) == 0x1027da29u ? 9u : (a0) == 0x1027da41u ? 10u : (a0) == 0x1027da61u ? 11u : (a0) == 0x1027da75u ? 12u : (a0) == 0x1027da77u ? 13u : (a0) == 0x1027daa8u ? 14u : (a0) == 0x1027daacu ? 15u : (a0) == 0x1027dab4u ? 16u : (a0) == 0x1027dad0u ? 17u : (a0) == 0x1027dad7u ? 18u : (a0) == 0x1027dae0u ? 19u : (a0) == 0x1027daebu ? 20u : (a0) == 0x1027daf3u ? 21u : 0u), (void *)(uintptr_t)(a1), (struct o_1027d9d0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
