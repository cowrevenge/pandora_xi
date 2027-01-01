/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2bc0 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_wraps_incrementPage_101a2bc0.h"

/* not converted yet: FsMacroContainer_incrementPage */
#ifdef XI_JUDGE32
#include "FsMacroContainer_incrementPage_101a2660.h"
#ifdef XI_STACK
#define FsMacroContainer_incrementPage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (FsMacroContainer_incrementPage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define FsMacroContainer_incrementPage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (FsMacroContainer_incrementPage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void FsMacroContainer_incrementPage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FsMacroContainer_incrementPage(sp, ...) (FsMacroContainer_incrementPage)(__VA_ARGS__)
#endif
uint32_t YkWndMacroButtonEdit_wraps_incrementPage(struct o_101a2bc0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = (FsMacroContainer_incrementPage(-16, (uintptr_t)param_1, 0u, (uintptr_t)(&g_1034f7b0), 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    eax = t1;
    param_1->f_235d = (uint8_t)1u;
    reg_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef FsMacroContainer_incrementPage

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_wraps_incrementPage(a0, a1, a2, a3) (XI_SP(a2) YkWndMacroButtonEdit_wraps_incrementPage((struct o_101a2bc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
