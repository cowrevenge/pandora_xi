/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327550 */
#define XI_TYPED
#include "CBaseRenderer_ctor_eh_unwind_0_10327550.h"
#include "CBaseFilter_dtor_102612f0.h"

void CBaseRenderer_ctor_eh_unwind_0(uint32_t in_eax, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(0) CBaseFilter_dtor(0u, (struct o_102612f0_1 *)((struct o_10327550_4 *)(*out_ecx)), (*out_edx), in_esi, (struct o_10005a40_v6732 *)in_fs_base, (struct o_102612f0_1 *)in_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_ctor_eh_unwind_0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CBaseRenderer_ctor_eh_unwind_0((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
