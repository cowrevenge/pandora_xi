/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112550 */
#define XI_TYPED
#include "FDtObject_ctor_10112550.h"

void FDtObject_ctor(struct o_10112550_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uint32_t)(*out_ecx);
    *out_ecx = param_2;
    param_1->a_0[1].a_0[0].f_0 = param_2;
    param_1->a_0[0].a_0[0].f_0 = (uintptr_t)c_10332f40;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtObject_ctor(a0, a1, a2, a3) FDtObject_ctor((struct o_10112550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
