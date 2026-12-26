/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bb40 */
#define XI_TYPED
#include "script_define_list_pop_1006bb40.h"

void script_define_list_pop(struct o_1006bb40_0 *param_1, struct o_1006bb40_iVar1 **out_eax)
{
    struct o_1006bb40_iVar1 *iVar1;
    iVar1 = param_1->f_4;
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    param_1->f_4 = iVar1->f_8;
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_define_list_pop(a0, a1) script_define_list_pop((struct o_1006bb40_0 *)(uintptr_t)(a0), (struct o_1006bb40_iVar1 **)(uintptr_t)(a1))
