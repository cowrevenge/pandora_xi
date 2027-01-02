/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a8c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqBoneTransform_ComputeTransform_shared_step_1027a8c0.h"

void SqBoneTransform_ComputeTransform_shared_step(struct o_1027a8c0_0 *arg1, uintptr_t in_fswx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d2;
    double d20;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    struct o_1027a8c0_3 *ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_4;
    float *t10;
    float *t11;
    uint32_t t12;
    uint32_t t13;
    float *t18;
    double x0;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1027a8c0_3 *)arg_0x8)->f_14) + ((double)((struct o_1027a8c0_3 *)arg_0x8)->f_0_4)) + ((double)((struct o_1027a8c0_3 *)arg_0x8)->f_28));
    if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = ((struct o_1027a8c0_3 *)arg_0x8);
        x0 = d1;
        goto L_1027a91d;
    }
    ecx = ((struct o_1027a8c0_3 *)arg_0x8);
    x0 = d1;
    d2 = xi_fr(pnx_fcw, ((double)g_10329ce4) / xi_fr(pnx_fcw, ((double)g_10329a08) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + ((double)g_1032961c))))));
    d3 = xi_fr(pnx_fcw, ((double)g_10329a08) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + ((double)g_1032961c)))));
    arg1->a_0[3] = (float)((float)d2);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->f_24) - ((double)ecx->f_18)) * d3);
    arg1->a_0[0] = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->f_8_4) - ((double)ecx->f_20)) * d3);
    arg1->a_0[1] = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->f_10_4) - ((double)ecx->f_4_4)) * d3);
    arg1->a_0[2] = (float)((float)d6);
    return;
L_1027a91d:;
    d7 = (double)ecx->f_14;
    if ((xi_fsw(d7, (double)ecx->f_0_4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        edx = 0u;
    }
    else
    {
        edx = 1u;
    }
    d8 = (double)ecx->f_28;
    d9 = (double)ecx->a_0_20[(int32_t)edx].f_0;
    if ((xi_fsw(d8, d9, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        edx = 2u;
    }
    t10 = (float *)(((unsigned char *)ecx + ((int32_t)(g_103b4080[(int32_t)edx])) * XI_BY(16, 24) + ((int32_t)(g_103b4080[(int32_t)(g_103b4080[(int32_t)edx])])) * XI_BY(4, 8)));
    t11 = (float *)(((unsigned char *)ecx + ((int32_t)(g_103b4080[(int32_t)edx])) * XI_BY(4, 8) + ((int32_t)(g_103b4080[(int32_t)(g_103b4080[(int32_t)edx])])) * XI_BY(16, 24)));
    t12 = g_103b4080[(int32_t)edx];
    t13 = g_103b4080[(int32_t)(g_103b4080[(int32_t)edx])];
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->a_0_20[(int32_t)edx].f_0) - xi_fr(pnx_fcw, ((double)ecx->a_0_20[(int32_t)(g_103b4080[(int32_t)(g_103b4080[(int32_t)edx])])].f_0) + ((double)ecx->a_0_20[(int32_t)(g_103b4080[(int32_t)edx])].f_0))) + g_1032a100);
    arg_0x8 = (uintptr_t)t11;
    if (!(((double)(*t11)) < ((double)(*t10))))
    {
        esi = t12;
        edi = t13;
        loc_4 = (uintptr_t)t10;
        x0 = xi_fr(pnx_fcw, sqrt(d14));
    }
    else
    {
        esi = t12;
        edi = t13;
        loc_4 = (uintptr_t)t10;
        x0 = xi_fr(pnx_fcw, sqrt(d14));
        x0 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3f0));
    }
    d15 = xi_fr(pnx_fcw, ((double)g_10329a08) * x0);
    arg1->a_0[(int32_t)edx] = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)ecx + ((int32_t)edx) * XI_BY(4, 8) + ((int32_t)esi) * XI_BY(16, 24)))) + ((double)(*(float *)((unsigned char *)ecx + ((int32_t)edx) * XI_BY(16, 24) + ((int32_t)esi) * XI_BY(4, 8))))) * xi_fr(pnx_fcw, ((double)g_10329a08) / x0));
    d17 = xi_fr(pnx_fcw, ((double)g_10329a08) / x0);
    arg1->a_0[(int32_t)esi] = (float)((float)d16);
    t18 = ((float *)arg_0x8);
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)ecx + ((int32_t)edi) * XI_BY(16, 24) + ((int32_t)edx) * XI_BY(4, 8)))) + ((double)(*(float *)((unsigned char *)ecx + ((int32_t)edi) * XI_BY(4, 8) + ((int32_t)edx) * XI_BY(16, 24))))) * d17);
    arg1->a_0[(int32_t)edi] = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*t18)) - ((double)((struct o_10005a40_v6653 *)loc_4)->f_0)) * d17);
    arg1->a_0[3] = (float)((float)d20);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBoneTransform_ComputeTransform_shared_step(a0, a1, a2, a3, a4, a5, a6) SqBoneTransform_ComputeTransform_shared_step((struct o_1027a8c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6))
