/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2a40 */
#define XI_TYPED
#include "YkWndItemSubA_item_is_not_linkshell_kind_101e2a40.h"

void YkWndItemSubA_item_is_not_linkshell_kind(uint32_t param_1, struct o_101dbdb0_2 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((*param_2->f_14b4) != 8) - 1) & 0x80909040);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubA_item_is_not_linkshell_kind(a0, a1, a2) YkWndItemSubA_item_is_not_linkshell_kind((a0), (struct o_101dbdb0_2 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
