/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017c20 */
#define XI_TYPED
#include "ErrorReport_Step_10017c20.h"

/* not converted yet: Gfx_CopySurfaceRectToTexture */
#ifdef XI_JUDGE32
#include "Gfx_CopySurfaceRectToTexture_10002040.h"
#ifdef XI_STACK
#define Gfx_CopySurfaceRectToTexture(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(Gfx_CopySurfaceRectToTexture)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define Gfx_CopySurfaceRectToTexture(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(Gfx_CopySurfaceRectToTexture)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t Gfx_CopySurfaceRectToTexture(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Gfx_CopySurfaceRectToTexture(sp, ...) (Gfx_CopySurfaceRectToTexture)(__VA_ARGS__)
#endif
void ErrorReport_Step(struct o_10017c20_0 *param_1, uint32_t param_2, uint32_t param_3, struct o_10017c20_3 *param_4, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (param_1->f_4 == 1u)
    {
        t1 = param_1->f_c;
        t2 = ((uint32_t)Gfx_CopySurfaceRectToTexture(-24, 0x0u, (uintptr_t)param_4, (uintptr_t)param_4, param_2, param_3, t1, param_2, reg_ebx, reg_edi, (uint32_t)(*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        eax = t2;
        t3 = (((uint8_t)(((uint8_t)eax) - 1u)) != 0u) + 2u;
        param_1->f_4 = t3;
    }
    *out_esi = in_esi;
    return;
}

#undef Gfx_CopySurfaceRectToTexture

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReport_Step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a12) ErrorReport_Step((struct o_10017c20_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10017c20_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
