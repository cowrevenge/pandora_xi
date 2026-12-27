/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca950 */
#define XI_TYPED
#include "atrac3_enc_get_version_102ca950.h"

void atrac3_enc_get_version(uintptr_t *out_eax)
{
    *out_eax = 0x10602;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_get_version(a0) atrac3_enc_get_version((uintptr_t *)(uintptr_t)(a0))
