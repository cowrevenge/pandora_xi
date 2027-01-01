/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233240 */
#define XI_TYPED
#include "KaBuffEntry_dtor_10233240.h"
#include "XiString_dtor_1018d250.h"

uintptr_t KaBuffEntry_dtor(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        return (XI_AT(0) XiString_dtor((uint32_t)self + 8u, in_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaBuffEntry_dtor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) KaBuffEntry_dtor((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
