/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017520 */
#define XI_TYPED
#include "registry_create_ffxi_key_wrapper_wrapper_10017520.h"
#include "WinMain_clear_global_indirect_10017580.h"
#include "registry_create_ffxi_key_wrapper_10018e50.h"
#include "registry_create_ffxi_key_wrapper_wrapper_inner_step_10017590.h"

void registry_create_ffxi_key_wrapper_wrapper(uintptr_t param_1, struct o_10017520_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10017520_4 *)(*out_ecx));
    *out_eax = ((XI_AT(-4) registry_create_ffxi_key_wrapper((struct o_10018e50_0 *)((struct o_10017520_4 *)(*out_ecx)), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    ((struct o_10017520_0 *)param_1)->f_0 = (uintptr_t)c_10329ec0;
    *out_eax = (WinMain_clear_global_indirect(), 0u);
    *out_eax = (XI_AT(-4) registry_create_ffxi_key_wrapper_wrapper_inner_step((struct o_10017590_0 *)in_esi, 0u, (*out_edx), 0u, &pnx_callee_edi, out_edx));
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_create_ffxi_key_wrapper_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) registry_create_ffxi_key_wrapper_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10017520_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
