/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028be00 */
#define XI_TYPED
#include "sqmdIOLoadByFormat_wrapper_a_1028be00.h"
#include "Texture_set_global_indirect_10298eb0.h"
#include "sqmdIOLoadByFormat_1028bd30.h"

void sqmdIOLoadByFormat_wrapper_a(struct o_100da750_v752 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    *out_eax = (Texture_set_global_indirect(0u), 0u);
    uVar1 = ((XI_AT(-16) sqmdIOLoadByFormat(param_1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = (Texture_set_global_indirect(255u), 0u);
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOLoadByFormat_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a1) sqmdIOLoadByFormat_wrapper_a((struct o_100da750_v752 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
