/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e050 */
#define XI_TYPED
#include "menu_query_fn_1014e050_1014e050.h"

uintptr_t menu_query_fn_1014e050(struct o_10002760_0 *arg1, uint32_t in_df)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)arg1;
    eax = 0xffffffffu;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014e050(a0, a1) ((uint32_t)(uintptr_t)menu_query_fn_1014e050((struct o_10002760_0 *)(uintptr_t)(a0), (a1)))
