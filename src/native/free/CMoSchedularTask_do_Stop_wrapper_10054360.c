/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054360 */
#define XI_TYPED
#include "CMoSchedularTask_do_Stop_wrapper_10054360.h"
#include "CMoSchedularTask_do_Stop_100543a0.h"

uintptr_t CMoSchedularTask_do_Stop_wrapper(struct o_10054360_0 *self, uint32_t *ptr, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t v = 0u;
    v = *ptr;
    if ((v == 1u) || (v == 4u))
    {
        *out_eax = 0u;
        *out_ecx = (uintptr_t)self;
        *out_eax = ((XI_AT(-8) CMoSchedularTask_do_Stop(0u, (void *)((struct o_10054360_0 *)(*out_ecx)), (uintptr_t)self, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_pf, in_sf, in_zf, (struct o_100543a0_11 *)in_esi, (struct o_100543a0_13 *)self, &pnx_callee_af, &pnx_callee_cf, out_eax, out_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (*out_eax));
        *out_ecx = (uintptr_t)self;
        return (*out_eax);
    }
    return v - 4u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_do_Stop_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) CMoSchedularTask_do_Stop_wrapper((struct o_10054360_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
