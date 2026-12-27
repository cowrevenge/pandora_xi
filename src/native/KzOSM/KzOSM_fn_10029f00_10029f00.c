/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029f00 */
#define XI_TYPED
#include "KzOSM_fn_10029f00_10029f00.h"

/* not converted yet: KzOSM_fn_10029eb0 */
#ifdef XI_JUDGE32
#include "KzOSM_fn_10029eb0_10029eb0.h"
#define KzOSM_fn_10029eb0(a0, a1) (KzOSM_fn_10029eb0)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void KzOSM_fn_10029eb0(uintptr_t, uintptr_t *);
#endif
void KzOSM_fn_10029f00(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t *puVar1;
    puVar1 = (KzOSM_fn_10029eb0((uintptr_t)((struct o_10029f00_2 *)(*out_ecx)), &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    *puVar1 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10029f00(a0, a1, a2, a3) KzOSM_fn_10029f00((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
