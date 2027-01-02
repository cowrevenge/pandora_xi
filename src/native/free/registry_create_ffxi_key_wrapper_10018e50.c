/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018e50 */
#define XI_TYPED
#include "registry_create_ffxi_key_wrapper_10018e50.h"
#include "registry_create_ffxi_key_10018ee0.h"

void registry_create_ffxi_key_wrapper(struct o_10018e50_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = 0u;
    param_1->f_4 = 0;
    param_1->f_0 = (uintptr_t)c_1032a064;
    param_1->f_8 = 0;
    (XI_AT(-8) registry_create_ffxi_key(0u, (struct o_10018ee0_1 *)param_1, (uintptr_t)param_1, in_esi, (struct o_10018ee0_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_create_ffxi_key_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) registry_create_ffxi_key_wrapper((struct o_10018e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
