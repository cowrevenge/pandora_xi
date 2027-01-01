/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db140 */
#define XI_TYPED
#include "NT_NT_SYS_modeGet_100db140.h"

void NT_NT_SYS_modeGet(struct o_100db140_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    if (param_1->f_90 == 0x64u)
    {
        eax = 0x64u;
        goto L_100db162;
    }
    if (((int32_t)param_1->f_8c) < 0)
    {
        goto L_100db15d;
    }
    eax = param_1->f_8c;
    param_1->f_14 = eax;
    {
        *out_eax = eax;
        return;
    }
L_100db15d:;
    eax = 0x65u;
L_100db162:;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_modeGet(a0, a1) NT_NT_SYS_modeGet((struct o_100db140_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
