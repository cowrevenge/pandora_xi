/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284430 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxMatrixUpdate_10284430.h"
#include "M4fInverseGeneral_1027fce0.h"
#include "M4fInverse_1027f100.h"
#include "M4fTranspose_1027f090.h"
#include "SqMat44_Multiply_10280160.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "sqgxShadowPlaneMatrix_10298370.h"

void sqgxMatrixUpdate(uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-452)))
#define l_1c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(uint32_t *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_n23321 *)(uintptr_t)(xi_my + (-424)))
#define l_100 (*(struct o_n22678 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_c0 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_1dc;
    struct o_10005a40_v6732 l_1d8;
    struct o_10005a40_v6732 l_1d4;
    struct o_10005a40_v6732 l_1d0;
    struct o_10005a40_v6732 l_1cc;
    struct o_10005a40_v6732 l_1c8;
    struct o_10005a40_v6146 l_1c4;
    struct o_10005a40_v6732 l_1c0;
    struct o_10005a40_v6732 l_1bc;
    struct o_10005a40_v6732 l_1b8;
    struct o_10005a40_v6732 l_1b4;
    uint32_t l_1b0;
    struct o_100013c0_t3 l_1ac;
    struct o_n23321 l_1a8;
    struct o_n22678 l_100;
    struct o_100013c0_t3 l_fc;
    struct o_100013c0_t3 l_f8;
    struct o_100013c0_t3 l_f4;
    struct x_YmMcb l_c0;
    struct x_YmMcb l_80;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d20;
    double d21;
    double d22;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_15c;
    uint32_t loc_1a8;
    uint32_t loc_1b0;
    uintptr_t t1;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    l_1b4.f_0 = in_ebx;
    l_1b8.f_0 = in_ebp;
    l_1bc.f_0 = in_esi;
    l_1c0.f_0 = in_edi;
    l_1b0 = 0u;
    if (((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u)) <= 0)
    {
        edx = 0u;
        esi = g_1099d200;
        edi = 0u;
        loc_1b0 = 0u;
    }
    else
    {
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u;
        esi = g_1099d200;
        eax = (uint32_t)esi + 0xa20u;
        edx = 0u;
        edi = 0u;
    L_10284459:;
        if (ecx != 1u)
        {
            ecx = ecx - 1u;
            edx = ((uint32_t)edx) | ((struct o_100e52c0_v2 *)eax)->f_4;
            edi = ((uint32_t)edi) | ((struct o_100e52c0_v2 *)eax)->f_0;
            eax = (uintptr_t)((((struct o_100e52c0_v2 *)eax) + (1)));
            goto L_10284459;
        }
        edx = ((uint32_t)edx) | ((struct o_100e52c0_v2 *)eax)->f_4;
        edi = ((uint32_t)edi) | ((struct o_100e52c0_v2 *)eax)->f_0;
        l_1b0 = (uint32_t)edi;
        loc_1b0 = (uint32_t)edi;
    }
    if ((((uint32_t)edi) & 0x80000000u) == 0u)
    {
        eax = ((uint32_t)edi) & 0x80000000u;
        l_1c4.f_0 = (uint32_t)((uint32_t)esi + 0x1c8u);
        l_1c8.f_0 = (uintptr_t)(&l_100);
        *out_cf = ((uint32_t)esi + 0x1c8u) < (uint32_t)esi;
        *out_pf = PARITY((uint8_t)((uint32_t)esi + 0x1c8u));
        *out_af = (((uint32_t)esi ^ ((uint32_t)esi + 0x1c8u)) >> 4u) & 1u;
        *out_zf = ((uint32_t)esi + 0x1c8u) == 0u;
        *out_sf = ((int32_t)((uint32_t)esi + 0x1c8u)) < 0;
        *out_of = (((uint32_t)esi ^ ((uint32_t)esi + 0x1c8u)) & (((uint32_t)esi + 0x1c8u) ^ 0x1c8u)) >> 0x1fu;
        sq_matrix44_copy((uintptr_t)(&l_100), (uint32_t)esi + 0x1c8u, in_df);
    }
    else
    {
        l_1c4.f_0 = (uintptr_t)(&l_40);
        (XI_AT(-456) sqgxShadowPlaneMatrix((struct o_10298370_0 *)(&l_40), pnx_st, pnx_top, pnx_fcw, out_ecx));
        l_1c8.f_0 = (uintptr_t)(&l_40);
        t1 = g_1099d200 + 0x1c8u;
        l_1cc.f_0 = t1;
        l_1d0.f_0 = (uintptr_t)(&l_100);
        SqMat44_Multiply((struct o_10027e90_1 *)(&l_100), (struct o_10027e90_1 *)t1, (struct o_10027e90_1 *)(&l_40), pnx_st, pnx_top, pnx_fcw);
    }
    t2 = g_1099d200 + 0x2ecu;
    l_1c4.f_0 = t2;
    l_1c8.f_0 = 3u;
    l_1cc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-448, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)3u, (uintptr_t)t2);
    t3 = g_1099d200 + 0x208u;
    l_1c4.f_0 = t3;
    l_1c8.f_0 = 2u;
    l_1cc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-448, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)2u, (uintptr_t)t3);
    l_1c4.f_0 = (uintptr_t)(&l_100);
    l_1c8.f_0 = 0x100u;
    l_1cc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-448, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_100), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x100u, (uintptr_t)(&l_100));
    t4 = g_1099d200 + 0x208u;
    l_1c4.f_0 = t4;
    l_1c8.f_0 = (uintptr_t)(&l_100);
    l_1cc.f_0 = (uintptr_t)(&l_80);
    *out_ecx = (uintptr_t)(&l_80);
    SqMat44_Multiply((struct o_10027e90_1 *)(&l_80), (struct o_10027e90_1 *)(&l_100), (struct o_10027e90_1 *)t4, pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_ecx);
    t6 = g_1099d200 + 0x1c8u;
    l_1d0.f_0 = t6;
    l_1d4.f_0 = (uintptr_t)(&l_c0);
    *out_eax = (uintptr_t)(&l_c0);
    {
        l_1cc.f_0 = (uintptr_t)(&l_80);
        l_1c8.f_0 = (uintptr_t)(&l_100);
        l_1c4.f_0 = l_1c4.f_0;
        l_1c0.f_0 = l_1c0.f_0;
        l_1bc.f_0 = l_1bc.f_0;
        l_1b8.f_0 = l_1b8.f_0;
        l_1b4.f_0 = l_1b4.f_0;
        l_1b0 = l_1b0;
        l_1ac.f_0 = l_1ac.f_0;
        l_1a8.f_0 = l_1a8.f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_18)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_1c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_1c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_20)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_20)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_24)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_24)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_28)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_28)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_2c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_2c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_30)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_30)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_34)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_34)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_38)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_38)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_3c)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_3c)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_40)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_40)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_44)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_44)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_48)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_48)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_4c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_4c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_50)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_50)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_54)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_54)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_58)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_58)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_5c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_5c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_60)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_60)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_64)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_64)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_68)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_68)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_6c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_6c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_70)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_70)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_74)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_74)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_78)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_78)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_7c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_7c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_80)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_80)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_84)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_84)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_88)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_88)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_8c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_8c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_90)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_90)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_94)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_94)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_98)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_98)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_9c)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_9c)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_a0)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_a0)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_a4)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_a4)->f_0;
        l_100.f_0 = l_100.f_0;
        t7 = (uint32_t)(XI_AT(-472) M4fInverse((void *)(*out_ecx), (struct o_10027e90_1 *)(&l_c0), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t6, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_754 == 0u)
    {
        edx = g_1099d200;
    }
    else
    {
        eax = (t7 & 0xffffff00u) | ((struct o_1024d2e0_v104 *)g_1099d200)->f_754;
        edx = g_1099d200;
        l_1c4.f_0 = (uintptr_t)(&l_80);
        (XI_AT(-456) M4fInverseGeneral((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_80), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
        d8 = xi_fpop(pnx_st, pnx_top);
        edx = g_1099d200;
    }
    ebx = 0x854u;
    ebp = 0u;
    esi = 0u;
    loc_1a8 = l_1a8.f_0;
    loc_15c = ((struct o_100013c0_t3 *)&l_1a8.p_4c)->f_0;
L_10284591:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_10284430_v61 *)edx) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)))) == 0u)
    {
        goto L_1028461b;
    }
    if (((uint32_t)((struct o_10284430_v61 *)edx)->a_a20[0].f_0_4 & 0x40000u) != 0u)
    {
        goto L_1028461b;
    }
    l_1c4.f_0 = 1u;
    edi = (uintptr_t)(&l_1a8);
    eax = 0u;
    ecx = 0x1au;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_1a8.f_0 = 3u;
    ((struct o_100013c0_t3 *)&l_1a8.p_4c)->f_0 = 0x447a0000u;
    d9 = (double)((float)(-((double)(*(float *)&((struct o_10284430_v61 *)edx)->a_34c[(int32_t)((uint32_t)esi)]))));
    ((struct o_10005a40_v6653 *)&l_1a8.p_40)->f_0 = (float)((float)d9);
    l_1c8.f_0 = ebp;
    d10 = (double)((float)(-((double)(*(float *)&((struct o_10284430_v61 *)edx)->a_350[(int32_t)((uint32_t)esi)]))));
    ((struct o_10005a40_v6653 *)&l_1a8.p_44)->f_0 = (float)((float)d10);
    d11 = (double)((float)(-((double)(*(float *)&((struct o_10284430_v61 *)edx)->a_354[(int32_t)((uint32_t)esi)]))));
    ((struct o_10005a40_v6653 *)&l_1a8.p_48)->f_0 = (float)((float)d11);
    l_1cc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-448, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)ebp, (uintptr_t)1u);
    l_1c4.f_0 = (uintptr_t)(&l_1a8);
    l_1c8.f_0 = ebp;
    l_1cc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-448, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_b0, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)ebp, (uintptr_t)(&l_1a8));
    edi = l_1b0;
    loc_1a8 = 3u;
    loc_15c = 0x447a0000u;
L_1028462c:;
    if (((int32_t)((uint32_t)ebx + 4u)) < 2148)
    {
        ebx = (uint32_t)ebx + 4u;
        ebp = (uint32_t)ebp + 1u;
        esi = ((uint32_t)esi) + 0x40u;
        goto L_1028458b;
    }
    ebx = 0x874u;
    ebp = 4u;
    esi = 0u;
L_1028464b:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)))) == 0u)
    {
        edx = g_1099d200;
        goto L_102846fa;
    }
    edx = g_1099d200;
    if (((uint32_t)((struct o_1024d2e0_v104 *)edx)->f_a20 & 0x40000u) != 0u)
    {
        goto L_102846fa;
    }
    l_1c4.f_0 = 1u;
    edi = (uintptr_t)(&l_1a8);
    eax = 0u;
    ecx = 0x1au;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_1a8.f_0 = 1u;
    ((struct o_100013c0_t3 *)&l_1a8.p_4c)->f_0 = 0x447a0000u;
    l_1c8.f_0 = ebp;
    d12 = (double)((float)((double)(*(float *)&((struct o_1024d2e0_v104 *)edx)->a_54c[(int32_t)((uint32_t)esi)])));
    ((struct o_10005a40_v6653 *)&l_1a8.p_40)->f_0 = (float)((float)d12);
    l_1cc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    d13 = (double)((float)((double)(*(float *)&((struct o_1024d2e0_v104 *)edx)->a_550[(int32_t)((uint32_t)esi)])));
    ((struct o_10005a40_v6653 *)&l_1a8.p_44)->f_0 = (float)((float)d13);
    d14 = (double)((float)((double)(*(float *)&((struct o_1024d2e0_v104 *)edx)->a_554[(int32_t)((uint32_t)esi)])));
    ((struct o_10005a40_v6653 *)&l_1a8.p_48)->f_0 = (float)((float)d14);
    d15 = (double)((float)((double)(*(float *)&((struct o_1024d2e0_v104 *)edx)->a_55c[(int32_t)((uint32_t)esi)])));
    ((struct o_10005a40_v6653 *)&l_1a8.p_34)->f_0 = (float)((float)d15);
    d16 = (double)((float)((double)(*(float *)&((struct o_1024d2e0_v104 *)edx)->a_560[(int32_t)((uint32_t)esi)])));
    ((struct o_10005a40_v6653 *)&l_1a8.p_38)->f_0 = (float)((float)d16);
    d17 = (double)((float)((double)(*(float *)&((struct o_1024d2e0_v104 *)edx)->a_564[(int32_t)((uint32_t)esi)])));
    ((struct o_10005a40_v6653 *)&l_1a8.p_3c)->f_0 = (float)((float)d17);
    XI_CALL_AT(-448, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)ebp, (uintptr_t)1u);
    l_1c4.f_0 = (uintptr_t)(&l_1a8);
    l_1c8.f_0 = ebp;
    l_1cc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-448, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_b0, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)ebp, (uintptr_t)(&l_1a8));
    edi = l_1b0;
    loc_1a8 = 1u;
    loc_15c = 0x447a0000u;
L_1028470b:;
    if (((int32_t)((uint32_t)ebp - 3u)) < 4)
    {
        ebx = ((uint32_t)ebx) + 4u;
        ebp = (uint32_t)ebp + 1u;
        esi = ((uint32_t)esi) + 0x40u;
        goto L_1028464b;
    }
    edx = (uint32_t)ebp - 3u;
    t18 = g_1099d200 + 0x1c8u;
    l_1c4.f_0 = t18;
    l_1c8.f_0 = (uintptr_t)(&l_c0);
    {
        l_1c0.f_0 = l_1c0.f_0;
        l_1bc.f_0 = l_1bc.f_0;
        l_1b8.f_0 = l_1b8.f_0;
        l_1b4.f_0 = l_1b4.f_0;
        l_1b0 = l_1b0;
        l_1ac.f_0 = l_1ac.f_0;
        l_1a8.f_0 = loc_1a8;
        ((struct o_100013c0_t3 *)&l_1a8.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_18)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_1c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_1c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_20)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_20)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_24)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_24)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_28)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_28)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_2c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_2c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_30)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_30)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_34)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_34)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_38)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_38)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_3c)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_3c)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_40)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_40)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_44)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_44)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_48)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_48)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_4c)->f_0 = loc_15c;
        ((struct o_100013c0_t3 *)&l_1a8.p_50)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_50)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_54)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_54)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_58)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_58)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_5c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_5c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_60)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_60)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_64)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_64)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_68)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_68)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_6c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_6c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_70)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_70)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_74)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_74)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_78)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_78)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_7c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_7c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_80)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_80)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_84)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_84)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_88)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_88)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_8c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_8c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_90)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_90)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_94)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_94)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_98)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_98)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_9c)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_9c)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_a0)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_a0)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_a4)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_a4)->f_0;
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        l_f8.f_0 = l_f8.f_0;
        l_f4.f_0 = l_f4.f_0;
        (XI_AT(-460) M4fInverse((void *)(*out_ecx), (struct o_10027e90_1 *)(&l_c0), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t18, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    l_1cc.f_0 = (uintptr_t)(&l_c0);
    t19 = g_1099d200 + 0x188u;
    l_1d0.f_0 = t19;
    l_1d4.f_0 = (uintptr_t)(((struct o_100013c0_t3 *)&l_1a8.p_68));
    SqMat44_Multiply((struct o_10027e90_1 *)(((struct o_100013c0_t3 *)&l_1a8.p_68)), (struct o_10027e90_1 *)t19, (struct o_10027e90_1 *)(&l_c0), pnx_st, pnx_top, pnx_fcw);
    d20 = (double)((struct o_10005a40_v6653 *)&l_1a8.p_98)->f_0;
    d21 = (double)((struct o_10005a40_v6653 *)&l_1a8.p_a0)->f_0;
    d22 = (double)((struct o_10005a40_v6653 *)&l_1a8.p_9c)->f_0;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_288 = (float)((float)d20);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_28c = (float)((float)d22);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_290 = (float)((float)d21);
    if ((((uint32_t)edi) & 0x10u) != 0u)
    {
        goto L_102847a9;
    }
    if ((((uint32_t)edi) & 8u) == 0u)
    {
        goto L_102847fd;
    }
L_102847a9:;
    t23 = g_1099d200 + 0x32cu;
    l_1c4.f_0 = t23;
    l_1c8.f_0 = (uintptr_t)(((struct o_100013c0_t3 *)&l_1a8.p_68));
    {
        l_1c0.f_0 = l_1c0.f_0;
        l_1bc.f_0 = l_1bc.f_0;
        l_1b8.f_0 = l_1b8.f_0;
        l_1b4.f_0 = l_1b4.f_0;
        l_1b0 = l_1b0;
        l_1ac.f_0 = l_1ac.f_0;
        l_1a8.f_0 = l_1a8.f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_18)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_1c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_1c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_20)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_20)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_24)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_24)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_28)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_28)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_2c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_2c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_30)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_30)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_34)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_34)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_38)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_38)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_3c)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_3c)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_40)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_40)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_44)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_44)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_48)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_48)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_4c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_4c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_50)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_50)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_54)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_54)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_58)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_58)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_5c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_5c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_60)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_60)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_64)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_64)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_68)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_68)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_6c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_6c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_70)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_70)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_74)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_74)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_78)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_78)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_7c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_7c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_80)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_80)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_84)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_84)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_88)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_88)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_8c)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_8c)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_90)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_90)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_94)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_94)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_98)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_98)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_9c)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_9c)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_a0)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1a8.p_a0)->f_0;
        ((struct o_100013c0_t3 *)&l_1a8.p_a4)->f_0 = ((struct o_100013c0_t3 *)&l_1a8.p_a4)->f_0;
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        l_f8.f_0 = l_f8.f_0;
        l_f4.f_0 = l_f4.f_0;
        (XI_AT(-460) M4fInverse((void *)(*out_ecx), (struct o_10027e90_1 *)(((struct o_100013c0_t3 *)&l_1a8.p_68)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t23, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    l_1cc.f_0 = (uintptr_t)(((struct o_100013c0_t3 *)&l_1a8.p_68));
    t24 = g_1099d200 + 0x1c8u;
    l_1d0.f_0 = t24;
    t25 = g_1099d200 + 0x248u;
    l_1d4.f_0 = t25;
    *out_edx = t24;
    SqMat44_Multiply((struct o_10027e90_1 *)t25, (struct o_10027e90_1 *)t24, (struct o_10027e90_1 *)(((struct o_100013c0_t3 *)&l_1a8.p_68)), pnx_st, pnx_top, pnx_fcw);
    t26 = (*out_edx);
    t27 = g_1099d200 + 0x248u;
    l_1d8.f_0 = t27;
    l_1dc.f_0 = (uintptr_t)(((struct o_100013c0_t3 *)&l_1a8.p_68));
    M4fTranspose((struct o_10003890_v407 *)(((struct o_100013c0_t3 *)&l_1a8.p_68)), (struct o_10003890_v407 *)t27);
L_102847fd:;
    g_109a2730.a_0[0].f_0_4 = 0u;
    *out_ebx = l_1b4.f_0;
    *out_esi = l_1bc.f_0;
    *out_edi = l_1c0.f_0;
    *out_ebp = l_1b8.f_0;
    return;
L_1028458b:;
    edx = g_1099d200;
    goto L_10284591;
L_1028461b:;
    l_1c4.f_0 = 0u;
    l_1c8.f_0 = ebp;
    l_1cc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-448, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)ebp, (uintptr_t)0u);
    loc_1a8 = l_1a8.f_0;
    loc_15c = ((struct o_100013c0_t3 *)&l_1a8.p_4c)->f_0;
    goto L_1028462c;
L_102846fa:;
    l_1c4.f_0 = 0u;
    l_1c8.f_0 = ebp;
    l_1cc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-448, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)ebp, (uintptr_t)0u);
    loc_1a8 = l_1a8.f_0;
    loc_15c = ((struct o_100013c0_t3 *)&l_1a8.p_4c)->f_0;
    goto L_1028470b;
    return;
}

#undef l_100
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c0
#undef l_1c4
#undef l_1c8
#undef l_1cc
#undef l_1d0
#undef l_1d4
#undef l_1d8
#undef l_1dc
#undef l_40
#undef l_80
#undef l_c0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxMatrixUpdate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a5) sqgxMatrixUpdate((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
