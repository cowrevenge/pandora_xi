/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7670 */
#define XI_TYPED
#include "D3DXCpuOptimizations_102e7670.h"
#include "sse2_D3DXInitFastTable_102f3ee0.h"
#include "sse_D3DXInitFastTable_102f3dd0.h"
#include "x86_D3DXInitFastTable_102f478c.h"

/* not converted yet: GetD3DRegValue */
#ifdef XI_JUDGE32
#include "GetD3DRegValue_102e73c5.h"
#ifdef XI_STACK
#define GetD3DRegValue(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(GetD3DRegValue)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define GetD3DRegValue(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(GetD3DRegValue)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t GetD3DRegValue(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define GetD3DRegValue(sp, ...) (GetD3DRegValue)(__VA_ARGS__)
#endif
/* not converted yet: D3DXIsProcessorFeaturePresent */
#ifdef XI_JUDGE32
#include "D3DXIsProcessorFeaturePresent_102e75bc.h"
#ifdef XI_STACK
#define D3DXIsProcessorFeaturePresent(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(D3DXIsProcessorFeaturePresent)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define D3DXIsProcessorFeaturePresent(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(D3DXIsProcessorFeaturePresent)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t D3DXIsProcessorFeaturePresent(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DXIsProcessorFeaturePresent(sp, ...) (D3DXIsProcessorFeaturePresent)(__VA_ARGS__)
#endif
/* not converted yet: x3d_D3DXInitFastTable */
#ifdef XI_JUDGE32
#include "x3d_D3DXInitFastTable_102f40c5.h"
#define x3d_D3DXInitFastTable(a0) ((uintptr_t)(uint32_t)(x3d_D3DXInitFastTable)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t x3d_D3DXInitFastTable(uintptr_t);
#endif
uint32_t D3DXCpuOptimizations(uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if (arg_0x4 != 0u)
    {
        if (g_103ccc54 != 0xffffu)
        {
            ebx = in_ebx;
        }
        else
        {
            g_103ccc54 = 0u;
            l_10.f_0 = in_ebx;
            l_14.f_0 = 0x39u;
            l_14.f_0 = (uintptr_t)(&g_103cc410);
            esi = (uintptr_t)(&g_103cc4f8);
            edi = (uintptr_t)(&g_103cc410);
            ecx = 0x39u;
            while (ecx)
            {
                ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            *out_ecx = ecx;
            *out_edx = in_edx;
            x86_D3DXInitFastTable((struct o_102f478c_0 *)(&g_103cc410));
            t1 = (*out_ecx);
            t2 = (uint32_t)(*out_edx);
            l_18.f_0 = 4u;
            l_1c.f_0 = (uintptr_t)(&a_4);
            l_20.f_0 = (uintptr_t)(&g_10346458);
            l_24.f_0 = 4u;
            {
                l_18.f_0 = 4u;
                t3 = ((uint32_t)GetD3DRegValue(-40, 0x0u, t1, 4u, (uintptr_t)(&g_10346458), (uintptr_t)(&a_4), reg_ebp, t2, (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, 4u, (uintptr_t)(&g_10346458), (uintptr_t)(&a_4)));
            }
            t4 = (*out_ecx);
            t5 = (uint32_t)(*out_edx);
            if (t3 != 0u)
            {
                ecx = t4;
                edx = t5;
            }
            else
            {
                eax = t3;
                ecx = t4;
                edx = t5;
                arg_0x4 = arg_0x4 & eax;
            }
            if (arg_0x4 != 1u)
            {
                l_14.f_0 = 7u;
                *out_ebx = (uintptr_t)(&g_103cc410);
                *out_esi = 1u;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t6 = ((uint32_t)D3DXIsProcessorFeaturePresent(-24, 0x0u, 7u, in_df, reg_ebp, (*out_ebx), reg_edi, edx, (uint32_t)(*out_esi), in_zf, (*out_ebx), reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t7 = (uint32_t)(*out_edx);
                if (t6 == 0u)
                {
                    edx = t7;
                    goto L_102e7706;
                }
                eax = t6;
                edx = t7;
                l_14.f_0 = (uintptr_t)(&g_103cc410);
                ((uint32_t)x3d_D3DXInitFastTable((uintptr_t)(&g_103cc410)));
                g_103ccc54 = 1u;
            L_102e7740:;
            }
        L_102e7741:;
            ebx = l_10.f_0;
        }
    }
    else
    {
        l_10.f_0 = 0x39u;
        g_103ccc54 = 0xffffu;
        esi = (uintptr_t)(&g_103cc4f8);
        edi = (uintptr_t)(&g_103cc410);
        ecx = 0x39u;
        while ((uint32_t)ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ebx = in_ebx;
    }
    *out_ebx = ebx;
    *out_esi = in_esi;
    return g_103ccc54;
L_102e7706:;
    l_14.f_0 = 0xau;
    *out_ebx = (uintptr_t)(&g_103cc410);
    *out_esi = 1u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = ((uint32_t)D3DXIsProcessorFeaturePresent(-24, 0x0u, 0xau, in_df, reg_ebp, (*out_ebx), reg_edi, edx, (uint32_t)(*out_esi), in_zf, (*out_ebx), reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (uint32_t)(*out_edx);
    if (t8 == 0u)
    {
        edx = t9;
        goto L_102e7724;
    }
    eax = t8;
    edx = t9;
    l_14.f_0 = (uintptr_t)(&g_103cc410);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (sse2_D3DXInitFastTable((struct o_102f3ee0_0 *)(&g_103cc410), &pnx_callee_eax), pnx_callee_eax);
    }
    g_103ccc54 = 2u;
    goto L_102e7740;
L_102e7724:;
    l_14.f_0 = 6u;
    *out_ebx = (uintptr_t)(&g_103cc410);
    *out_esi = 1u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = ((uint32_t)D3DXIsProcessorFeaturePresent(-24, 0x0u, 6u, in_df, reg_ebp, (*out_ebx), reg_edi, edx, (uint32_t)(*out_esi), in_zf, (*out_ebx), reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (uint32_t)(*out_edx);
    if (t10 == 0u)
    {
        goto L_102e7741;
    }
    eax = t10;
    edx = t11;
    l_14.f_0 = (uintptr_t)(&g_103cc410);
    sse_D3DXInitFastTable((struct o_102f3dd0_0 *)(&g_103cc410));
    g_103ccc54 = 3u;
    goto L_102e7740;
    return 0u;
}

#undef GetD3DRegValue
#undef D3DXIsProcessorFeaturePresent
#undef x3d_D3DXInitFastTable
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCpuOptimizations(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) D3DXCpuOptimizations((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
