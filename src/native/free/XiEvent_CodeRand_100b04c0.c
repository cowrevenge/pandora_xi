/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b04c0 */
#define XI_TYPED
#include "XiEvent_CodeRand_100b04c0.h"
#include "XiEvent_setwork_100af310.h"
#include "fn_103149e0_103149e0.h"

void XiEvent_CodeRand(struct o_100b04c0_0 *self, uintptr_t saved_ebp, uint32_t saved_ebx, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t addr = 0u;
    *out_esi = (uintptr_t)self;
    *out_ecx = (uintptr_t)self;
    uint32_t r = fn_103149e0((void *)(*out_ecx), 0u, &pnx_callee_edx);
    *out_esi = (uintptr_t)self;
    (XiEvent_setwork((uintptr_t)self, 1u, 0, &pnx_callee_eax, out_ecx, &pnx_callee_edx), pnx_callee_eax);
    addr = (uintptr_t)(&self->p_256);
    uint16_t old = *((uint16_t *)addr);
    *((uint16_t *)addr) = (uint16_t)((uint16_t)(old + 3u));
    *out_esi = saved_esi;
    *out_ebx = saved_ebx;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRand(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) XiEvent_CodeRand((struct o_100b04c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
