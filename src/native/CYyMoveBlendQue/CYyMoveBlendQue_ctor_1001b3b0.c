/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b3b0 */
#define XI_TYPED
#include "CYyMoveBlendQue_ctor_1001b3b0.h"

/* not converted yet: CYyBlendQue_ctor */
#ifdef XI_JUDGE32
#include "CYyBlendQue_ctor_10019600.h"
#define CYyBlendQue_ctor(a0, a1, a2, a3, a4) (CYyBlendQue_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void CYyBlendQue_ctor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CYyMoveBlendQue_ctor(struct o_1001b3b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        (CYyBlendQue_ctor((uintptr_t)param_1, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    param_1->f_0 = (uintptr_t)c_1032a240;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef CYyBlendQue_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMoveBlendQue_ctor(a0, a1, a2) CYyMoveBlendQue_ctor((struct o_1001b3b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
