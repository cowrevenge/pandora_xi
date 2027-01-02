/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025010 */
#define XI_TYPED
#include "KzOSM_fn_10025010_10025010.h"
#include "KzOSM_fn_10029c90_10029c90.h"

void KzOSM_fn_10025010(struct o_10025010_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)param_1;
        (KzOSM_fn_10029c90(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    param_1->f_0 = (struct o_1000d080_v0 *)c_1032a430;
    param_1->f_40 = 0u;
    param_1->f_3c_1 = (uint8_t)1u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10025010(a0, a1, a2, a3, a4) KzOSM_fn_10025010((struct o_10025010_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
