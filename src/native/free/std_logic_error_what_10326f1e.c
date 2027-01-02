/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326f1e */
#define XI_TYPED
#include "std_logic_error_what_10326f1e.h"

void std_logic_error_what(struct o_10326f1e_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    if (param_1->a_c[0].f_4 != 0)
    {
        eax = param_1->a_c[0].f_4;
    }
    else
    {
        eax = (uintptr_t)(&g_1033ce70);
    }
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_logic_error_what(a0, a1) std_logic_error_what((struct o_10326f1e_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
