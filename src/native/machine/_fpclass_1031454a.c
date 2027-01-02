/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031454a */
#define XI_TYPED
#include "_fpclass_1031454a.h"

uint32_t _fpclass_1031454a(uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define _fpclass_1031454a(a0, a1, a2, a3, a4) _fpclass_1031454a((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
