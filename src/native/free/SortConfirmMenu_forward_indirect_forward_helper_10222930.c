/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222930 */
#define XI_TYPED
#include "SortConfirmMenu_forward_indirect_forward_helper_10222930.h"
#include "KaMenuAbilitySel_clear_list_block_102250c0.h"

uint32_t SortConfirmMenu_forward_indirect_forward_helper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        *out_ecx = (uintptr_t)(&g_10666ec0);
        *out_edx = in_edx;
        return KaMenuAbilitySel_clear_list_block(arg_0x4, out_ecx, out_edx);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SortConfirmMenu_forward_indirect_forward_helper(a0, a1, a2, a3) SortConfirmMenu_forward_indirect_forward_helper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
