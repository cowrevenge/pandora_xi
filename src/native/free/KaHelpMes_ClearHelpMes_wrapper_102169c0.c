/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102169c0 */
#define XI_TYPED
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"

/* not converted yet: KaHelpMes_ClearHelpMes */
#ifdef XI_JUDGE32
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#ifdef XI_STACK
#define KaHelpMes_ClearHelpMes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) (KaHelpMes_ClearHelpMes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define KaHelpMes_ClearHelpMes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16) (KaHelpMes_ClearHelpMes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void KaHelpMes_ClearHelpMes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaHelpMes_ClearHelpMes(sp, ...) (KaHelpMes_ClearHelpMes)(__VA_ARGS__)
#endif
void KaHelpMes_ClearHelpMes_wrapper(struct o_102169c0_0 *self, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    self->f_2e = (uint16_t)((uint16_t)0xFFFFu);
    uintptr_t eax = g_105781f8;
    *out_eax = eax;
    if (eax != 0)
    {
        (KaHelpMes_ClearHelpMes(-8, (uint32_t)eax + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
    }
}

#undef KaHelpMes_ClearHelpMes

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_ClearHelpMes_wrapper(a0, a1, a2) (XI_SP(a1) KaHelpMes_ClearHelpMes_wrapper((struct o_102169c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
