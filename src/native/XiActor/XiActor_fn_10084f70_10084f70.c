/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084f70 */
#define XI_TYPED
#include "XiActor_fn_10084f70_10084f70.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"

void XiActor_fn_10084f70(struct o_10084f70_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    param_1->f_0 = (struct o_10001cc0_1 *)c_1032d400;
    param_1->a_34[0].f_0 = (uintptr_t)c_1032d3e4;
    *out_eax = ((XI_AT(-4) YmResource_dtor((struct o_1003b5c0_0 *)(*out_ecx), (*out_edx), out_edx)), 0u);
    *out_eax = (XI_AT(-4) CMoTask_Destructor(in_esi, (*out_eax), out_edx));
    if (((uint32_t)param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10084f70(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiActor_fn_10084f70((struct o_10084f70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
