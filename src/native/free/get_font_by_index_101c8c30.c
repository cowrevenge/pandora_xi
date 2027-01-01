/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8c30 */
#define XI_TYPED
#include "get_font_by_index_101c8c30.h"

void get_font_by_index(uintptr_t param_1, uintptr_t *out_eax)
{
    if (((int32_t)param_1) < 0)
    {
        goto L_101c8c45;
    }
    if (((int32_t)param_1) >= 18)
    {
        goto L_101c8c45;
    }
    {
        *out_eax = g_10662e50[(int32_t)((uint32_t)param_1)];
        return;
    }
L_101c8c45:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_font_by_index(a0, a1) get_font_by_index((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
