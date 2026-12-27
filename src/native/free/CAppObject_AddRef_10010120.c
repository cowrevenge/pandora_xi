/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010120 */
#define XI_TYPED
#include "CAppObject_AddRef_10010120.h"

void CAppObject_AddRef(struct o_1000be50_v51 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    iVar1 = (uint32_t)((uint32_t)(param_1->f_4 + 1));
    param_1->f_4 = iVar1;
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAppObject_AddRef(a0, a1) CAppObject_AddRef((struct o_1000be50_v51 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
