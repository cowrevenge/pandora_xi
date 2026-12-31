/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102902e0 */
#define XI_TYPED
#include "sqsnSceneLayerSnapShotComposite_102902e0.h"

/* not converted yet: SqgxTextureImage_CompositeBlendPasses */
#ifdef XI_JUDGE32
#include "SqgxTextureImage_CompositeBlendPasses_102813d0.h"
#ifdef XI_STACK
#define SqgxTextureImage_CompositeBlendPasses(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (SqgxTextureImage_CompositeBlendPasses)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define SqgxTextureImage_CompositeBlendPasses(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (SqgxTextureImage_CompositeBlendPasses)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void SqgxTextureImage_CompositeBlendPasses(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqgxTextureImage_CompositeBlendPasses(sp, ...) (SqgxTextureImage_CompositeBlendPasses)(__VA_ARGS__)
#endif
uint32_t sqsnSceneLayerSnapShotComposite(struct o_102902e0_0 *arg1, uint32_t arg2, uint32_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_110 (*(uintptr_t *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(float *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uintptr_t *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uintptr_t *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_n18636 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_n18636 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(uint32_t *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(uint32_t *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(uint32_t *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(uint32_t *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(uint32_t *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(uint32_t *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(uint32_t *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(uint32_t *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(uint32_t *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(uint32_t *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(uint32_t *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(uint32_t *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(uint32_t *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(uint32_t *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(uint32_t *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(uint32_t *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(uint32_t *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(uint32_t *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(uint32_t *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(uint32_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uint32_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uint32_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uint32_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uint32_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uint32_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uint32_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uint32_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uint32_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 ((uint8_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c ((uint8_t *)(uintptr_t)(xi_my + (-124)))
#else
    uintptr_t l_110;
    float l_10c;
    uintptr_t l_108;
    uintptr_t l_104;
    struct o_n18636 l_100;
    struct o_n18636 l_fc;
    uint32_t l_f8;
    uint32_t l_f4;
    uint32_t l_f0;
    uint32_t l_ec;
    uint32_t l_e8;
    uint32_t l_e4;
    uint32_t l_e0;
    uint32_t l_dc;
    uint32_t l_d8;
    uint32_t l_d4;
    uint32_t l_d0;
    uint32_t l_cc;
    uint32_t l_c8;
    uint32_t l_c4;
    uint32_t l_c0;
    uint32_t l_bc;
    uint32_t l_b8;
    uint32_t l_b4;
    uint32_t l_b0;
    uint32_t l_ac;
    uint32_t l_a8;
    uint32_t l_a4;
    uint32_t l_a0;
    uint32_t l_9c;
    uint32_t l_98;
    uint32_t l_94;
    uint32_t l_90;
    uint32_t l_8c;
    uint32_t l_88;
    uint32_t l_84;
    uint8_t l_80[4];
    uint8_t l_7c[124];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d2;
    uint32_t eax = 0u;
    struct o_102902e0_v11 *ecx;
    uintptr_t t3;
    double x0;
    l_100.f_0_4 = 0xbf7cb3f6u;
    l_fc.f_0_4 = 0xba67ff58u;
    l_f8 = 0xbf489396u;
    l_f4 = 0xbf2c0757u;
    l_f0 = 0xbe31f96au;
    l_ec = 0x3eec2dcfu;
    l_e8 = 0xbf376b6eu;
    l_e4 = 0x3e925d29u;
    l_e0 = 0x3f6af7d3u;
    l_dc = 0x3f77abebu;
    l_d8 = 0xbf1ae32eu;
    l_d4 = 0x3e13393bu;
    l_d0 = 0xbef54de8u;
    l_cc = 0x3ebb3d6cu;
    l_c8 = 0x3eb9dd7fu;
    l_c4 = 0xbf1a933au;
    l_c0 = 0x3eb8956cu;
    l_bc = 0x3f5b5bb4u;
    l_b8 = 0xbf0b0718u;
    l_b4 = 0xbec31d93u;
    l_b0 = 0xbee24dd3u;
    l_ac = 0x3f07f716u;
    l_a8 = 0x3d352114u;
    l_a4 = 0x3f4be39fu;
    l_a0 = 0xbdcf31b1u;
    l_9c = 0xbe3e3971u;
    l_98 = 0xbeff9df5u;
    l_94 = 0xbe22c94bu;
    l_90 = 0x3f06b713u;
    l_8c = 0x3f230f49u;
    l_88 = 0x3f7417ecu;
    l_84 = 0u;
    eax = 0u;
    ecx = &arg1->f_48->a_0[(int32_t)arg2];
    x0 = (double)arg1->f_48->a_0[(int32_t)arg2].f_0;
L_10290408:;
    d1 = xi_fr(pnx_fcw, x0 * ((double)(*(float *)&l_100.a_0_1[(int32_t)eax])));
    *(float *)&l_80[(int32_t)eax] = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, x0 * ((double)(*(float *)&l_fc.a_0_1[(int32_t)eax])));
    *(float *)&l_7c[(int32_t)eax] = (float)((float)d2);
    if (((int32_t)(eax + 8u)) < 128)
    {
        eax = eax + 8u;
        goto L_10290408;
    }
    eax = eax + 8u;
    t3 = *(uint32_t *)&ecx->f_10;
    l_104 = t3;
    l_108 = (uintptr_t)(l_80);
    *(uint32_t *)&l_10c = (uint32_t)t3;
    l_10c = (float)((float)((double)((float)((double)((int32_t)t3)))));
    l_110 = t3;
    return (SqgxTextureImage_CompositeBlendPasses(-276, 0x0u, (uintptr_t)((void *)(*out_ecx)), t3, cow_f2bits((double)((float)((double)((int32_t)t3)))), in_esi, in_edi, in_esi, t3, cow_f2bits((double)((float)((double)((int32_t)t3)))), pnx_st, pnx_top, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
}

#undef SqgxTextureImage_CompositeBlendPasses
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnSceneLayerSnapShotComposite(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) sqsnSceneLayerSnapShotComposite((struct o_102902e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
