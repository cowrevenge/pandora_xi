/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10240b40 */
#define XI_TYPED
#include "menu_return_false_indirect_a_10240b40.h"

void menu_return_false_indirect_a(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_return_false_indirect_a(a0) menu_return_false_indirect_a((uintptr_t *)(uintptr_t)(a0))
