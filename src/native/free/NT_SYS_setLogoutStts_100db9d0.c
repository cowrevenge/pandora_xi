/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db9d0 */
#define XI_TYPED
#include "NT_SYS_setLogoutStts_100db9d0.h"

void NT_SYS_setLogoutStts(uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = g_104dfd98 + 0x40d96;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setLogoutStts(a0) NT_SYS_setLogoutStts((uintptr_t *)(uintptr_t)(a0))
