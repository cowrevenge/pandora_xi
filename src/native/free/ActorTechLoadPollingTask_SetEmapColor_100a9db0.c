/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9db0 */
#define XI_TYPED
#include "ActorTechLoadPollingTask_SetEmapColor_100a9db0.h"

/* not converted yet: XiControlActor_fn_100a9d30 */
#ifdef XI_JUDGE32
#include "XiControlActor_fn_100a9d30_100a9d30.h"
#define XiControlActor_fn_100a9d30(a0, a1, a2, a4, a5, a6) (XiControlActor_fn_100a9d30)((struct XiControlActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void XiControlActor_fn_100a9d30(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void ActorTechLoadPollingTask_SetEmapColor(struct o_100a9db0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XiControlActor_fn_100a9d30((uintptr_t)param_1, (*out_eax), (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorTechLoadPollingTask_SetEmapColor(a0, a1, a2, a3, a4, a5, a6, a7) ActorTechLoadPollingTask_SetEmapColor((struct o_100a9db0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
