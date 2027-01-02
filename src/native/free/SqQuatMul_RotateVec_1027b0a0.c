/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b0a0 */
#define XI_TYPED
#include "SqQuatMul_RotateVec_1027b0a0.h"
#include "SqQuatMul_NegateInPlace_1027b080.h"
#include "vec4_copy_1027a720.h"

void SqQuatMul_RotateVec(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t in_esi, struct o_100be760_v3108 *machine_esi, struct o_1004e360_1 *arg_0x4, struct o_100be760_v3108 *arg_0x8, struct o_1004e360_1 *arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10278eb0_v299 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10278eb0_v299 l_10;
    struct o_10005a40_v6653 l_4;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d4;
    double d5;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100be760_v3108 *t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_1004e360_1 *t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_1027b0b3;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1027b0bd;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    t1 = arg_0x8;
    l_18.f_0 = (uintptr_t)t1;
    l_1c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = in_edx;
    t2 = vec4_copy((struct o_1000f790_1 *)(&l_10), (struct o_1000f790_1 *)t1);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    esi = (uintptr_t)t1;
E_1027b0b3:;
    l_20.f_0 = (uintptr_t)(&l_10);
    SqQuatMul_NegateInPlace((struct o_1004e360_1 *)(&l_10));
E_1027b0bd:;
    d4 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)l_10.f_0) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, (-xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_0) * ((double)arg_0xc->f_0))) - xi_fr(pnx_fcw, ((double)arg_0xc->f_4) * ((double)((struct o_1005ed30_2 *)esi)->f_4))) - xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_8) * ((double)arg_0xc->f_8)))), xi_fr(pnx_fcw, ((double)(*((float *)&l_10.a_4[1]))) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_8) * ((double)arg_0xc->f_0)), xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_c) * ((double)arg_0xc->f_4)))) - xi_fr(pnx_fcw, ((double)arg_0xc->f_8) * ((double)((struct o_1005ed30_2 *)esi)->f_0))))));
    d5 = xi_fr(pnx_fcw, xi_faddp(d4, xi_fr(pnx_fcw, ((double)l_4.f_0) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg_0xc->f_8) * ((double)((struct o_1005ed30_2 *)esi)->f_4)), xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_c) * ((double)arg_0xc->f_0)))) - xi_fr(pnx_fcw, ((double)arg_0xc->f_4) * ((double)((struct o_1005ed30_2 *)esi)->f_8))))));
    t6 = arg_0x4;
    d7 = xi_fr(pnx_fcw, d5 - xi_fr(pnx_fcw, ((double)(*((float *)&l_10.a_4[0]))) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_c) * ((double)arg_0xc->f_8)), xi_fr(pnx_fcw, ((double)arg_0xc->f_4) * ((double)((struct o_1005ed30_2 *)esi)->f_0)))) - xi_fr(pnx_fcw, ((double)arg_0xc->f_0) * ((double)((struct o_1005ed30_2 *)esi)->f_4)))));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (-xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_0) * ((double)arg_0xc->f_0))) - xi_fr(pnx_fcw, ((double)arg_0xc->f_4) * ((double)((struct o_1005ed30_2 *)esi)->f_4))) - xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_8) * ((double)arg_0xc->f_8)));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_c) * ((double)arg_0xc->f_8)), xi_fr(pnx_fcw, ((double)arg_0xc->f_4) * ((double)((struct o_1005ed30_2 *)esi)->f_0)))) - xi_fr(pnx_fcw, ((double)arg_0xc->f_0) * ((double)((struct o_1005ed30_2 *)esi)->f_4)));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_8) * ((double)arg_0xc->f_0)), xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_c) * ((double)arg_0xc->f_4)))) - xi_fr(pnx_fcw, ((double)arg_0xc->f_8) * ((double)((struct o_1005ed30_2 *)esi)->f_0)));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg_0xc->f_8) * ((double)((struct o_1005ed30_2 *)esi)->f_4)), xi_fr(pnx_fcw, ((double)((struct o_1005ed30_2 *)esi)->f_c) * ((double)arg_0xc->f_0)))) - xi_fr(pnx_fcw, ((double)arg_0xc->f_4) * ((double)((struct o_1005ed30_2 *)esi)->f_8)));
    t6->f_0 = (float)((float)d7);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)(*((float *)&l_10.a_4[0]))) * d8), xi_fr(pnx_fcw, ((double)l_10.f_0) * d9))), xi_fr(pnx_fcw, ((double)l_4.f_0) * d10))) - xi_fr(pnx_fcw, ((double)(*((float *)&l_10.a_4[1]))) * d11));
    t6->f_4 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)(*((float *)&l_10.a_4[1]))) * d8), xi_fr(pnx_fcw, ((double)l_4.f_0) * d9))), xi_fr(pnx_fcw, ((double)(*((float *)&l_10.a_4[0]))) * d11))) - xi_fr(pnx_fcw, ((double)l_10.f_0) * d10));
    t6->f_8 = (float)((float)d13);
    *out_esi = l_14.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuatMul_RotateVec(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a4) SqQuatMul_RotateVec(((a0) == 0x1027b0b3u ? 1u : (a0) == 0x1027b0bdu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100be760_v3108 *)(uintptr_t)(a3), (struct o_1004e360_1 *)(uintptr_t)(a5), (struct o_100be760_v3108 *)(uintptr_t)(a6), (struct o_1004e360_1 *)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
