/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d7b0 */
#define XI_TYPED
#include "forward_to_FsLanguageConfigEngMenu_dtor_stub_b_1019d7b0.h"
#include "FsLanguageConfigMenu_dtor_10196a10.h"

void forward_to_FsLanguageConfigEngMenu_dtor_stub_b(struct o_1019d770_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (uintptr_t)c_10337140;
    FsLanguageConfigMenu_dtor((struct o_1012ac00_0 *)((struct o_100013c0_t3 *)(*out_ecx)), in_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_FsLanguageConfigEngMenu_dtor_stub_b(a0, a1, a2, a3) forward_to_FsLanguageConfigEngMenu_dtor_stub_b((struct o_1019d770_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
