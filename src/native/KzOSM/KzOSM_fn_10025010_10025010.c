/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025010 */
#define XI_TYPED
#include "KzOSM_fn_10025010_10025010.h"

/* not converted yet: KzOSM_fn_10029c90 */
#ifdef XI_JUDGE32
#include "KzOSM_fn_10029c90_10029c90.h"
#define KzOSM_fn_10029c90(a0, a1, a2) (KzOSM_fn_10029c90)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void KzOSM_fn_10029c90(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void KzOSM_fn_10025010(struct o_10025010_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    (KzOSM_fn_10029c90(out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    param_1->f_0 = (void *)c_1032a430;
    param_1->f_40 = 0;
    param_1->f_3c = (uint8_t)1;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef KzOSM_fn_10029c90

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10025010(a0, a1, a2, a3, a4) KzOSM_fn_10025010((struct o_10025010_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
