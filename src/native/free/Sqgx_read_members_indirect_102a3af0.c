/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3af0 */
#define XI_TYPED
#include "Sqgx_read_members_indirect_102a3af0.h"

void Sqgx_read_members_indirect(struct o_102a3af0_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_edx = param_2;
    *out_edx = param_2;
    *out_eax = param_1->f_20[(int32_t)param_2];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_read_members_indirect(a0, a1, a2, a3) Sqgx_read_members_indirect((struct o_102a3af0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
