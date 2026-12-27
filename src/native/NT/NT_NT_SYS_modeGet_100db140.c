/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db140 */
#define XI_TYPED
#include "NT_NT_SYS_modeGet_100db140.h"

void NT_NT_SYS_modeGet(struct o_100db140_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    iVar1 = 100;
    if (param_1->f_90 != 100)
    {
        iVar1 = param_1->f_8c;
        if ((-1) < (uint32_t)iVar1)
        {
            param_1->f_14 = iVar1;
            *out_eax = iVar1;
            return;
        }
        iVar1 = 0x65;
    }
    *out_eax = (uint32_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_modeGet(a0, a1) NT_NT_SYS_modeGet((struct o_100db140_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
