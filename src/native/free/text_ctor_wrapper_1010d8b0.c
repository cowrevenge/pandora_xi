/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d8b0 */
#define XI_TYPED
#include "text_ctor_wrapper_1010d8b0.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void text_ctor_wrapper(struct o_10022fd0_0 *param_1, uint32_t in_esi, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    (GNString_fn_10109110(in_esi + 24u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef GNString_fn_10109110

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_ctor_wrapper(a0, a1, a2) text_ctor_wrapper((struct o_10022fd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
