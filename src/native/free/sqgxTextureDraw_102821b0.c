/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102821b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxTextureDraw_102821b0.h"
#include "sqgxPixelSize_102838c0.h"
#include "sqgxViewport_10283a30.h"

uintptr_t sqgxTextureDraw(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    float l_10;
    float l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    double d1;
    double d13;
    double d14;
    double d2;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1000ca00_v140 **t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102821d7;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102821df;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102821e9;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102821f1;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1028221f;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10282229;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_1028223f;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_10282254;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = *(uint32_t *)&l_c;
            *out_edi = *(uint32_t *)&l_c;
            goto E_1028226b;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_c;
            *out_edi = *(uint32_t *)&l_c;
            goto E_1028227a;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            goto E_1028228a;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_89c = arg1;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_8a0 != ((struct o_1024d2e0_v104 *)g_1099d200)->f_8ac)
    {
        eax = ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a0;
        ecx = g_1099d200;
    E_102821df:;
        edx = (uint32_t)eax * 5u;
        ebx = ((struct o_1099d63c *)&g_1099d608.a_30[1])->a_0[(int32_t)((uint32_t)eax)].f_0;
    }
    else
    {
        eax = ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a0;
        ecx = g_1099d200;
        edx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_8ac;
    E_102821d7:;
        ebx = *(uint32_t *)&((struct o_102821b0_v59 *)ecx)->f_900;
    }
E_102821e9:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
    E_1028221f:;
        *(uint32_t *)&l_c = 0x3f800000u;
        *(uint32_t *)&l_10 = 0x3f800000u;
    }
    else
    {
    E_102821f1:;
        d1 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_102821b0_v63 *)ecx)->f_2d8)) / ((double)((int32_t)(*(uintptr_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)((uint32_t)arg1)) * XI_BY(40, 56))))));
        l_c = (float)((float)((double)((float)d1)));
        d2 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_102821b0_v63 *)ecx)->f_2d4)) / ((double)((int32_t)(*(uintptr_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)((uint32_t)arg1)) * XI_BY(40, 56))))));
        l_10 = (float)((float)((double)((float)d2)));
        eax = (uint32_t)arg1 * 0x28u;
    }
E_10282229:;
    sqgxPixelSize(xi_as_f32(*(uint32_t *)&l_10), xi_as_f32(*(uint32_t *)&l_c), pnx_st, pnx_top, pnx_fcw);
    if (arg1 != ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a8)
    {
    E_10282254:;
        *(uint32_t *)&l_c = (uint32_t)in_edi;
        if (((struct o_1099d63c *)&g_1099d608.a_30[1])->a_0[(int32_t)((uint32_t)arg1)].f_0 != 0)
        {
            edi = (uintptr_t)(&((struct o_1099d63c *)&g_1099d608.a_30[1])->a_0[(int32_t)((uint32_t)arg1)]);
        }
        else
        {
            ecx = ((struct o_1099d63c *)&g_1099d608.a_30[1])->a_0[(int32_t)((uint32_t)arg1)].f_0;
        E_1028226b:;
            t7 = (uintptr_t)(&((struct o_1099d63c *)&g_1099d608.a_30[1])->a_0[(int32_t)((uint32_t)arg1)]);
            *(uint32_t *)&l_10 = (uint32_t)t7;
            l_14.f_0 = 0u;
            t8 = *(struct o_1000ca00_v140 ***)(r_1099d608 + XI_BY(0x30, 0x40) + ((int32_t)((uint32_t)arg1)) * XI_BY(40, 56));
            l_18.f_0 = (uintptr_t)t8;
            XI_CALL_AT(-12, (uintptr_t)(*t8)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)t7);
            edi = t7;
        }
    E_1028227a:;
        *(uint32_t *)&l_10 = (uint32_t)ebx;
        l_14.f_0 = ((struct o_10005a40_v6732 *)edi)->f_0;
        l_18.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_edx = ((struct o_10005a40_v6732 *)edi)->f_0;
        t9 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t10 = (uint32_t)((struct o_10005a40_v6732 *)edi)->f_0;
        XI_CALL_AT(-12, (uintptr_t)((struct o_102501e0_v26 *)t9)->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t10, (uintptr_t)ebx);
        t11 = (*out_ecx);
        t12 = (uint32_t)(*out_edx);
        ecx = t11;
        edx = t12;
    }
    else
    {
        ecx = g_1099d200;
    E_1028223f:;
        *(uint32_t *)&l_c = (uint32_t)ebx;
        t3 = *(uint32_t *)&((struct o_102821b0_v95 *)ecx)->f_8fc;
        *(uint32_t *)&l_10 = (uint32_t)t3;
        l_14.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t4 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        XI_CALL_AT(-8, (uintptr_t)((struct o_102501e0_v26 *)t4)->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t3, (uintptr_t)ebx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
E_1028228a:;
    d13 = (double)((float)((double)((int32_t)(*(uintptr_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)((uint32_t)arg1)) * XI_BY(40, 56))))));
    l_c = (float)((float)d13);
    d14 = (double)((float)((double)((int32_t)(*(uintptr_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)((uint32_t)arg1)) * XI_BY(40, 56))))));
    l_10 = (float)((float)d14);
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    (XI_AT(-28) sqgxViewport((*out_edx), xi_as_f32(0u), xi_as_f32(0u), xi_as_f32(cow_f2bits(d14)), xi_as_f32(cow_f2bits(d13)), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = in_edi;
    return reg_eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) sqgxTextureDraw(((a0) == 0x102821d7u ? 1u : (a0) == 0x102821dfu ? 2u : (a0) == 0x102821e9u ? 3u : (a0) == 0x102821f1u ? 4u : (a0) == 0x1028221fu ? 5u : (a0) == 0x10282229u ? 6u : (a0) == 0x1028223fu ? 7u : (a0) == 0x10282254u ? 8u : (a0) == 0x1028226bu ? 9u : (a0) == 0x1028227au ? 10u : (a0) == 0x1028228au ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
