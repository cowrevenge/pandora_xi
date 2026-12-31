/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dba50 */
#define XI_TYPED
#include "NT_NT_touch_globals_indirect_100dba50.h"

void NT_NT_touch_globals_indirect(uintptr_t *out_eax)
{
    *out_eax = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_touch_globals_indirect(a0) NT_NT_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
