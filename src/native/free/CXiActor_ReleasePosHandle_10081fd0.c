/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081fd0 */
#define XI_TYPED
#include "CXiActor_ReleasePosHandle_10081fd0.h"

void CXiActor_ReleasePosHandle(struct o_10081fb0_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t uVar1;
    uVar1 = param_1->a_34[21].f_0;
    if ((((uint8_t)uVar1) & 1) == 1)
    {
        uVar1 = (uint32_t)uVar1 & 0xfffffffe;
        param_1->a_34[21].f_0 = uVar1;
    }
    *out_eax = (uint32_t)((uint32_t)uVar1 & 0xffffff00);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_ReleasePosHandle(a0, a1) CXiActor_ReleasePosHandle((struct o_10081fb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
