/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101911a0 */
#define XI_TYPED
#include "FsCSKLogic_resetMode_101911a0.h"

/* not converted yet: CTkMenuMng_IsDrawWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#ifdef XI_STACK
#define CTkMenuMng_IsDrawWindow(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkMenuMng_IsDrawWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkMenuMng_IsDrawWindow(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkMenuMng_IsDrawWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkMenuMng_IsDrawWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_IsDrawWindow(sp, ...) (CTkMenuMng_IsDrawWindow)(__VA_ARGS__)
#endif
uintptr_t FsCSKLogic_resetMode(struct o_101911a0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = CTkMenuMng_IsDrawWindow(-12, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10379908), reg_edi, in_edx, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101911c6;
    }
    param_1->f_8 = 0u;
    param_1->f_20 = 2u;
    *out_esi = in_esi;
    return eax;
L_101911c6:;
    if (param_1->f_1c != 1u)
    {
        eax = 1u;
    }
    else
    {
        eax = 0u;
    }
    param_1->f_8 = eax;
    param_1->f_20 = eax;
    *out_esi = in_esi;
    return eax;
}

#undef CTkMenuMng_IsDrawWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_resetMode(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) FsCSKLogic_resetMode((struct o_101911a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
