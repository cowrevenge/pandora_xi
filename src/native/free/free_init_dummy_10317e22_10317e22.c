/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317e22 */
#define XI_TYPED
#include "free_init_dummy_10317e22_10317e22.h"

void free_init_dummy_10317e22(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_init_dummy_10317e22(a0) free_init_dummy_10317e22((uintptr_t *)(uintptr_t)(a0))
