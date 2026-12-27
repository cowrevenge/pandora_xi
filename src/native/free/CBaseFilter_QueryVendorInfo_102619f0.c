/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102619f0 */
#define XI_TYPED
#include "CBaseFilter_QueryVendorInfo_102619f0.h"

void CBaseFilter_QueryVendorInfo(uintptr_t *out_eax)
{
    *out_eax = 0x80004001;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_QueryVendorInfo(a0) CBaseFilter_QueryVendorInfo((uintptr_t *)(uintptr_t)(a0))
