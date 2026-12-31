/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c550 */
#define XI_TYPED
#include "FDtDataSet_open_file_1010c550.h"
#include "fn_1031201e_1031201e.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtDataSet_open_file(struct o_1010c550_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uintptr_t)((struct o_10109430_1 *)(*out_ecx));
    uintptr_t uVar1;
    *out_eax = (GNString_fn_10109110((uintptr_t)((struct o_10109430_1 *)(*out_ecx)), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    uVar1 = ((XI_AT(-16) fn_1031201e(param_2, (uintptr_t)(&g_1036bf68), out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    param_1->a_0[0].f_0 = uVar1;
    param_1->f_1008 = 0;
    param_1->f_100e = (uint16_t)0;
    param_1->f_1004 = (uintptr_t)(&param_1->a_0[1]);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef GNString_fn_10109110

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_open_file(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) FDtDataSet_open_file((struct o_1010c550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
