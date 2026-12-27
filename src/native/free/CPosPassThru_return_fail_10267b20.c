/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267b20 */
#define XI_TYPED
#include "CPosPassThru_return_fail_10267b20.h"

void CPosPassThru_return_fail(uintptr_t *out_eax)
{
    *out_eax = 0x80004005;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CPosPassThru_return_fail(a0) CPosPassThru_return_fail((uintptr_t *)(uintptr_t)(a0))
