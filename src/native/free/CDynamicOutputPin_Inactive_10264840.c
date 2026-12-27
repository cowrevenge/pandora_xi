/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264840 */
#define XI_TYPED
#include "CDynamicOutputPin_Inactive_10264840.h"
#include "CBaseOutputPin_Inactive_10263260.h"

uintptr_t CDynamicOutputPin_Inactive(struct o_10264840_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t entry_esi, uint32_t esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t result = 0u;
    uintptr_t handle = self->f_d0;
    XI_CALL_AT(0, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)handle);
    *out_ecx = (uintptr_t)self;
    *out_esi = entry_esi;
    result = (XI_AT(-4) CBaseOutputPin_Inactive(0u, (struct o_10263260_1 *)self, &pnx_callee_eax, &pnx_callee_ecx));
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_Inactive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CDynamicOutputPin_Inactive((struct o_10264840_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
