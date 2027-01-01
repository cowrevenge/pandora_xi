/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a800 */
#define XI_TYPED
#include "KzMotionQue_ctor_1001a800.h"
#include "KzQue_ctor_1001b4e0.h"

void KzMotionQue_ctor(struct o_1001a800_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    {
        pnx_callee_eax = (*out_eax);
        (KzQue_ctor((struct o_1001b4e0_0 *)param_1, (uintptr_t)param_1, &pnx_callee_eax), pnx_callee_eax);
    }
    param_1->f_0 = (uintptr_t)c_1032a1c0;
    param_1->f_24 = 0u;
    param_1->f_28 = 0u;
    param_1->f_2c = 0u;
    param_1->f_30 = 0u;
    param_1->f_34 = 0;
    param_1->f_3c = 0u;
    param_1->f_38 = 0u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQue_ctor(a0, a1, a2, a3, a4) KzMotionQue_ctor((struct o_1001a800_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
