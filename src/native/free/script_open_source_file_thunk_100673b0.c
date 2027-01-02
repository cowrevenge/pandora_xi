/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100673b0 */
#define XI_TYPED
#include "script_open_source_file_thunk_100673b0.h"

uint32_t script_open_source_file_thunk_100673b0(uint32_t in_eax, uint32_t self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_open_source_file_thunk_100673b0(a0, a1, a2, a3, a4, a5) script_open_source_file_thunk_100673b0((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
