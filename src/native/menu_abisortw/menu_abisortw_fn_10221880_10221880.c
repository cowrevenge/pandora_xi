/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221880 */
#define XI_TYPED
#include "menu_abisortw_fn_10221880_10221880.h"
#include "menu_abisortw_fn_10221ed0_10221ed0.h"

uintptr_t menu_abisortw_fn_10221880(struct o_10221880_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    if ((param_1->f_8 == 0) || (param_1->f_8->f_10 == 0xe))
    {
        return 0;
    }
    return (XI_AT(0) menu_abisortw_fn_10221ed0((*out_ecx), in_eax, (*out_ecx), (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10221880(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_abisortw_fn_10221880((struct o_10221880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
