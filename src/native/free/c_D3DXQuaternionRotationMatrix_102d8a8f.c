/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d8a8f */
#define XI_TYPED
#include "c_D3DXQuaternionRotationMatrix_102d8a8f.h"

uintptr_t c_D3DXQuaternionRotationMatrix(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    uint32_t l_20[1];
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    float l_14[1];
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    double d1;
    double d10;
    double d11;
    double d12;
    double d14;
    double d19;
    double d2;
    double d20;
    double d23;
    double d24;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ebx;
    struct o_102d8a8f_9 *ecx;
    uint32_t edx;
    double loc_c_f;
    uint32_t t13;
    struct o_102d8a8f_8 *t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t21;
    uint32_t t22;
    struct o_102d8a8f_8 *t3;
    double x0;
    l_4.f_0 = in_ebp;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102d8a8f_9 *)arg_0x8)->f_14_4) + ((double)((struct o_102d8a8f_9 *)arg_0x8)->f_0_4)) + ((double)((struct o_102d8a8f_9 *)arg_0x8)->f_28));
    if (((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        ecx = ((struct o_102d8a8f_9 *)arg_0x8);
        x0 = d1;
        l_18.f_0 = 0u;
        l_24.f_0 = in_ebx;
        l_28.f_0 = in_esi;
        l_2c.f_0 = in_edi;
        l_30.f_0 = 2u;
        d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->f_0_4) - ((double)ecx->f_14_4)) - ((double)ecx->f_28)));
        l_14[0] = (float)((float)d8);
        l_20[0] = 1u;
        l_1c.f_0 = 2u;
        d9 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->f_14_4) - ((double)ecx->f_0_4)) - ((double)ecx->f_28)));
        l_10.f_0 = (float)((float)d9);
        d10 = (double)((float)xi_fr(pnx_fcw, ((double)ecx->f_28) - xi_fr(pnx_fcw, ((double)ecx->f_14_4) + ((double)ecx->f_0_4))));
        l_c.f_0 = (float)((float)d10);
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->f_0_4) - ((double)ecx->f_14_4)) - ((double)ecx->f_28));
        if ((xi_fsw(d11, d9, (*pnx_top), 0u, in_fswx) >> 8u) & 1u)
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, d9, (*pnx_top), 0u, in_fswx));
            ebx = 1u;
            loc_c_f = d10;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, d9, (*pnx_top), 0u, in_fswx));
            loc_c_f = d10;
            ebx = 0u;
        }
        d12 = (double)l_14[(int32_t)ebx];
        arg_0x8 = ebx;
        if ((xi_fsw(d12, loc_c_f, (*pnx_top), 0u, in_fswx) >> 8u) & 1u)
        {
            arg_0x8 = 2u;
            ebx = 2u;
        }
        t13 = l_20[(int32_t)ebx];
        l_8.f_0 = t13;
        d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, ((double)l_14[(int32_t)ebx]) + ((double)g_1032961c)))) * ((double)g_10329a08));
        t15 = ((struct o_102d8a8f_8 *)arg_0x4);
        t15->a_0_4[(int32_t)ebx] = (float)((float)d14);
        t16 = l_20[(int32_t)t13] << 2u;
        t17 = (uint32_t)arg_0x8;
        t18 = l_20[(int32_t)t13];
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_n22810 *)&ecx->a_0_16[(int32_t)t13])->a_0[(int32_t)ebx]) + ((double)((struct o_n22810 *)&ecx->a_0_16[(int32_t)ebx])->a_0[(int32_t)t13])) * xi_fr(pnx_fcw, ((double)g_10329ce4) / d14));
        d20 = xi_fr(pnx_fcw, ((double)g_10329ce4) / d14);
        arg_0x4 = t16;
        t21 = l_20[(int32_t)t13];
        t15->a_0_4[(int32_t)t13] = (float)((float)d19);
        t22 = (uint32_t)arg_0x4;
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_n22810 *)&ecx->a_0_16[(int32_t)t18])->a_0[(int32_t)t17]) + ((double)((struct o_n22810 *)&ecx->a_0_16[(int32_t)ebx])->a_0[(int32_t)t21])) * d20);
        *(float *)&t15->a_0_1[(int32_t)t22] = (float)((float)d23);
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_n22810 *)&ecx->a_0_16[(int32_t)t13])->a_0[(int32_t)t21]) - ((double)(*(float *)((unsigned char *)ecx + ((int32_t)t13) * 4 + ((int32_t)t22) * 4)))) * d20);
        t15->a_0_4[3] = (float)((float)d24);
        eax = (uintptr_t)t15;
        edx = t13 + t22;
        x0 = d20;
    }
    else
    {
        ecx = ((struct o_102d8a8f_9 *)arg_0x8);
        x0 = d1;
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + ((double)g_1032961c)))) * ((double)g_10329a08));
        t3 = ((struct o_102d8a8f_8 *)arg_0x4);
        t3->a_0_4[3] = (float)((float)d2);
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->f_18_4) - ((double)ecx->f_24)) * xi_fr(pnx_fcw, ((double)g_10329ce4) / d2));
        d5 = xi_fr(pnx_fcw, ((double)g_10329ce4) / d2);
        t3->a_0_4[0] = (float)((float)d4);
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->f_20) - ((double)ecx->f_8_4)) * d5);
        t3->a_0_4[1] = (float)((float)d6);
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->f_4_4) - ((double)ecx->f_10_4)) * d5);
        t3->a_0_4[2] = (float)((float)d7);
        eax = (uintptr_t)t3;
        edx = in_edx;
        x0 = d5;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXQuaternionRotationMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)c_D3DXQuaternionRotationMatrix((a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13)))
