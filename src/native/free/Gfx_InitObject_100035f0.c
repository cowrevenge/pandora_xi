/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100035f0 */
#define XI_TYPED
#include "Gfx_InitObject_100035f0.h"
#include "Debug_Construct_10003660.h"

/* not converted yet: Gfx_ResetObject */
#ifdef XI_JUDGE32
#include "Gfx_ResetObject_10003640.h"
#define Gfx_ResetObject(a0, a1, a2) (Gfx_ResetObject)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void Gfx_ResetObject(uintptr_t, uintptr_t *, uintptr_t *);
#endif
void Gfx_InitObject(struct o_100035f0_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uintptr_t)((struct o_100035f0_3 *)(*out_ecx));
    *out_eax = (Debug_Construct((struct o_10003660_0 *)((struct o_100035f0_3 *)(*out_ecx))), 0u);
    param_1->f_0 = (uintptr_t)c_1032965c;
    *out_eax = (Gfx_ResetObject((uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef Gfx_ResetObject

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_InitObject(a0, a1, a2, a3, a4, a5) Gfx_InitObject((struct o_100035f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
