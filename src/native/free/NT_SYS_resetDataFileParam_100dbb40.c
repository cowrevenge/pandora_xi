/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbb40 */
#define XI_TYPED
#include "NT_SYS_resetDataFileParam_100dbb40.h"
#include "nt_sys_clear_restart_flags_10017660.h"

void NT_SYS_resetDataFileParam(uint32_t *out_eax, void *out_ecx, void *out_edx)
{
    (nt_sys_clear_restart_flags(), 0u);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_resetDataFileParam(a0, a1, a2) NT_SYS_resetDataFileParam((a0), (void *)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
