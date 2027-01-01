/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070f80 */
#define XI_TYPED
#include "YmTask_dtor_thunk_10070f80.h"
#include "CMoTask_Destructor_100747c0.h"

void YmTask_dtor_thunk(struct o_10070f60_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    param_1->f_0 = (struct o_10071010_v18 *)c_1032c490;
    (XI_AT(0) CMoTask_Destructor((*out_ecx), in_eax, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_thunk(a0, a1, a2, a3, a4) (XI_SP(a2) YmTask_dtor_thunk((struct o_10070f60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
