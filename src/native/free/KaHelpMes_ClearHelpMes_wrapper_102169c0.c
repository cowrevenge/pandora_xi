/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102169c0 */
#define XI_TYPED
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"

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
        ((XI_AT(-8) KaHelpMes_ClearHelpMes((uint32_t)eax + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx)), 0u);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_ClearHelpMes_wrapper(a0, a1, a2) (XI_SP(a1) KaHelpMes_ClearHelpMes_wrapper((struct o_102169c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
