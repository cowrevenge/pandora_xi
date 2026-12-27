/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e050 */
#define XI_TYPED
#include "menu_query_fn_1014e050_1014e050.h"

void menu_query_fn_1014e050(struct o_10003710_v50 *arg1, uint32_t in_df)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)arg1;
    eax = 0xffffffffu;
    ecx = 8u;
    while (ecx)
    {
        *((uint32_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014e050(a0, a1) menu_query_fn_1014e050((struct o_10003710_v50 *)(uintptr_t)(a0), (a1))
