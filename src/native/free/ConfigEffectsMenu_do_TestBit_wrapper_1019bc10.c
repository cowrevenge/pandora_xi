/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bc10 */
#define XI_TYPED
#include "ConfigEffectsMenu_do_TestBit_wrapper_1019bc10.h"
#include "ConfigEffectsMenu_do_TestBit_1019bb40.h"

void ConfigEffectsMenu_do_TestBit_wrapper(struct o_1019bc10_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (ConfigEffectsMenu_do_TestBit((struct o_1019bb40_0 *)param_1, (uintptr_t)param_1, param_2, (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigEffectsMenu_do_TestBit_wrapper(a0, a1, a2, a3, a4, a5) ConfigEffectsMenu_do_TestBit_wrapper((struct o_1019bc10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
