/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a1f40 */
#define XI_TYPED
#include "SqsnScene_DrawPassByKind_102a1f40.h"
#include "SqsdCartoon_Draw_102997c0.h"
#include "SqsdGlow_do_ApplyShader_10299a90.h"
#include "SqsnScene_DrawPassByKind_step_ApplyLighting_102b2b40.h"

/* not converted yet: SqsdGeneric_DrawPasses */
#ifdef XI_JUDGE32
#include "SqsdGeneric_DrawPasses_10290b80.h"
#ifdef XI_STACK
#define SqsdGeneric_DrawPasses(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (SqsdGeneric_DrawPasses)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define SqsdGeneric_DrawPasses(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (SqsdGeneric_DrawPasses)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void SqsdGeneric_DrawPasses(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqsdGeneric_DrawPasses(sp, ...) (SqsdGeneric_DrawPasses)(__VA_ARGS__)
#endif
/* not converted yet: SqsdSampling_DrawPasses */
#ifdef XI_JUDGE32
#include "SqsdSampling_DrawPasses_102990b0.h"
#ifdef XI_STACK
#define SqsdSampling_DrawPasses(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (SqsdSampling_DrawPasses)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define SqsdSampling_DrawPasses(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (SqsdSampling_DrawPasses)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void SqsdSampling_DrawPasses(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqsdSampling_DrawPasses(sp, ...) (SqsdSampling_DrawPasses)(__VA_ARGS__)
#endif
/* not converted yet: SqsdAniso_DrawPasses */
#ifdef XI_JUDGE32
#include "SqsdAniso_DrawPasses_102993d0.h"
#ifdef XI_STACK
#define SqsdAniso_DrawPasses(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (SqsdAniso_DrawPasses)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define SqsdAniso_DrawPasses(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (SqsdAniso_DrawPasses)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void SqsdAniso_DrawPasses(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqsdAniso_DrawPasses(sp, ...) (SqsdAniso_DrawPasses)(__VA_ARGS__)
#endif
/* not converted yet: Drawable_DrawTwoPass */
#ifdef XI_JUDGE32
#include "Drawable_DrawTwoPass_102b2cc0.h"
#ifdef XI_STACK
#define Drawable_DrawTwoPass(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (Drawable_DrawTwoPass)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define Drawable_DrawTwoPass(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (Drawable_DrawTwoPass)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void Drawable_DrawTwoPass(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Drawable_DrawTwoPass(sp, ...) (Drawable_DrawTwoPass)(__VA_ARGS__)
#endif
uintptr_t SqsnScene_DrawPassByKind(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, struct o_102997c0_v49 **arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102a1f51;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102a1f58;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102a1f61;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102a1f6a;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102a1f73;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102a1f7c;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102a1f85;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102a1f8e;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            goto E_102a1f97;
        default:
            break;
    }
E_102a1f40:;
    if (((*((uint32_t *)arg_0x4)) - 0xf0001u) > 6u)
    {
        goto L_102a1f97;
    }
    eax = (uintptr_t)((uint32_t *)arg_0x4);
    ecx = (*((uint32_t *)arg_0x4)) - 0xf0001u;
E_102a1f51:;
    switch ((uint32_t)ecx)
    {
        case 1:
            goto L_102a1f58;
        case 4:
            goto L_102a1f61;
        case 0:
            goto L_102a1f6a;
        case 2:
            goto L_102a1f73;
        case 3:
            goto L_102a1f7c;
        case 5:
            goto L_102a1f85;
        case 6:
            goto L_102a1f8e;
        default:
            XI_TRAP(0x2a1f51u, "switch");
    }
    return eax;
L_102a1f58:;
E_102a1f58:;
    arg_0x4 = eax;
    SqsdSampling_DrawPasses(0, 0x0u, (uintptr_t)((struct o_102a1f40_v33 *)ecx), (uintptr_t)((struct o_10289500_1 **)in_edx), in_ebp, in_ebx, in_edi, (uintptr_t)((struct o_10289500_1 **)in_edx), in_esi, in_fswx, in_ebx, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return eax;
    return 0u;
L_102a1f61:;
E_102a1f61:;
    arg_0x4 = eax;
    SqsdAniso_DrawPasses(0, (uintptr_t)((struct o_102a1f40_v51 *)ecx), (uintptr_t)((struct o_n18669 **)in_edx), in_ebp, in_ebx, in_edi, (uintptr_t)((struct o_n18669 **)in_edx), in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return eax;
    return 0u;
L_102a1f6a:;
E_102a1f6a:;
    arg_0x4 = (uintptr_t)((struct o_1027c780_v176 *)eax);
    SqsdGeneric_DrawPasses(0, (uintptr_t)((struct o_10289500_1 **)ecx), in_edx, in_ebx, in_edi, in_esi, 0u, (uintptr_t)((struct o_1027c780_v176 *)arg_0x4), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return (uintptr_t)((struct o_1027c780_v176 *)eax);
    return 0u;
L_102a1f73:;
E_102a1f73:;
    arg_0x4 = eax;
    (XI_AT(0) SqsdGlow_do_ApplyShader(0u, ((struct o_10288e80_v397 *)ecx), ((struct o_102997c0_v49 **)in_edx), (uintptr_t)((struct o_102997c0_v49 **)in_edx), in_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    return eax;
    return 0u;
L_102a1f7c:;
E_102a1f7c:;
    arg_0x4 = eax;
    (XI_AT(0) SqsdCartoon_Draw(0u, (struct o_102997c0_1 *)((struct o_102a1f40_v92 *)ecx), ((struct o_102997c0_v49 **)in_edx), in_edi, (uintptr_t)((struct o_102997c0_v49 **)in_edx), in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return eax;
    return 0u;
L_102a1f85:;
E_102a1f85:;
    arg_0x4 = eax;
    Drawable_DrawTwoPass(0, 0x0u, (uintptr_t)((struct o_102a1f40_v104 *)ecx), (uintptr_t)((struct o_102997c0_v49 **)in_edx), in_edi, in_esi, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return eax;
    return 0u;
L_102a1f8e:;
E_102a1f8e:;
    arg_0x4 = (uintptr_t)((struct o_102a1f40_v115 *)eax);
    (XI_AT(0) SqsnScene_DrawPassByKind_step_ApplyLighting(0u, ((void *)ecx), (struct o_102b2b40_2 *)((struct o_102a1f40_v115 *)arg_0x4), arg_0x8, in_ebp, in_ebx, in_edi, in_edx, in_esi, (struct o_10003640_1 *)in_ebp, in_ebx, (struct o_1006d9c0_10 **)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return (uintptr_t)((struct o_102a1f40_v115 *)eax);
    return 0u;
L_102a1f97:;
E_102a1f97:;
    return eax;
}

#undef SqsdGeneric_DrawPasses
#undef SqsdSampling_DrawPasses
#undef SqsdAniso_DrawPasses
#undef Drawable_DrawTwoPass

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_DrawPassByKind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) SqsnScene_DrawPassByKind(((a0) == 0x102a1f51u ? 1u : (a0) == 0x102a1f58u ? 2u : (a0) == 0x102a1f61u ? 3u : (a0) == 0x102a1f6au ? 4u : (a0) == 0x102a1f73u ? 5u : (a0) == 0x102a1f7cu ? 6u : (a0) == 0x102a1f85u ? 7u : (a0) == 0x102a1f8eu ? 8u : (a0) == 0x102a1f97u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a9), (struct o_102997c0_v49 **)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
