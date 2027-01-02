/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c550 */
#define XI_TYPED
#include "FDtDataSet_open_file_1010c550.h"
#include "GNString_fn_10109110_10109110.h"
#include "fn_1031201e_1031201e.h"

void FDtDataSet_open_file(struct o_1010c550_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    uintptr_t uVar1;
    *out_eax = (GNString_fn_10109110((*out_ecx), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    uVar1 = ((XI_AT(-16) fn_1031201e(param_2, (uintptr_t)(&g_1036bf68), out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    param_1->f_0 = uVar1;
    param_1->f_1008 = 0;
    param_1->f_100e = (uint16_t)0;
    param_1->f_1004 = (uintptr_t)(&param_1->p_4);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_open_file(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) FDtDataSet_open_file((struct o_1010c550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
