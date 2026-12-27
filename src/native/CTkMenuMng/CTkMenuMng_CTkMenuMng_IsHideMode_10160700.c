/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160700 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"

void CTkMenuMng_CTkMenuMng_IsHideMode(struct o_1015dce0_3 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1->f_b4 == '\x01')) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_IsHideMode(a0, a1) CTkMenuMng_CTkMenuMng_IsHideMode((struct o_1015dce0_3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
