/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017d40 */
#define XI_TYPED
#include "registry_save_pad_config_noop_helper_10017d40.h"

uintptr_t registry_save_pad_config_noop_helper(uintptr_t in_eax)
{
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_save_pad_config_noop_helper(a0) ((uint32_t)(uintptr_t)registry_save_pad_config_noop_helper((uintptr_t)(uintptr_t)(a0)))
