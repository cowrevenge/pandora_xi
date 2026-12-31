/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177340 */
#define XI_TYPED
#include "Gfx_CompilePixelShader_get_member_helper_10177340.h"

void Gfx_CompilePixelShader_get_member_helper(struct o_10177340_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_CompilePixelShader_get_member_helper(a0, a1) Gfx_CompilePixelShader_get_member_helper((struct o_10177340_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
