/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187380 */
#define XI_TYPED
#include "ZoneMap_SetVtableApplyRecord_10187380.h"

/* not converted yet: Env_ApplyRecord */
#ifdef XI_JUDGE32
#include "Env_ApplyRecord_10187050.h"
#define Env_ApplyRecord(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(Env_ApplyRecord)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t Env_ApplyRecord(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void ZoneMap_SetVtableApplyRecord(struct o_10187380_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->a_0[0].f_0 = (uintptr_t)c_103367b8;
    (((uint32_t)Env_ApplyRecord((uintptr_t)param_1, (*out_eax), &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef Env_ApplyRecord

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_SetVtableApplyRecord(a0, a1, a2, a3, a4) ZoneMap_SetVtableApplyRecord((struct o_10187380_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
