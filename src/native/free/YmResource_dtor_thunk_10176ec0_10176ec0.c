/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10176ec0 */
#define XI_TYPED
#include "YmResource_dtor_thunk_10176ec0_10176ec0.h"
#include "YmScheduler_dtor_10071de0.h"

void YmResource_dtor_thunk_10176ec0(struct o_10176ec0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    param_1->f_0 = (struct o_100721f0_v22 *)c_10336698;
    (XI_AT(0) YmScheduler_dtor((struct o_10071de0_0 *)(*out_ecx), in_eax, (*out_edx), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_dtor_thunk_10176ec0(a0, a1, a2, a3, a4) (XI_SP(a2) YmResource_dtor_thunk_10176ec0((struct o_10176ec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
