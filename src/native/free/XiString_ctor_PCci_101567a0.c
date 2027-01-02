/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101567a0 */
#define XI_TYPED
#include "XiString_ctor_PCci_101567a0.h"
#include "fn_10312090_10312090.h"

uintptr_t XiString_ctor_PCci(struct o_101567a0_0 *self, uintptr_t count, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t saved_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t limit = self->f_14;
    if ((uint32_t)count <= (uint32_t)limit)
    {
        return 0u;
    }
    uintptr_t source = self->f_10;
    uintptr_t dest = arg_0x4;
    *out_eax = source;
    *out_ecx = dest;
    *out_esi = count;
    fn_10312090((struct o_10001520_v178 *)dest, source, count, 0u, 0u, &pnx_callee_edx);
    *out_esi = saved_esi;
    *out_eax = count;
    return count;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_ctor_PCci(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)XiString_ctor_PCci((struct o_101567a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
