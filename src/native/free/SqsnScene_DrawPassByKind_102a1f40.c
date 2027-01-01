/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a1f40 */
#define XI_TYPED
#include "SqsnScene_DrawPassByKind_102a1f40.h"
#include "Drawable_DrawTwoPass_102b2cc0.h"
#include "SqsdAniso_DrawPasses_102993d0.h"
#include "SqsdCartoon_Draw_102997c0.h"
#include "SqsdGlow_do_ApplyShader_10299a90.h"
#include "SqsdSampling_DrawPasses_102990b0.h"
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
uintptr_t SqsnScene_DrawPassByKind(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, struct o_102993d0_t3 **arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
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
    if ((((struct o_100013c0_t3 *)arg_0x4)->f_0 - 0xf0001u) > 6u)
    {
        goto L_102a1f97;
    }
    eax = (uintptr_t)((struct o_100013c0_t3 *)arg_0x4);
    ecx = ((struct o_100013c0_t3 *)arg_0x4)->f_0 - 0xf0001u;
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
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_102a1f58:;
E_102a1f58:;
    arg_0x4 = (uintptr_t)((struct o_102a1f40_v36 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_102a1f40_v36 *)eax);
        *out_ecx = ecx;
        reg_eax = ((XI_AT(0) SqsdSampling_DrawPasses(0u, (struct o_102990b0_1 *)((struct o_102a1f40_v36 *)arg_0x4), (struct o_1005e040_6 **)arg_0x8, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, reg_ebx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
L_102a1f61:;
E_102a1f61:;
    arg_0x4 = (uintptr_t)((struct o_102a1f40_v57 *)eax);
    {
        *out_ecx = ecx;
        reg_eax = ((XI_AT(0) SqsdAniso_DrawPasses((struct o_102993d0_0 *)((struct o_102a1f40_v57 *)arg_0x4), arg_0x8, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
L_102a1f6a:;
E_102a1f6a:;
    arg_0x4 = (uintptr_t)((struct o_102a1f40_v75 *)eax);
    reg_eax = (SqsdGeneric_DrawPasses(0, (uintptr_t)arg_0x8, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, (uintptr_t)((struct o_102a1f40_v75 *)arg_0x4), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return reg_eax;
L_102a1f73:;
E_102a1f73:;
    arg_0x4 = eax;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        reg_eax = ((XI_AT(0) SqsdGlow_do_ApplyShader(0u, (struct o_10288e80_v401 *)arg_0x4, (struct o_10004ed0_0 *)arg_0x8, in_edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
L_102a1f7c:;
E_102a1f7c:;
    arg_0x4 = eax;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        reg_eax = ((XI_AT(0) SqsdCartoon_Draw(0u, (struct o_102997c0_1 *)arg_0x4, (struct o_1005e040_6 **)arg_0x8, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
L_102a1f85:;
E_102a1f85:;
    arg_0x4 = (uintptr_t)((struct o_102a1f40_v120 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_102a1f40_v120 *)eax);
        *out_ecx = ecx;
        *out_edx = in_edx;
        reg_eax = ((XI_AT(0) Drawable_DrawTwoPass(0u, (struct o_102b2cc0_1 *)((struct o_102a1f40_v120 *)arg_0x4), (struct o_1005e040_6 **)arg_0x8, reg_edi, reg_esi, (struct o_102997c0_v71 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
L_102a1f8e:;
E_102a1f8e:;
    arg_0x4 = eax;
    {
        pnx_callee_eax = eax;
        reg_eax = ((XI_AT(0) SqsnScene_DrawPassByKind_step_ApplyLighting(0u, ((void *)ecx), (struct o_102b2b40_2 *)arg_0x4, (struct o_10004ed0_0 *)arg_0x8, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct x_menu_lnowin *)reg_ebp, reg_ebx, (uintptr_t *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
L_102a1f97:;
E_102a1f97:;
    return reg_eax;
}

#undef SqsdGeneric_DrawPasses

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_DrawPassByKind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) SqsnScene_DrawPassByKind(((a0) == 0x102a1f51u ? 1u : (a0) == 0x102a1f58u ? 2u : (a0) == 0x102a1f61u ? 3u : (a0) == 0x102a1f6au ? 4u : (a0) == 0x102a1f73u ? 5u : (a0) == 0x102a1f7cu ? 6u : (a0) == 0x102a1f85u ? 7u : (a0) == 0x102a1f8eu ? 8u : (a0) == 0x102a1f97u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a9), (struct o_102993d0_t3 **)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
