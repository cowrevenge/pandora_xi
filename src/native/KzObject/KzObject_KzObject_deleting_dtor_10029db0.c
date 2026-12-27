/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029db0 */
#define XI_TYPED
#include "KzObject_KzObject_deleting_dtor_10029db0.h"

/* not converted yet: KzOSM_fn_10029dd0 */
#ifdef XI_JUDGE32
#include "KzOSM_fn_10029dd0_10029dd0.h"
#define KzOSM_fn_10029dd0(a0, a1, a2, a4, a5) (KzOSM_fn_10029dd0)((struct KzOSM *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void KzOSM_fn_10029dd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void KzObject_KzObject_deleting_dtor(struct o_10029db0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    KzOSM_fn_10029dd0((uintptr_t)param_1, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_edx);
    *out_eax = (uint32_t)pnx_callee_eax;
    *out_edx = (uint32_t)pnx_callee_edx;
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_KzObject_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) KzObject_KzObject_deleting_dtor((struct o_10029db0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
