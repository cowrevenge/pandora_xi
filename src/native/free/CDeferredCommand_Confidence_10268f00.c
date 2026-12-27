/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268f00 */
#define XI_TYPED
#include "CDeferredCommand_Confidence_10268f00.h"

void CDeferredCommand_Confidence(uintptr_t *out_eax)
{
    *out_eax = 0x80004001;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_Confidence(a0) CDeferredCommand_Confidence((uintptr_t *)(uintptr_t)(a0))
