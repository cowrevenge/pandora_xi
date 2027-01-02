/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101201c0 */
#define XI_TYPED
#include "CTkObList_ctor_wrapper_shared_step_101201c0.h"
#include "CTkObList_RemoveAll_101265d0.h"

void CTkObList_ctor_wrapper_shared_step_101201c0(struct o_101201c0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uint32_t esi;
    eax = (uintptr_t)(&self->a_1c[2]);
    esi = 2u;
L_101201cb:;
    ((uint32_t *)eax)[-2] = 0u;
    *((uint32_t *)eax) = 0xffffffffu;
    ((uint32_t *)eax)[3] = 0u;
    ((uint32_t *)eax)[5] = 0xffffffffu;
    if (esi != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        esi = esi - 1u;
        goto L_101201cb;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
    self->a_1c[4].f_0 = 0u;
    self->a_1c[9].f_0 = 0u;
    *out_edx = 0u;
    {
        pnx_callee_eax = eax;
        pnx_callee_ebx = reg_ebx;
        pnx_callee_edi = reg_edi;
        *out_edx = 0u;
        *out_eax = ((XI_AT(0) CTkObList_RemoveAll((struct o_101265d0_0 *)self, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkObList_ctor_wrapper_shared_step_101201c0(a0, a1, a2, a3, a4) (XI_SP(a1) CTkObList_ctor_wrapper_shared_step_101201c0((struct o_101201c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
