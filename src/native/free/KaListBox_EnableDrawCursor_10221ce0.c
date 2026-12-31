/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221ce0 */
#define XI_TYPED
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "menu_abisortw_fn_10221ed0_10221ed0.h"

void KaListBox_EnableDrawCursor(struct o_10221ce0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_esi = (*out_ecx);
    if (param_1->f_8 != 0)
    {
        param_1->f_8->f_62 = (uint8_t)1;
    }
    if (((param_1->f_5c_1 >> 1) & 1) == 1)
    {
        (XI_AT(-8) menu_abisortw_fn_10221ed0((*out_ecx), in_eax, (*out_ecx), (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    }
    param_1->f_5c_1 = (uint8_t)(param_1->f_5c_1 & 0xfd);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_EnableDrawCursor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KaListBox_EnableDrawCursor((struct o_10221ce0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
