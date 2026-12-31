/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025df50 */
#define XI_TYPED
#include "input_action_table_count_used_1025df50.h"

void input_action_table_count_used(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    uint32_t iVar1;
    iVar1 = 0;
    do
    {
        if (((struct o_10139eb0_v0 *)param_1)->f_0 == '\0')
        {
            *out_eax = iVar1;
            return;
        }
        iVar1 = iVar1 + 1;
        param_1 = (uintptr_t)((((struct o_10139eb0_v0 *)param_1) + (1)));
    }
    while (((short)iVar1) < 0x100);
    *out_eax = (uint32_t)(((((uint32_t)((short)(iVar1 >> 0x10))) & 0xffffu) << 16) | (0xffff & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_action_table_count_used(a0, a1) input_action_table_count_used((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
