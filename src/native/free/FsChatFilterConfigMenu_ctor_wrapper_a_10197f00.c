/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197f00 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_ctor_wrapper_a_10197f00.h"
#include "FsChatFilterConfigMenu_ctor_10197a90.h"

void FsChatFilterConfigMenu_ctor_wrapper_a(struct o_10197f00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    ((XI_AT(-4) FsChatFilterConfigMenu_ctor((struct o_10197a90_0 *)param_1, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_0 = (struct o_n7943 *)c_10336b60;
    param_1->a_1c[5].a_0[0].f_0 = 0;
    param_1->a_1c[6].a_0[0].f_0 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_ctor_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FsChatFilterConfigMenu_ctor_wrapper_a((struct o_10197f00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
