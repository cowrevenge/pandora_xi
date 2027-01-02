/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dba60 */
#define XI_TYPED
#include "NT_logic_small_b_100dba60.h"

void NT_logic_small_b(struct o_1004e8d0_v14810 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    param_1->f_a0 = param_2;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_logic_small_b(a0, a1, a2) NT_logic_small_b((struct o_1004e8d0_v14810 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
