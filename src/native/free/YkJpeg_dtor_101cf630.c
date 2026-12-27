/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf630 */
#define XI_TYPED
#include "YkJpeg_dtor_101cf630.h"

void YkJpeg_dtor(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10337e4c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_dtor(a0) YkJpeg_dtor((uintptr_t *)(uintptr_t)(a0))
