/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ea6f3 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_Face_102ea6f3.h"

/* not converted yet: CD3DXRenderToEnvMap_BeginScene */
#ifdef XI_JUDGE32
#include "CD3DXRenderToEnvMap_BeginScene_102e8a03.h"
#ifdef XI_STACK
#define CD3DXRenderToEnvMap_BeginScene(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CD3DXRenderToEnvMap_BeginScene)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define CD3DXRenderToEnvMap_BeginScene(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CD3DXRenderToEnvMap_BeginScene)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CD3DXRenderToEnvMap_BeginScene(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXRenderToEnvMap_BeginScene(sp, ...) (CD3DXRenderToEnvMap_BeginScene)(__VA_ARGS__)
#endif
/* not converted yet: CD3DXRenderToEnvMap_EndScene */
#ifdef XI_JUDGE32
#include "CD3DXRenderToEnvMap_EndScene_102ea642.h"
#ifdef XI_STACK
#define CD3DXRenderToEnvMap_EndScene(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(CD3DXRenderToEnvMap_EndScene)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CD3DXRenderToEnvMap_EndScene(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(CD3DXRenderToEnvMap_EndScene)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CD3DXRenderToEnvMap_EndScene(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXRenderToEnvMap_EndScene(sp, ...) (CD3DXRenderToEnvMap_EndScene)(__VA_ARGS__)
#endif
void CD3DXRenderToEnvMap_Face(struct o_102ea6f3_0 *param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = ((uint32_t)CD3DXRenderToEnvMap_EndScene(-4, (uintptr_t)param_1, reg_ebp, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((int32_t)eax) >= 0)
    {
        *out_eax = eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t3 = ((uint32_t)CD3DXRenderToEnvMap_BeginScene(-8, 0x0u, (uintptr_t)param_1, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_esi, param_2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
        if (((int32_t)eax) >= 0)
        {
            eax = 0u;
        }
    }
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef CD3DXRenderToEnvMap_BeginScene
#undef CD3DXRenderToEnvMap_EndScene

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_Face(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CD3DXRenderToEnvMap_Face((struct o_102ea6f3_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
