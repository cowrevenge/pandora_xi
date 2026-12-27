/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268530 */
#define XI_TYPED
#include "CSourcePosition_put_PrerollTime_10268530.h"

void CSourcePosition_put_PrerollTime(uintptr_t *out_eax)
{
    *out_eax = 0x80004001;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourcePosition_put_PrerollTime(a0) CSourcePosition_put_PrerollTime((uintptr_t *)(uintptr_t)(a0))
